"""g6t971: census of game rows that carry nw::math header inlines (include/NwMath.h), by instruction shape.

    python3 -I tools/g6/nwmathcensus.py [--out FILE] [--all]

shapes counted per row in the GAME's code (not our drafts):
  sincos  SinCosFIdx table lerp: 'and rX, rY, #0xff' then 'add rZ, rB, rX, lsl #4' within 3 instructions, with a
          vcvt.u32.f32 in the 12 before (16-byte rows sin, cos, dsin, dcos)
  acos    AcosRad guard: 'cmp rX, #0x3f800000' followed within 8 by a 'bllo' (the out-of-line acos call)
  vdiv1   1/x by vdiv after a vsqrt within 6 (VEC3Normalize / length inverse)
only work-scope rows (tools/g6/workscope.py) unless --all. writes TSV: where, aligned, size, sincos, acos, vdiv1;
prints totals and the top rows by aligned. one disassembly per row (parse once; ~1 ms per row).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import match, functable, workscope  # noqa

BEST = Path(f"{_G6_ROOT}/cache/sweep/best.tsv")
AND_FF = re.compile(r"^and (r\w+|sb|sl|ip|fp|lr), (?:r\w+|sb|sl|ip|fp|lr), #0xff$")


def shapes(lines):
    """(sincos, acos, vdiv1) counts in a list of 'mnemonic ops' lines."""
    sc = ac = vd = 0
    for i, t in enumerate(lines):
        m = AND_FF.match(t)
        if m:
            reg = m.group(1)
            near = lines[i + 1:i + 4]
            if any(n.startswith("add ") and n.endswith(", %s, lsl #4" % reg) for n in near):
                if any(p.startswith("vcvt.u32.f32") for p in lines[max(0, i - 12):i]):
                    sc += 1
        elif t.startswith("cmp ") and t.endswith(", #0x3f800000"):
            if any(n.startswith("bllo ") for n in lines[i + 1:i + 9]):
                ac += 1
        elif t.startswith("vdiv.f32"):
            if any(p.startswith("vsqrt.f32") for p in lines[max(0, i - 6):i]):
                vd += 1
    return sc, ac, vd


def main():
    out = Path(f"{_G6_ROOT}/tmp/g6t971/nwmath_census.tsv")
    if "--out" in sys.argv:
        out = Path(sys.argv[sys.argv.index("--out") + 1])
    allrows = "--all" in sys.argv
    t0 = time.time()
    rows = list(csv.DictReader(open(BEST), delimiter="\t"))
    table = functable.table()
    res = []
    for r in rows:
        where = r["where"]
        if r.get("status") == "match":
            continue
        if not allrows and not workscope.in_work_scope(where):
            continue
        try:
            image, addr, main_ = match.locate(where)
            module = image.name[:-4] if image.name.endswith(".cro") else image.name
            entry = table.get(module, {}).get(main_)
            if not entry:
                continue
            tlen = image.translate_end(entry[0]) - addr
            lines = list(match.disasm(image.bytes(addr, tlen), addr).values())
        except Exception:
            continue
        sc, ac, vd = shapes(lines)
        if sc or ac or vd:
            res.append((where, int(r.get("aligned") or 0), int(r.get("size") or 0), sc, ac, vd))
    res.sort(key=lambda x: -x[1])
    with open(out, "w") as f:
        f.write("where\taligned\tsize\tsincos\tacos\tvdiv1\n")
        for x in res:
            f.write("\t".join(map(str, x)) + "\n")
    for k, name in ((3, "sincos"), (4, "acos"), (5, "vdiv1")):
        sel = [x for x in res if x[k]]
        print("%-7s rows %4d sites %4d aligned %6d" % (name, len(sel), sum(x[k] for x in sel), sum(x[1] for x in sel)))
    print("top sincos rows:")
    for x in [x for x in res if x[3]][:15]:
        print("  %s aligned %d size %d sincos %d acos %d vdiv1 %d" % x)
    print("nwmathcensus: %d rows scanned, %d with a shape, %.1f s -> %s" % (len(rows), len(res), time.time() - t0, out))


if __name__ == "__main__":
    main()
