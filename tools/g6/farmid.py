"""farmid (g6t404; complements farcause.py of g6t403): why mid-size far drafts stay far, counted over the whole pool (no compiles: object cache hits).

Pool: cache/sweep/best.tsv differ rows of class game (config/scope.tsv), body LO..HI bytes, aligned/(body/4) > FRAC.
Step collect: game + draft disassembly (pool words out) of every pool function, once -> cache/farmid.pkl (3 s, 30 jobs).
Step report (offline, ~2 s) prints, each with functions and aligned (instruction edit distance) of the functions:
  blocks     every non-equal difflib block of every function tagged by its content (first that applies):
             linkinline-vstm-r0 (game "vstmia r0, {s0..}" = a linker-inlined one-instruction ctor/setter, draft none),
             multi-missing/extra (ldm/stm/vldm/vstm not via sp), calls (bl count), nop, frame (push/pop/sp), mov-only,
             branch/cmp, vfp, ldr/str, other
  vstm       the Vec3Init/Set sites by shape: sp temp (+ ldm copy / + call / other) or in place (r0 = &obj->field)
  copies     struct-copy sites (ldm X,{L} then stm Y,{L}; vldm/vstm; ldrd..strd) game vs draft
  fargs      VFP argument registers read before written in the game's entry block vs the draft's float params
  python3 -I tools/g6/farmid.py collect [--lo 200 --hi 1200 --frac 0.5] [--jobs N]
  python3 -I tools/g6/farmid.py report [--sample 25 --seed 1216]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import collections
import csv
import difflib
import os
import pickle
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BEST = ROOT / "cache/sweep/best.tsv"
CACHE = ROOT / "cache/farmid.pkl"
REPO = HERE.parent.parent


def arg(name, default):
    return type(default)(sys.argv[sys.argv.index(name) + 1]) if name in sys.argv else default


def pool(lo, hi, frac):
    scope = {r["where"]: r for r in csv.DictReader(open(REPO / "config/scope.tsv"), delimiter="\t")}
    out = []
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        s = scope.get(r["where"])
        if not s or s["class"] not in WORK_CLASSES or r["status"] != "differ" or not r["aligned"]:
            continue
        b, a = int(s["body"]), int(r["aligned"])
        if lo <= b <= hi and a / (b / 4) > frac:
            out.append((r["where"], b, a, r["origin"], r["path"]))
    return out


def one(job):
    where, src = job
    import aligned, functable, match, objcache
    try:
        obj = (objcache.build([src], log=False).get(src) or (None,))[0]
        match.set_marks(src)
        image, addr, main = match.locate(where)
        func = match.Object(Path(obj)).function(match.marker_symbol(src, where), f"{main:08X}")
        code, relocs, thumb = match.Object(Path(obj)).body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        tlen = image.translate(functable.table().get(module, {}).get(main)[0]) - addr
        gd = match.disasm(image.bytes(addr, tlen), addr, thumb)
        md = match.disasm(code, addr, thumb)
        gs, ms = aligned.pool_offsets(gd, addr, thumb), aligned.pool_offsets(md, addr, thumb)
        names = {o: r[1].get("name", "") for o, r in relocs.items() if isinstance(r[1], dict)}
        return where, ([gd[k] for k in sorted(gd) if k not in gs], [md[k] for k in sorted(md) if k not in ms],
                       [names.get(k, "") for k in sorted(md) if k not in ms])
    except Exception as e:
        return where, ("ERR", repr(e)[:200])


def collect():
    from multiprocessing import Pool
    t = time.time()
    p = pool(arg("--lo", 200), arg("--hi", 1200), arg("--frac", 0.5))
    with Pool(arg("--jobs", len(os.sched_getaffinity(0)))) as pl:
        dis = dict(pl.imap_unordered(one, [(w, s) for w, _, _, _, s in p], chunksize=8))
    pickle.dump({"pool": p, "dis": dis}, open(CACHE, "wb"))
    print("collect: %d functions, %d errors, %d aligned (%.1f s)" % (
        len(p), sum(1 for v in dis.values() if v[0] == "ERR"), sum(x[2] for x in p), time.time() - t))


def op(l):
    return l.split()[0] if l.strip() else ""


MULTI = re.compile(r"^v?(ldm|stm)\w*\s+(?!sp)")
VSITE = re.compile(r"^vstmia r0, \{s0, s1(, s2)?(, s3)?\}$")


def tag(G, M):
    ga, ma = " | ".join(G), " | ".join(M)
    if re.search(r"vstmia r0, \{s0", ga) and not re.search(r"vstmia r0, \{s0", ma):
        return "linkinline-vstm-r0"
    gm, mm = sum(1 for l in G if MULTI.match(l)), sum(1 for l in M if MULTI.match(l))
    if gm != mm:
        return "multi-missing" if gm > mm else "multi-extra"
    if sum(op(l) in ("bl", "blx") for l in G) != sum(op(l) in ("bl", "blx") for l in M):
        return "calls"
    a = G + M
    if a and all(op(l) == "nop" for l in a):
        return "nop-only"
    if any(op(l) == "nop" for l in G) and not any(op(l) == "nop" for l in M):
        return "nop-mixed"
    if any(op(l).startswith(("push", "pop", "vpush", "vpop")) or re.match(r"^(sub|add) sp, sp", l) for l in a):
        return "frame"
    if all(re.match(r"^(movs?|mvn) \S+, (r\d+|ip|lr|sb|sl|fp|#\S+)$", l) for l in a):
        return "mov-only"
    if all(re.match(r"^b\w*\s|^cmp|^cmn|^tst", l) for l in a):
        return "branch/cmp"
    if sum(op(l).startswith("v") for l in a) * 2 >= len(a):
        return "vfp"
    if all(op(l).startswith(("ldr", "str")) for l in a):
        return "ldr/str"
    return "other"


def copies(L):
    n = 0
    for i, l in enumerate(L):
        m = re.match(r"^v?ldm\w*\s+(\w+)!?, \{([^}]*)\}$", l)
        if m and m.group(1) != "sp" and any(re.match(r"^v?stm\w*\s+\w+!?, \{%s\}$" % re.escape(m.group(2)), k) for k in L[i + 1:i + 4]):
            n += 1
        elif l.startswith("ldrd ") and any(k.startswith("strd ") for k in L[i + 1:i + 5]):
            n += 1
    return n


SREG = re.compile(r"\b([sd])(\d+)\b")


def sregs(t):
    out = []
    for k, n in SREG.findall(t):
        out += [int(n)] if k == "s" else [2 * int(n), 2 * int(n) + 1]
    return out


def float_args(G):
    """VFP argument registers (s0-s15) the game's entry block reads before writing"""
    w, r = set(), set()
    for l in G:
        o = op(l); a = l[len(o):].strip()
        if o.startswith("b") and o not in ("bic", "bics"):
            break
        if not o.startswith("v") or o.startswith(("vpush", "vpop")):
            continue
        if o.startswith(("vstr", "vstm", "vcmp")):
            src = a.split("[")[0] if o.startswith("vstr") else a.split("{", 1)[-1]
            r |= {x for x in sregs(src) if x < 16 and x not in w}
            continue
        if o.startswith(("vldm", "vldr")):
            w |= set(sregs(a.split("{", 1)[-1] if o.startswith("vldm") else a.split(",")[0]))
            continue
        d, _, s = a.partition(",")
        if o == "vmov" and not SREG.match(d.strip()):
            d = ""
        r |= {x for x in sregs(s.split("[")[0]) if x < 16 and x not in w}
        w |= set(sregs(d))
    return r


