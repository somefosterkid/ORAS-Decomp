"""the open functions: every unmatched game function of Rev 2, cut into units of a size one person can work through.

  python -I tools/g6/queues.py [--out DIR] [--chunk BYTES]     # default $G6_ROOT/queues, 160000

reads config/as-rev2/functions.csv once; a function is queued when its library is game, game?
or unknown, it is not a stub (an import), its name is not the SDK's (_ZN2nn, _ZN2nw), it has a
main (v1.4) address and it is not in config/as-rev2/matched.csv (what matches on Rev 2).
queue: battle (modules named *Battle*), field (DllField*), main (code.bin and every other module).
unit: a module, or for a module with more than --chunk queued bytes, a run of whole addresses
of about --chunk bytes: `DllField@0001A2C0` (from that main address to the next unit's).
writes battle.tsv, field.tsv, main.tsv (unit, where, rev2, body, mode, class, name, status),
sorted by unit, then class, then size, and units.tsv (queue, unit, first, last, funcs, bytes)
(match.py show --unit reads it).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import os
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import timing

FIELDS = ("unit", "where", "rev2", "body", "mode", "class", "name", "status")


def queue_of(module):
    return "battle" if "Battle" in module else "field" if module.startswith("DllField") else "main"


def canon(where):
    module, _, addr = where.rpartition(":")
    return (module or "code.bin", int(addr, 16))


def where_of(module, main):
    return ("" if module == "code.bin" else module + ":") + "0x" + main


def units():
    """the rows of units.tsv"""
    d = Path(os.environ.get("G6_QUEUES", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/queues"))
    with open(d / "units.tsv", encoding="utf-8") as f:
        return list(csv.DictReader(f, delimiter="\t"))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/queues")
    ap.add_argument("--chunk", type=int, default=160000)
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    # the ledger spells a code.bin row 0x... or code.bin:0x...: compare (module, address)
    done = {canon(r["where"]) for r in csv.DictReader(open(ROOT / "config/as-rev2/matched.csv", encoding="utf-8", newline=""))}
    by_mod = collections.defaultdict(list)
    for r in csv.DictReader(open(ROOT / "config/as-rev2/functions.csv", encoding="utf-8", newline="")):
        if r["library"] not in ("game", "game?", "") or r["kind"] == "stub" or not r["main"]:
            continue
        if r["name"].startswith(("_ZN2nn", "_ZN2nw")):
            continue
        w = where_of(r["module"], r["main"])
        if canon(w) in done:
            continue
        by_mod[r["module"]].append(r)
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    queues = collections.defaultdict(list)
    units = []
    for mod in sorted(by_mod):
        rs = sorted(by_mod[mod], key=lambda r: int(r["main"], 16))
        total = sum(int(r["body"]) for r in rs)
        chunks, cur, size = [], [], 0
        for r in rs:
            if cur and total > a.chunk and size >= a.chunk:
                chunks.append(cur)
                cur, size = [], 0
            cur.append(r)
            size += int(r["body"])
        chunks.append(cur)
        for c in chunks:
            unit = mod if len(chunks) == 1 else f"{mod}@{c[0]['main']}"
            q = queue_of(mod)
            units.append((q, unit, c[0]["main"], c[-1]["main"], len(c), sum(int(r["body"]) for r in c)))
            for r in sorted(c, key=lambda r: (r["class"] == "", r["class"], int(r["body"]), int(r["main"], 16))):
                queues[q].append((unit, where_of(mod, r["main"]), r["start"], r["body"], r["mode"], r["class"], r["name"], r["status"]))
    for q, rows in queues.items():
        tmp = out / f"{q}.tsv.tmp"
        with open(tmp, "w", encoding="utf-8") as f:
            f.write("\t".join(FIELDS) + "\n")
            f.writelines("\t".join(x) + "\n" for x in rows)
        os.replace(tmp, out / f"{q}.tsv")
    # hand-out order: per queue, small modules first (whole modules learn fastest), chunks after
    units.sort(key=lambda u: (u[0], "@" in u[1], u[5]))
    with open(out / "units.tsv.tmp", "w", encoding="utf-8") as f:
        f.write("queue\tunit\tfirst\tlast\tfuncs\tbytes\n")
        f.writelines("\t".join(map(str, u)) + "\n" for u in units)
    os.replace(out / "units.tsv.tmp", out / "units.tsv")
    n = sum(len(v) for v in queues.values())
    timing.log("queues", time.time() - t0, time.process_time() - c0, n, f"units={len(units)}")
    for q in sorted(queues):
        us = [u for u in units if u[0] == q]
        print(f"{q}: {len(queues[q])} functions, {sum(u[5] for u in us)} B, {len(us)} units")
    print(f"queues: {n} functions, {len(units)} units -> {out}; {time.time() - t0:.2f} s")


if __name__ == "__main__":
    main()
