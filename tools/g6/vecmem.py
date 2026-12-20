"""vecmem (g6t953): census of the game's VFP list sites (vldmia/vstmia/vpush) in float differ rows, by sub-shape.
The game reads/writes adjacent f32 words as one Vec2/Vec3/Vec4 block (one vldmia/vstmia); our draft spells them as
separate vldr/vstr when the draft types the words as loose floats. Sub-shapes of one list site (base found by a short
backward scan over the game words, pool words dropped):
  push      vpush/vpop (callee-saved d8+: register pressure, not a type)
  sp        vldmia/vstmia on sp or a register set from sp (a stack Vec local)
  member    on a register set as 'add rY, rX, #K' / used directly from a non-sp base (an object member Vec at +K)
  global    on a register loaded from the literal pool (a global Vec)
each split ld/st and by register count n (2 = Vec2, 3 = Vec3, 4 = Vec4, more = matrix row block).
  python3 -I tools/g6/vecmem.py census [--lo 5 --hi 80] [--rows VFPSHAPE.tsv] [--limit N] [--out TSV]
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
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "vecmem"
VERSION = "v2"

LIST = re.compile(r"^v(ldm|stm)(ia|db)?\w*\s+(\w+)(!)?,\s*\{([^}]*)\}")
PUSH = re.compile(r"^v(push|pop)\b")


def nregs(rl):
    n = 0
    for p in rl.split(","):
        p = p.strip()
        w = 2 if p.startswith("d") else 1
        if "-" in p:
            a, b = p.split("-")
            n += w * (int(b.strip()[1:]) - int(a.strip()[1:]) + 1)
        elif p:
            n += w
    return n


def base_kind(lines, i, reg):
    """how the base register of the list op at lines[i] was set: sp / member / global / direct"""
    if reg == "sp":
        return "sp"
    for j in range(i - 1, max(-1, i - 8), -1):
        mn, _, ops = lines[j].partition(" ")
        o = [x.strip() for x in ops.split(",")]
        if not o or o[0] != reg:
            continue
        if mn.startswith("add") or mn.startswith("sub") or mn.startswith("mov"):
            src = o[1] if len(o) > 1 else ""
            return "sp" if src == "sp" else "member"
        if mn.startswith("ldr"):
            return "global" if "[pc" in ops else "member"
        return "member"
    return "member"


IMM = re.compile(r"^(v?)(ldr|str)\w*\s+(\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$")


def base_off(lines, i, reg):
    """the immediate K of 'add reg, rX, #K' feeding a member list op (0 when used directly), or None"""
    for j in range(i - 1, max(-1, i - 8), -1):
        mn, _, ops = lines[j].partition(" ")
        o = [x.strip() for x in ops.split(",")]
        if o and o[0] == reg:
            if mn == "add" and len(o) == 3 and o[2].startswith("#") and o[1] != "sp":
                return int(o[2][1:], 0)
            return None
    return 0


def ours_kind(mlines, K, n, op):
    """what our code does at member offsets K..K+4(n-1): vfp (vldr/vstr/list there: a register-allocation miss),
    core (ldr/str of those words: the draft types them as ints), none (we never touch them by immediate)"""
    offs = set(range(K, K + 4 * n, 4))
    want = "ldr" if op == "ld" else "str"
    v = c = 0
    for t in mlines:
        m = IMM.match(t)
        if not m or m.group(2) != want or m.group(4) in ("sp", "pc"):
            continue
        k = int(m.group(5), 0) if m.group(5) else 0
        if k in offs:
            if m.group(1):
                v += 1
            else:
                c += 1
    return "vfp" if v >= c and v else ("core" if c else "none")


def sites(lines):
    """Counter of list sub-shapes 'kind:ld|st:n' over raw instruction lines"""
    c = collections.Counter()
    for i, t in enumerate(lines):
        if PUSH.match(t):
            c["push"] += 1
            continue
        m = LIST.match(t)
        if not m:
            continue
        op, reg, rl = m.group(1), m.group(3), m.group(5)
        n = nregs(rl)
        nk = str(n) if n <= 4 else "5+"
        c["%s:%s:%s" % (base_kind(lines, i, reg), "ld" if op == "ldm" else "st", nk)] += 1
    return c


def work(job):
    where, path, key = job
    try:
        import match
        import functable
        import objcache
        import aligned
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
        ok = collections.Counter()
        for i, t in enumerate(graw):
            m = LIST.match(t)
            if not m or m.group(3) == "sp" or base_kind(graw, i, m.group(3)) != "member":
                continue
            K = base_off(graw, i, m.group(3))
            n = nregs(m.group(5))
            if K is None or n > 4:
                continue
            ok["%s:%d:%s" % ("ld" if m.group(1) == "ldm" else "st", n, ours_kind(mraw, K, n, "ld" if m.group(1) == "ldm" else "st"))] += 1
        return where, key, {"g": dict(sites(graw)), "m": dict(sites(mraw)), "ok": dict(ok)}, None
    except Exception as e:   # noqa
        return where, key, None, f"{type(e).__name__}: {e}"[:100]


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


def selftest():
    assert nregs("d0-d1") == 4 and nregs("s0, s1, s2") == 3 and nregs("d8") == 2
    L = ["add r0, r4, #0x10", "vldmia r0, {s0, s1, s2}", "mov r1, sp", "vstmia r1, {s0-s3}", "vpush {d8, d9}",
         "ldr r2, [pc, #0x20]", "vldmia r2, {s4, s5}", "vldmia sp, {d0, d1}"]
    got = dict(sites(L))
    want = {"member:ld:3": 1, "sp:st:4": 1, "push": 1, "global:ld:2": 1, "sp:ld:4": 1}
    print("selftest:", "ok" if got == want else (got, want))
    return got == want


def census(a):
    import contrast
    import poolsize
    import workscope
    t0 = time.time()
    rows = []
    want = None
    if a.rows:   # a vfpshape --tsv file: keep rows whose game has more VFP list ops than ours
        want = set()
        for ln in open(a.rows):
            f = ln.rstrip("\n").split("\t")
            mm = re.search(r"list:(\d+)/(\d+)", f[-1])
            if mm and int(mm.group(1)) > int(mm.group(2)):
                want.add(f[0])
    for r in contrast.tsv(os.path.join(G6, "cache", "sweep", "best.tsv")):
        if r["status"] != "differ":
            continue
        al = int(r.get("aligned") or 0)
        if not a.lo <= al <= a.hi or not workscope.in_work_scope(r["where"]):
            continue
        if want is not None and r["where"] not in want:
            continue
        rows.append(r)
    print("rows in scope %d (%.1f s)" % (len(rows), time.time() - t0), file=sys.stderr)
    os.makedirs(CACHE, exist_ok=True)
    cp = CACHE / "cache.json"
    try:
        cache = json.load(open(cp))
    except (OSError, ValueError):
        cache = {}
    ck = lambda w, k: "%s|%s|%s" % (VERSION, w, k)   # noqa: E731
    # float rows only: reuse vfpshape's cache (rows already known to use VFP); else every row with a VFP list op
    todo = [(r["where"], r["path"], r["key"]) for r in rows if ck(r["where"], r["key"]) not in cache]
    if a.limit:
        todo = todo[:a.limit]
    if todo:
        n = min(4, poolsize.workers(250, items=len(todo), share=0.125))
        print("vecmem: %d to do on %d workers" % (len(todo), n), file=sys.stderr)
        errs = collections.Counter()
        with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=_init) as ex:
            for w, k, rec, err in ex.map(work, todo, chunksize=16):
                if err:
                    errs[err.split(":")[0]] += 1
                    continue
                cache[ck(w, k)] = rec
        json.dump(cache, open(cp, "w"))
        print("errors:", dict(errs), "(%.1f s)" % (time.time() - t0), file=sys.stderr)
    agg = collections.defaultdict(collections.Counter)
    out = open(a.out, "w") if a.out else None
    if out:
        out.write("where\torigin\twords\taligned\tgmore\tomore\n")
    nrow = 0
    for r in rows:
        rec = cache.get(ck(r["where"], r["key"]))
        if not rec:
            continue
        g, m = rec["g"], rec["m"]
        gm = {k: g.get(k, 0) - m.get(k, 0) for k in set(g) | set(m)}
        if not any(v > 0 for v in gm.values()):
            continue
        nrow += 1
        for k, v in gm.items():
            A = agg[k]
            if v > 0:
                A["rows"] += 1
                A["gmore"] += v
                A["al"] += int(r["aligned"])
            elif v < 0:
                A["orows"] += 1
                A["omore"] += -v
        if out:
            out.write("%s\t%s\t%s\t%s\t%s\t%s\n" % (r["where"], r["origin"], r["diffs"], r["aligned"],
                      ",".join("%s:%d" % (k, v) for k, v in sorted(gm.items()) if v > 0),
                      ",".join("%s:%d" % (k, -v) for k, v in sorted(gm.items()) if v < 0)))
    print("rows with a game-more list site: %d" % nrow)
    print("%-16s %6s %7s %8s %6s %7s" % ("shape", "rows", "gmore", "aligned", "orows", "omore"))
    for k, A in sorted(agg.items(), key=lambda kv: -kv[1]["rows"]):
        print("%-16s %6d %7d %8d %6d %7d" % (k, A["rows"], A["gmore"], A["al"], A["orows"], A["omore"]))
    ok = collections.defaultdict(collections.Counter)
    for r in rows:
        rec = cache.get(ck(r["where"], r["key"]))
        for k, v in (rec or {}).get("ok", {}).items():
            ok[k]["sites"] += v
            ok[k]["rows"] += 1
    print("game member list sites by what ours does at those offsets (vfp = reg-alloc miss, core = int-typed words):")
    for k, A in sorted(ok.items(), key=lambda kv: -kv[1]["sites"]):
        print("  %-14s sites %5d rows %5d" % (k, A["sites"], A["rows"]))
    print("census %.1f s" % (time.time() - t0), file=sys.stderr)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("cmd", choices=["census", "test"])
    ap.add_argument("--lo", type=int, default=5)
    ap.add_argument("--hi", type=int, default=80)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--out", default="")
    ap.add_argument("--rows", default="", help="vfpshape --tsv file: only its list game>ours rows")
    a = ap.parse_args()
    if a.cmd == "test":
        sys.exit(0 if selftest() else 1)
    census(a)


if __name__ == "__main__":
    main()
