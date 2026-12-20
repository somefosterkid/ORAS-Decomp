"""vfpshape (g6t456): VFP-level shape classes of the float drafts' distance (g6t428 contrast: float carries the
largest excess, Ghidra +22.9k / m2c +12.4k aligned words).

    python3 -I tools/g6/vfpshape.py [--limit N] [--where W ...] [--examples CLASS] [--top N]

Rows: cache/sweep/best.tsv differ drafts of game scope whose draft or game function uses float (draft text: the
contrast.py 'float' feature; game: any VFP instruction). Per row the draft object (shared objcache: a hit when
judged) and the game function are disassembled (pool words dropped, aligned.linked like farclass) and every VFP
instruction is put in a shape class; per class the game count vs ours (game-more / ours-more) is summed:
  cvt_dbl   vcvt.f64.f32 / vcvt.f32.f64 (float<->double promotion: a double literal or a double helper)
  dbl_op    other .f64 arithmetic / compares / moves (double math)
  cvt_int   vcvt between int and float, split by sign: cvt_s32 / cvt_u32 (int->float), cvt_tos / cvt_tou (float->int)
  imm       vmov.f32 sN, #imm (VFPv3 immediate)      pool  vldr sN/dN, [pc] (literal pool)
  fused     vmla / vmls / vnmla / vnmls / vfma         mul / add / sub / div / neg  separate arithmetic
  cmp       vcmp / vcmpe                               vmrs  APSR_nzcv, fpscr
  core      vmov rX, sN / vmov sN, rX / vmov rX, rY, dN (softfp argument / int-float bit moves)
  sreg      vmov.f32 sN, sM (register copies)          abs / sqrt  intrinsics
  ldst      vldr / vstr (not pc)                       list  vldm / vstm / vpush / vpop
regonly_vfp: aligned-equal VFP lines whose raw text differs (s-register allocation only; aligned forgives it).
Summary per class: rows, game-more units, ours-more units, the rows' aligned words (cache/sweep/best.tsv), by family.
Cache: cache/vfpshape/cache.json (draft key + where), parsed once.
g6t456 run (12-16, 2667 float rows, 22.6 s cold on 6 workers, ~2 s cached): VFP units in non-equal blocks, Ghidra /
m2c: ldst 11.7k / 5.2k (game-more 4.1k: floats moved as int, fltfix's class; ours-more 2.1k: spills/reloads),
regonly_vfp 10.8k / 6.1k (s-register allocation, aligned forgives it), sreg 3.9k / 1.9k and list 3.7k / 2.0k (game
keeps the float in s16/s17 across calls: vpush {d8} + vmov.f32; the drafts drop or re-read it), core 2.7k / 1.0k
(ours-more: floats through core registers, variadic callees), pool 2.1k / 0.8k (game-more: literal-pool float read as a
global, poolglob), cvt_dbl 0.3k / 0.4k (ours only, 320 rows the game has no f64: 234 variadic-callee promotion, the
rest '(int)(x * 0.7)'; armcc --fpmode=fast narrows x * 0.1 itself). int<->float sign swaps: 41 rows, ~70 units (none).
Recipes: scout_g6t456_vfp (beam) + draftrules fltlit / poolword.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import json
import multiprocessing
import os
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "vfpshape"
VERSION = "v1"

ARITH = {"vmul": "mul", "vnmul": "mul", "vadd": "add", "vsub": "sub", "vdiv": "div", "vneg": "neg", "vabs": "abs",
         "vsqrt": "sqrt", "vmla": "fused", "vmls": "fused", "vnmla": "fused", "vnmls": "fused", "vfma": "fused",
         "vfms": "fused", "vcmp": "cmp", "vcmpe": "cmp", "vmrs": "vmrs"}


def shape(t):
    """the VFP shape class of one raw instruction line, or None for a non-VFP line"""
    mn, _, ops = t.partition(" ")
    if not mn.startswith("v"):
        return None
    parts = mn.split(".")
    m0 = re.sub(r"(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)$", "", parts[0]) if parts[0] not in ARITH else parts[0]
    ty = parts[1:]
    if m0 == "vcvt" or m0 == "vcvtr":
        if ty[:2] in (["f64", "f32"], ["f32", "f64"]):
            return "cvt_dbl"
        if ty[:1] == ["f32"] or ty[:1] == ["f64"]:
            return "cvt_s32" if "s32" in ty else "cvt_u32"
        return "cvt_tos" if ty[:1] == ["s32"] else "cvt_tou"
    if m0 in ("vldr", "vstr"):
        return "pool" if "[pc" in ops else "ldst"
    if m0 in ("vldm", "vstm", "vpush", "vpop") or m0.startswith(("vldmia", "vstmia", "vldmdb", "vstmdb")):
        return "list"
    if m0 == "vmov":
        if "#" in ops:
            return "dbl_op" if "f64" in ty else "imm"
        o = [x.strip() for x in ops.split(",")]
        if any(x.startswith("r") or x in ("ip", "lr", "sl", "fp", "sb") for x in o):
            return "core"
        return "dbl_op" if any(x.startswith("d") for x in o) else "sreg"
    c = ARITH.get(m0)
    if c:
        if "f64" in ty and c != "vmrs":
            return "dbl_op"
        return c
    return "other"


def work(job):
    where, path, key = job
    try:
        import match
        import functable
        import objcache
        import aligned
        import difflib
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj or not sym:
            return where, key, None, "noobj"
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}")
        if func is None:
            return where, key, None, "nofunc"
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return where, key, None, "nolen"
        gd = match.disasm(image.bytes(addr, tlen), addr, thumb)
        lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
        md = match.disasm(lcode, addr, thumb)
        gs = aligned.pool_offsets(gd, addr, thumb)
        ms = aligned.pool_offsets(md, addr, thumb)
        graw = [gd[k] for k in sorted(gd) if k not in gs]
        mraw = [md[k] for k in sorted(md) if k not in ms]
        gc = collections.Counter(s for s in map(shape, graw) if s)
        mc = collections.Counter(s for s in map(shape, mraw) if s)
        gn = [aligned.norm(t) for t in graw]
        mn = [aligned.norm(t) for t in mraw]
        sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
        reg = 0
        blk = collections.Counter()       # VFP units inside non-equal blocks, by class and side
        for t, i1, i2, j1, j2 in sm.get_opcodes():
            if t == "equal":
                reg += sum(1 for a, b in zip(graw[i1:i2], mraw[j1:j2]) if a != b and shape(a))
                continue
            for x in graw[i1:i2]:
                s = shape(x)
                if s:
                    blk["g:" + s] += 1
            for x in mraw[j1:j2]:
                s = shape(x)
                if s:
                    blk["m:" + s] += 1
        rec = {"g": dict(gc), "m": dict(mc), "reg": reg, "blk": dict(blk), "glen": len(graw), "mlen": len(mraw),
               "dist": sum(max(i2 - i1, j2 - j1) for t, i1, i2, j1, j2 in sm.get_opcodes() if t != "equal")}
        return where, key, rec, None
    except Exception as e:   # noqa
        return where, key, None, f"{type(e).__name__}: {e}"[:100]


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


def selftest():
    cases = {"vcvt.f64.f32 d0, s0": "cvt_dbl", "vcvt.f32.s32 s0, s0": "cvt_s32", "vcvt.f32.u32 s0, s1": "cvt_u32",
             "vcvt.s32.f32 s0, s0": "cvt_tos", "vcvt.u32.f32 s0, s0": "cvt_tou", "vmov.f32 s0, #1.000000e+00": "imm",
             "vldr s0, [pc, #0x10]": "pool", "vldr s0, [r0, #4]": "ldst", "vmla.f32 s0, s1, s2": "fused",
             "vmrs APSR_nzcv, fpscr": "vmrs", "vmov r0, s0": "core", "vmov.f32 s0, s1": "sreg", "vmul.f64 d0, d1, d2": "dbl_op",
             "vcmpe.f32 s0, #0": "cmp", "vpush {d8, d9}": "list", "add r0, r0, #1": None, "vsqrt.f32 s0, s0": "sqrt",
             "vmovgt.f32 s0, s1": "sreg"}
    bad = [(k, shape(k), v) for k, v in cases.items() if shape(k) != v]
    print("selftest:", "ok" if not bad else bad)
    return not bad


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--where", nargs="*")
    ap.add_argument("--examples", default="")
    ap.add_argument("--top", type=int, default=12)
    ap.add_argument("--test", action="store_true")
    ap.add_argument("--tsv", default=str(CACHE / "rows.tsv"))
    a = ap.parse_args()
    if a.test:
        sys.exit(0 if selftest() else 1)
    import contrast
    import poolsize
    t0 = time.time()
    tl = [t0]

    def step(name):
        tl.append(time.time())
        print("  %-10s %.1f s" % (name, tl[-1] - tl[-2]), file=sys.stderr)
    rows = contrast.load()
    keys = {}
    for r in contrast.tsv(os.path.join(G6, "cache", "sweep", "best.tsv")):
        keys[contrast.canon(r["where"])] = (r["where"], r["key"])
    rows = [r for r in rows if r["f"]["float"] > 0]
    if a.where:
        want = {contrast.canon(w) for w in a.where}
        rows = [r for r in rows if r["where"] in want]
    if a.limit:
        rows = rows[:a.limit]
    os.makedirs(CACHE, exist_ok=True)
    cp = CACHE / "cache.json"
    try:
        cache = json.load(open(cp))
    except (OSError, ValueError):
        cache = {}
    step("load")
    ck = lambda w, k: "%s|%s|%s" % (VERSION, w, k)   # noqa: E731
    todo = []
    for r in rows:
        w, k = keys[r["where"]]
        r["key"], r["rawwhere"] = k, w
        if ck(w, k) not in cache:
            todo.append((w, r["path"], k))
    errs = collections.Counter()
    if todo:
        n = poolsize.workers(250, items=len(todo), share=0.125)
        print("vfpshape: %d rows, %d to do on %d workers" % (len(rows), len(todo), n), file=sys.stderr)
        with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=_init) as ex:
            for w, k, rec, err in ex.map(work, todo, chunksize=16):
                if err:
                    errs[err.split(":")[0]] += 1
                    continue
                cache[ck(w, k)] = rec
        json.dump(cache, open(str(cp) + ".tmp", "w"))
        os.replace(str(cp) + ".tmp", cp)
    if errs:
        print("errors:", dict(errs), file=sys.stderr)
    step("classify")
    agg = collections.defaultdict(lambda: collections.Counter())
    out = []
    for r in rows:
        rec = cache.get(ck(r["rawwhere"], r["key"]))
        if not rec:
            continue
        fam = r["f"]["fam"]
        cls = set(rec["g"]) | set(rec["m"])
        b = rec["blk"]
        for c in cls:
            gm = max(0, rec["g"].get(c, 0) - rec["m"].get(c, 0))
            om = max(0, rec["m"].get(c, 0) - rec["g"].get(c, 0))
            bu = max(b.get("g:" + c, 0), b.get("m:" + c, 0))
            A = agg[(fam, c)]
            A["rows_any"] += 1
            if gm or om:
                A["rows"] += 1
                A["al"] += r["al"]
            A["gmore"] += gm
            A["omore"] += om
            A["blk"] += bu
        agg[(fam, "regonly_vfp")]["blk"] += rec["reg"]
        agg[(fam, "regonly_vfp")]["rows"] += 1 if rec["reg"] else 0
        tops = sorted(((max(b.get("g:" + c, 0), b.get("m:" + c, 0)), c) for c in cls), reverse=True)
        out.append((r["rawwhere"], fam, r["origin"], r["words"], r["al"], rec["dist"],
                    ",".join("%s:%d/%d" % (c, rec["g"].get(c, 0), rec["m"].get(c, 0)) for u, c in tops if u)))
        if a.examples and any(c == a.examples and rec["g"].get(c, 0) != rec["m"].get(c, 0) for c in cls):
            print("ex", r["rawwhere"], fam, r["al"], "/", r["words"], r["path"])
    with open(a.tsv, "w") as f:
        f.write("where\tfam\torigin\twords\taligned\tdist\tvfp(game/ours)\n")
        for o in sorted(out, key=lambda x: -x[4]):
            f.write("\t".join(map(str, o)) + "\n")
    print("%-8s %-12s %6s %6s %7s %7s %7s %8s" % ("fam", "class", "rows", "anyrow", "g>o", "o>g", "blkunit", "aligned"))
    for (fam, c), A in sorted(agg.items(), key=lambda kv: (kv[0][0], -kv[1]["blk"])):
        print("%-8s %-12s %6d %6d %7d %7d %7d %8d" % (fam, c, A["rows"], A["rows_any"], A["gmore"], A["omore"], A["blk"], A["al"]))
    step("report")
    print("total %.1f s, %d rows" % (time.time() - t0, len(out)), file=sys.stderr)


if __name__ == "__main__":
    main()
