"""the functions that write a class's vtable into an object: constructors and destructors.

  python -I tools/ctors.py

an object becomes a class's when its first word is set to that class's vtable.
only constructors and destructors do that, so a function whose literal pool
holds a vtable's address is one of them (or has one inlined). this finds them,
in the executable and in every module, and writes

  config/<version>/ctors.csv   module, function, class, vtable, top, kind

kind: dtor when the function is itself in that class's vtable (a class's
destructors are virtual slots of it); else ctor, which also covers a function
that builds an object of the class in place (the constructor inlined in it).
owner (g6t145): a function in slot 0 or 1 of ANOTHER class's primary vtable (top 0)
that stores this class's vtable is that class's destructor (D1/D0 of a derived class
whose own body is empty: only the inlined base destructor's vptr reset is left):
kind dtor, owner = the derived class. empty otherwise (class is the owner).
addresses and names only.

  python -I tools/ctors.py --relabel   # owner/kind only, on the existing config/*/ctors.csv (no dumps needed)
"""
import bisect
import csv
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import config
import cro as crolib
import functable


def read_vtables(path):
    """({(module, vtable): (class, top)}, {(module, class): {slot targets}}) of vtables.csv. a
    vtable listed again under another name (an alias kept for sources that use it) keeps
    its first name."""
    vtables, slots = {}, {}
    with open(path, encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            key = (r["module"], int(r["vtable"], 16))
            vtables.setdefault(key, (r["class"], int(r["top"])))
            slots.setdefault((r["module"], r["class"]), set()).add(r["target"])
            if r["top"] == "0" and r["slot"] in ("0", "1"):
                DSLOT.setdefault(r["target"], r["class"])
    return vtables, slots


DSLOT = {}   # "module:FUNC" -> class whose primary vtable has it in slot 0 or 1 (its destructors)


def relabel():
    """kind/owner of every config/<version>/ctors.csv from that version's vtables.csv, rows kept."""
    for path in sorted(config.ROOT.glob("config/*/ctors.csv")):
        DSLOT.clear()
        read_vtables(path.parent / "vtables.csv")
        with open(path, encoding="utf-8", newline="") as f:
            rd = csv.DictReader(f)
            fields = list(rd.fieldnames)
            rows = list(rd)
        if "owner" not in fields:
            fields.insert(fields.index("kind") + 1, "owner")
        n = 0
        for r in rows:
            owner = DSLOT.get(f"{r['module']}:{r['function']}", "")
            if r.get("owner") or (r["kind"] == "ctor" and owner and owner != r["class"]):
                r["kind"], r["owner"] = "dtor", r.get("owner") or owner
                n += 1
            else:
                r["owner"] = ""
        with open(path, "w", encoding="utf-8", newline="") as f:
            w = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
            w.writeheader()
            w.writerows(rows)
        print(f"{path.relative_to(config.ROOT)}: {n} of {len(rows)} rows are destructors of a derived class")


def main():
    if "--relabel" in sys.argv:
        return relabel()
    config.options(__doc__)
    table = functable.table()
    vtables, slots = read_vtables(config.CONFIG / "vtables.csv")
    by_module = {}
    for (module, vtable), info in vtables.items():
        by_module.setdefault(module, {})[vtable] = info

    rows = []
    for module, mine in sorted(by_module.items()):
        funcs = table.get(module, {})
        starts = sorted(funcs)
        refs = []     # (address of the pool word, vtable)
        if module == "code.bin":
            image = config.Image()
            words = struct.unpack_from(f"<{image.text_size // 4}I", image.data, 0)
            refs = [(image.text + 4 * i, w) for i, w in enumerate(words) if w in mine]
        else:
            c = crolib.Cro(config.ORIG / "romfs" / f"{module}.cro")
            refs = [(at, v) for at, v in c.internal().items() if v in mine and c.in_code(at)]
        seen = set()
        for at, vtable in sorted(refs):
            i = bisect.bisect_right(starts, at) - 1
            if i < 0 or at >= funcs[starts[i]][0]:
                continue
            start = starts[i]
            if (start, vtable) in seen:
                continue
            seen.add((start, vtable))
            cls, top = mine[vtable]
            kind = "dtor" if f"{module}:{start:08X}" in slots.get((module, cls), ()) else "ctor"
            owner = DSLOT.get(f"{module}:{start:08X}", "")
            if kind == "ctor" and owner and owner != cls:
                kind = "dtor"
            else:
                owner = ""
            rows.append((module, f"{start:08X}", cls, f"{vtable:08X}", top, kind, owner))
    with open(config.CONFIG / "ctors.csv", "w", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(("module", "function", "class", "vtable", "top", "kind", "owner"))
        w.writerows(rows)
    ctor = {(r[0], r[1]) for r in rows if r[5] == "ctor"}
    dtor = {(r[0], r[1]) for r in rows if r[5] == "dtor"}
    classes = {r[2] for r in rows}
    print(f"{len(rows)} references to {len({(r[0], r[3]) for r in rows})} of {len(vtables)} vtables: "
          f"{len(dtor)} destructors ({sum(1 for r in rows if r[6])} of derived classes), {len(ctor)} constructors or functions with one inlined, {len(classes)} classes")


if __name__ == "__main__":
    main()
