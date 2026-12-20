"""g6t1016: attribute a constructor/destructor only to the class whose vtable it stores at this+0.

ctors.csv (tools/ctors.py) lists every function whose literal pool holds a vtable, so a function that builds
a member object (vptr store at this+N) or a heap/stack temp is listed under the owner AND the member class,
457 functions under >1 class; ctorgen/typeinfer keep the last row, which gave the owner's fields to the member's header.
Rule (membobj game offsets, as-rev2 code): among the rows of a function with >1 row, drop the rows whose vtable is
not stored at this+0, when at least one row's vtable is. Functions with no +0 store (factories, heap/stack temps)
keep their rows (no evidence). The drop set is keyed (module, main address, class) and applied to every
config/*/ctors.csv (as-v1.4 has no main column: function = main).

  python3 tools/g6/ctorscsv.py            # report only
  python3 tools/g6/ctorscsv.py --write    # rewrite config/*/ctors.csv
"""
import csv, collections, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
import config as C
import membobj as M


def keep_rows(rows, zero):
    """rows: ctors.csv rows of ONE function; zero: set of local vtable addresses stored at this+0 (None = unknown).
    -> the rows to keep."""
    if len(rows) < 2 or not zero:
        return rows
    k = [r for r in rows if int(r["vtable"], 16) in zero]
    return k or rows


def drops():
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    cfg = C.ROOT / "config" / "as-rev2"
    F = {(r["module"], int(r["start"], 16)): (int(r["end"], 16), r["mode"]) for r in csv.DictReader(open(cfg / "functions.csv"))}
    rows = list(csv.DictReader(open(cfg / "ctors.csv", newline="")))
    d = collections.defaultdict(list)
    for r in rows:
        d[(r["module"], r["function"])].append(r)
    vts = collections.defaultdict(set)
    for r in csv.DictReader(open(cfg / "vtables.csv")):
        if r["top"] == "0":
            vts[r["module"]].add(int(r["vtable"], 16))
    img, out = {}, set()
    for (mod, fn), rs in d.items():
        if len(rs) < 2:
            continue
        s = int(fn, 16)
        e, mode = F.get((mod, s), (0, ""))
        if mode != "arm" or not e:
            continue
        if mod not in img:
            img[mod] = (((C.ROOT / "orig/as-rev2/exefs/code.bin").read_bytes(), 0x100000) if mod == "code.bin"
                        else ((C.ROOT / "orig/as-rev2/romfs" / (mod + ".cro")).read_bytes(), 0))
        st = M._stores(md, img[mod][0], img[mod][1], s, e, vts[mod])
        zero = {v for o, v in st if o == 0}
        kept = keep_rows(rs, zero)
        for r in rs:
            if r not in kept:
                out.add((mod, r.get("main") or r["function"], r["class"]))
    return out


def main():
    out = drops()
    n = 0
    for p in sorted(C.ROOT.glob("config/*/ctors.csv")):
        with open(p, newline="") as f:
            rd = csv.DictReader(f)
            fields = rd.fieldnames
            rows = list(rd)
        keep = [r for r in rows if (r["module"], r.get("main") or r["function"], r["class"]) not in out]
        print("%s: %d rows, drop %d" % (p.parent.name, len(rows), len(rows) - len(keep)))
        if "--write" in sys.argv:
            with open(p, "w", newline="") as f:
                w = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
                w.writeheader(); w.writerows(keep)


if __name__ == "__main__":
    main()
