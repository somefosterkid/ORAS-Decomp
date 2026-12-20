"""scout_g6t464_stkorder (frame class): declare the address-taken stack locals in the order armcc 4.1 lays them out.

armcc 4.1 b1049 stack slot rule (probe_specs/stkslot*_g6t464.py; offsets from sp, outgoing-arg area at sp, locals above):
  * slots (address-taken locals, arrays, structs, values spilled over calls) are placed by size class, LARGEST FIRST
    at the LOWEST address; class = byte size rounded up to a word, every object of 4 bytes or less is one class
    (char, short, int, ptr, float, char[3], char[4] ...);
  * inside a class the DECLARATION order decides, first declared = lowest address (reverse call order is irrelevant);
  * objects of 8 bytes or more are 8-aligned; a smaller word object fills an alignment hole behind a bigger one;
  * only the top-level block orders this way: blocks share and reuse slots, outer block objects come first.
The game's offsets come from Ghidra's names: local_N / xStack_N sits N bytes below the entry sp, so a bigger N is a lower
address. The variant redeclares the address-taken Ghidra slots in the order (class descending, N descending), written
into the same declaration lines (other locals keep their lines). Only when the game's layout is reachable by order
(larger classes at lower addresses); trigger: the module stamp.
  python3 -I tools/g6/scout_g6t464_stkorder.py --test | --count [--bucket=ALL] | WHERE...
Judge: python3 -I tools/g6/bucketrun.py scout_g6t464_stkorder --bucket ALL --offer
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import scout_g6t436_stkgrow as sg

ORIGIN, LABEL = "stkorder464", "so"


def cls(size):
    return max(4, (size + 3) // 4 * 4)


def slots(body, save, sub):
    out = []
    for m in sg.DECL.finditer(body):
        t, st, name, off, arr = m.group(2), m.group(3), m.group(4), int(m.group(5), 16), m.group(6)
        es = sg.esize(t, st)
        if es is None:
            continue
        n = int(arr) if arr else 0
        if not sg._taken(body, name, arr) or st or not (save < off <= save + sub):
            continue
        out.append({"m": m, "N": off, "size": es * (n or 1), "idx": len(out)})
    return out


def reorder(body, save, sub):
    sl = slots(body, save, sub)
    if len(sl) < 2:
        return body
    want = sorted(sl, key=lambda s: (-cls(s["size"]), -s["N"]))
    # reachable by order only if the game's addresses never put a bigger class above a smaller one (holes aside)
    asc = sorted(sl, key=lambda s: -s["N"])
    for a, b in zip(asc, asc[1:]):
        if cls(a["size"]) < cls(b["size"]) and a["N"] - a["size"] != b["N"] and b["size"] > 4:
            return body
    if [s["idx"] for s in want] == list(range(len(sl))):
        return body
    pos = sorted(sl, key=lambda s: s["m"].start())
    lines = [s["m"].group(0) for s in want]
    nb, last = [], 0
    for p, ln in zip(pos, lines):
        nb.append(body[last:p["m"].start()] + ln)
        last = p["m"].end()
    nb.append(body[last:])
    return "".join(nb)


def variants(text, frame=None):
    if frame is None:
        m = sg.MARK.search(text)
        if not m or not sg.DECL.search(text):
            return []
        frame = sg.game_frame(m.group(1))
        if not frame:
            return []
    out, last = [], 0
    for a, e in sg._spans(text):
        out.append(text[last:a] + reorder(text[a:e], *frame))
        last = e
    out.append(text[last:])
    v = "".join(out)
    return [(LABEL, v)] if v != text else []


SAMPLE = """//! X:0x0 f
void f()
{
  int local_14;
  float local_18;
  undefined1 auStack_28 [16];
  int local_10;

  g(&local_14,&local_18,auStack_28,&local_10);
}
"""


def selftest():
    v = dict(variants(SAMPLE, (4, 40)))["so"]
    ds = [l.strip() for l in v.splitlines() if l.startswith("  ") and l.strip().endswith(";") and "(" not in l]
    assert ds == ["undefined1 auStack_28 [16];", "float local_18;", "int local_14;", "int local_10;"], ds
    assert variants(v, (4, 40)) == []
    print("stkorder selftest ok")


def main():
    if "--test" in sys.argv:
        return selftest()
    import csv
    best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
    if "--count" in sys.argv:
        import collections
        c = collections.Counter()
        for w, r in best.items():
            if r["status"] != "differ":
                continue
            c["rows"] += 1
            c["drafts"] += bool(variants(Path(r["path"]).read_text(errors="replace")))
        print(dict(c))
        return
    import difflib
    for w in sys.argv[1:]:
        t = Path(best[w]["path"]).read_text()
        for lab, v in variants(t):
            print("==", w, lab)
            sys.stdout.writelines(difflib.unified_diff(t.splitlines(1), v.splitlines(1), n=1))


if __name__ == "__main__":
    main()