FP = re.compile(r"\b(float|f32|double|f64)\b")


def draft_floats(src):
    t = open(src).read()
    mk = re.search(r"^//!\s*\S+\s+(\S+)", t, re.M)
    m = mk and re.search(r"\b" + re.escape(mk.group(1)) + r"\s*\(([^)]*)\)\s*(const\s*)?\{", t)
    if not m:
        return None
    return sum((2 if re.search(r"\b(double|f64)\b", p) else 1) for p in m.group(1).split(",")
               if FP.search(p) and "*" not in p and "&" not in p)


def report():
    import aligned
    t = time.time()
    d = pickle.load(open(CACHE, "rb"))
    P = {x[0]: x for x in d["pool"]}
    dis = {w: v for w, v in d["dis"].items() if v[0] != "ERR"}
    print("pool %d functions, %d aligned of %d game instructions" % (len(P), sum(x[2] for x in P.values()), sum(x[1] // 4 for x in P.values())))
    tot, fns, grand = collections.Counter(), collections.defaultdict(set), 0
    vst, vsf = collections.Counter(), collections.defaultdict(set)
    cg = cm = 0; cf = set(); fa = collections.Counter(); faw = collections.Counter()
    for w, (G, M, _) in dis.items():
        g, m = [aligned.norm(x) for x in G], [aligned.norm(x) for x in M]
        for k, i1, i2, j1, j2 in difflib.SequenceMatcher(None, g, m, autojunk=False).get_opcodes():
            if k != "equal":
                c = max(i2 - i1, j2 - j1); k = tag(G[i1:i2], M[j1:j2])
                tot[k] += c; fns[k].add(w); grand += c
        for i, l in enumerate(G):
            if VSITE.match(l):
                sp = any(re.match(r"^(mov r0, sp|add r0, sp, #)", b) for b in G[max(0, i - 6):i])
                nx = G[i + 1:i + 5]
                s = "copy-ldm" if any(x.startswith("ldm r0") for x in nx[:2]) else "then-call" if any(re.match(r"^(bl|blx|b) ", x) for x in nx) else "other"
                k = ("sp:" if sp else "inplace:") + s; vst[k] += 1; vsf[k].add(w)
        a, b = copies(G), copies(M)
        cg += a; cm += b
        if a > b:
            cf.add(w)
        r = float_args(G)
        if r:
            n = draft_floats(P[w][4])
            k = "nosig" if n is None else "ok" if n >= len(r) else "draft-no-float" if n == 0 else "draft-fewer"
            fa[k] += 1; faw[k] += P[w][2]
    A = lambda s: sum(P[x][2] for x in s)
    print("\n[blocks] aligned by block content (sum %d)" % grand)
    for k, n in tot.most_common():
        print("  %-20s %7d aligned %5.1f%%  %5d fns" % (k, n, 100 * n / grand, len(fns[k])))
    print("\n[vstm] linker-inlined vstmia r0, {s0..} sites (game; drafts have ~none)")
    for k, n in vst.most_common():
        print("  %-20s %5d sites %4d fns %6d aligned" % (k, n, len(vsf[k]), A(vsf[k])))
    allv = set().union(*vsf.values()) if vsf else set()
    print("  all                  %4d fns %6d aligned" % (len(allv), A(allv)))
    print("\n[copies] struct-copy sites game %d draft %d; %d fns with fewer in the draft, %d aligned" % (cg, cm, len(cf), A(cf)))
    print("\n[fargs] functions with VFP args in the game:", dict(fa), "aligned", dict(faw))
    if "--sample" in sys.argv:
        random.seed(arg("--seed", 1216))
        print("\n[sample]")
        for w, b, a, o, src in random.sample(sorted(P.values()), arg("--sample", 25)):
            G, M, _ = dis.get(w, ([], [], []))
            calls = lambda L: sum(op(l) in ("bl", "blx") for l in L)
            push = lambda L: sum(l.count(",") + 1 for l in L if op(l) in ("push", "vpush"))
            why = []
            if any(VSITE.match(l) for l in G):
                why.append("vstm%d" % sum(1 for l in G if VSITE.match(l)))
            if copies(G) > copies(M):
                why.append("copy-%d" % (copies(G) - copies(M)))
            if calls(G) != calls(M):
                why.append("calls%+d" % (calls(M) - calls(G)))
            if push(G) != push(M):
                why.append("push%+d" % (push(M) - push(G)))
            if float_args(G) and not draft_floats(src):
                why.append("fargs")
            if len(M) < 0.8 * len(G):
                why.append("short")
            print("  %-30s body %4d aligned %4d %-16s %s" % (w, b, a, o, " ".join(why) or "-"))
    print("\nreport %.1f s" % (time.time() - t))


if __name__ == "__main__":
    {"collect": collect, "report": report}.get(sys.argv[1] if len(sys.argv) > 1 else "", lambda: print(__doc__))()
