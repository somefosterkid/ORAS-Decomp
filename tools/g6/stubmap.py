"""stubmap.py: write config/<version>/stubs.csv, the Rev 2 call targets that no v1.4 map entry reaches (g6t299).

  python3 -I tools/g6/stubmap.py VERSION JUDGE_DIFFS.json

A Rev 2 function can call a stub, a mid-function entry or an unlisted function (e.g. 0x0012BB54) that has no v1.4
counterpart in config/<version>/map.csv, so a name carrying that address cannot be translated and the judge counted
the call as different. config/<version>/stubs.csv (module,name,address) binds such a name straight to the Rev 2
address; match.symbol_address reads it before the v1.4 translation. Entries come from judge diffs ("branch to
sub_main_0012BB54 = X, the game's goes to Y"): a code.bin name whose own address (read as a Rev 2 address) is the
game's call target Y, Y is no function start of the version's map and the name's address is no v1.4 function
start either (so the name was not ambiguous). Never ignores a call word: the target must still be the game's.
Input: {where: [[off, kind, text]]} as written by the judge-diff dump (see tools/g6/bestrejudge.py --child).
"""
import csv
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
RX = re.compile(r"branch to (sub_main_([0-9A-F]{8})) = [0-9A-F]{8}, the game's goes to ([0-9A-F]{8})")


def main():
    version, src = sys.argv[1], sys.argv[2]
    rows = list(csv.DictReader(open(ROOT / "config" / version / "map.csv", encoding="utf-8")))
    other = {int(r["other"], 16) for r in rows if r["module"] == "code.bin"}
    v14 = {int(r["start"], 16) for r in rows if r["module"] == "code.bin"}
    path = ROOT / "config" / version / "stubs.csv"
    have = {}
    if path.exists():
        for r in csv.DictReader(open(path, encoding="utf-8")):
            have[r["name"]] = r
    new = 0
    for diffs in json.load(open(src)).values():
        for _, _, text in diffs or []:
            m = RX.search(text)
            if not m:
                continue
            name, a, t = m.group(1), int(m.group(2), 16), int(m.group(3), 16)
            if a == t and t not in other and a not in v14 and name not in have:
                have[name] = {"module": "code.bin", "name": name, "address": "%08X" % t}
                new += 1
    with open(path, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, ["module", "name", "address"], lineterminator="\n")
        w.writeheader()
        for k in sorted(have):
            w.writerow(have[k])
    print(version, len(have), "stubs,", new, "new")


main()
