#!/usr/bin/env python3
"""dupsyms (g6t1303): strong symbols that two objects of src/ define (a linked build stops on them).

A matched function is judged alone, so nothing else notices when a second source file defines it too: typically a
destructor whose D1 matched in one file and whose D0 was added in another (one C::~C() emits D0, D1 and D2), or a
helper copied into two drafts. Every source is compiled through objcache and the ELF symbol tables are compared;
weak definitions (inline functions, vtables with a key function elsewhere) do not count.
A program (code.bin, one module) is one link unit: the same name in two modules is no conflict.

  python3 tools/g6/dupsyms.py [--jobs N] [--out FILE.tsv] [SOURCE...]    exit 1 when a destructor is defined twice
"""
import argparse, collections, struct, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE.parent), str(HERE)]


def strong(data):
    """names of the global (not weak) symbols defined in a 32-bit little-endian ELF object"""
    if data[:6] != b"\x7fELF\x01\x01":
        raise ValueError("not a 32-bit little-endian ELF object")
    shoff, = struct.unpack_from("<I", data, 0x20)
    size, num = struct.unpack_from("<HH", data, 0x2e)
    secs = [struct.unpack_from("<10I", data, shoff + i * size) for i in range(num)]
    out = set()
    for s in secs:
        if s[1] != 2:       # SHT_SYMTAB
            continue
        names = secs[s[6]][4]
        for at in range(s[4], s[4] + s[5], 16):
            nm, _, _, info, _, sec = struct.unpack_from("<IIIBBH", data, at)
            if info >> 4 == 1 and sec != 0:     # STB_GLOBAL, defined
                a = names + nm
                out.add(data[a:data.index(b"\0", a)].decode())
    return out


def is_dtor(name):
    return name.startswith("_ZN") and name.endswith(("D0Ev", "D1Ev", "D2Ev"))


def twice(defs, unit):
    """{(unit, name): [sources]} of the names with two or more definitions; defs: source -> names, unit: source -> unit"""
    by = collections.defaultdict(list)
    for s in sorted(defs):
        for n in defs[s]:
            by[unit(s), n].append(s)
    return {k: v for k, v in by.items() if len(v) > 1}


def unit(source):
    return Path(source).parts[1]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("sources", nargs="*")
    ap.add_argument("--jobs", type=int)
    ap.add_argument("--out")
    a = ap.parse_args()
    import objcache
    t = time.time()
    src = a.sources or sorted(str(p.relative_to(ROOT)) for p in (ROOT / "src").rglob("*.cpp"))
    res = objcache.build([ROOT / s for s in src], jobs=a.jobs)
    defs, bad = {}, []
    for s in src:
        r = res.get(ROOT / s) or res.get(str(ROOT / s))
        p = r[0] if isinstance(r, tuple) else r
        if p and Path(p).exists():
            defs[s] = {n for n in strong(Path(p).read_bytes()) if not n.startswith("__ARM_grp_")}
        else:
            bad.append(s)
    d = twice(defs, unit)
    dt = sorted(k for k in d if is_dtor(k[1]))
    print("dupsyms: %d objects, %d without an object, %d names defined twice, %d of them destructors, %.1f s" % (
        len(defs), len(bad), len(d), len(dt), time.time() - t))
    for k in dt:
        print("DTOR", k[0], k[1], " ".join(d[k]))
    if a.out:
        Path(a.out).write_text("unit\tname\tsources\n" + "".join("%s\t%s\t%s\n" % (k[0], k[1], " ".join(d[k])) for k in sorted(d)))
    return 1 if dt else 0


if __name__ == "__main__":
    sys.exit(main())
