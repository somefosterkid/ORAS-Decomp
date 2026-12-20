"""k2_g6t695: residual-signature census of a claim (K2, g6r694 plan) + the scouts it led to.

  python3 -I tools/g6/k2_g6t695.py census [--lo 41 --hi 100 --mod code.bin --n 300 --seed 695] [--top 40] [--ex 3]
  python3 -I tools/g6/k2_g6t695.py sample  (prints the fixed-seed sample's where list)

census: fixed-seed sample of best.tsv differ rows in the band; each game-vs-ours non-equal block (bucketcause.blocks
alignment, moved lines out) becomes a signature of operand shapes: registers -> r, immediates -> #, pool loads -> [pc],
game-only shapes '-', ours-only '+' (shapes on both sides cancel). Ranked by rows x words; examples carry the raw lines.
The disassembly of the sample is cached in cache/k2_g6t695/lines_<seed>_<n>.pkl (parse once)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import difflib
import hashlib
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BEST = G6 / "cache/sweep/best.tsv"
CACHE = G6 / "cache/k2_g6t695"
REG = re.compile(r"\b(?:r\d+|sl|sb|fp|ip|lr)\b")
VREG = re.compile(r"\b[sdq]\d+\b")
IMM = re.compile(r"#-?(?:0x[0-9a-f]+|\d+(?:\.\d+)?(?:e[-+]?\d+)?)")
ADDR = re.compile(r"\b0x[0-9a-f]+\b")


def shape(t):
    """operand-shape form of one disassembly line"""
    t = t.split(";")[0].strip()
    t = re.sub(r"\[pc[^\]]*\]", "[pc]", t)
    t = IMM.sub("#", t)
    t = ADDR.sub("@", t)
    t = VREG.sub("v", t)
    t = REG.sub("r", t)
    return re.sub(r"\s+", " ", t)


def game_scope():
    """the wheres config/scope.tsv classes as game (the metric's rows; 2/3 of code.bin differ rows are not)"""
    p = HERE.parent.parent / "config" / "scope.tsv"
    return {r["where"] for r in csv.DictReader(open(p, encoding="utf-8"), delimiter="\t") if r["class"] in WORK_CLASSES}


def claim_rows(lo, hi, mod, scope=None):
    out = []
    for r in csv.DictReader(open(BEST, encoding="utf-8"), delimiter="\t"):
        if r["status"] != "differ" or not lo <= int(r["diffs"] or 0) <= hi:
            continue
        m = r["where"].split(":")[0] if ":" in r["where"] else "code.bin"
        if mod and m != mod:
            continue
        if scope is not None and r["where"] not in scope:
            continue
        out.append(r)
    return out


def sample(rows, n, seed):
    """fixed-seed sample, stratified by diff size (sorted by a seeded hash inside 4 equal size strata)"""
    rows = sorted(rows, key=lambda r: int(r["diffs"]))
    k = 4
    out = []
    for s in range(k):
        g = rows[len(rows) * s // k:len(rows) * (s + 1) // k]
        g = sorted(g, key=lambda r: hashlib.sha1(("%d:%s" % (seed, r["where"])).encode()).hexdigest())
        out += g[:n // k]
    return out


def sig_blocks(g, m):
    """[(signature, units, game raw lines, ours raw lines)] of one function (moved lines dropped)"""
    import farclass
    gl = [(i, x[0], x[1]) for i, x in enumerate(g)]
    ml = [(i, x[0], x[1]) for i, x in enumerate(m)]
    ops = difflib.SequenceMatcher(None, [x[2] for x in gl], [x[2] for x in ml], autojunk=False).get_opcodes()
    mg, mm = farclass.moved(ops, gl, ml)
    out = []
    for t, i1, i2, j1, j2 in ops:
        if t == "equal":
            continue
        G = [gl[i][1] for i in range(i1, i2) if i not in mg]
        M = [ml[j][1] for j in range(j1, j2) if j not in mm]
        if not (G or M):
            continue
        cg = collections.Counter(shape(x) for x in G)
        cm = collections.Counter(shape(x) for x in M)
        sig = " | ".join(["-" + k for k in sorted((cg - cm).elements())] + ["+" + k for k in sorted((cm - cg).elements())])
        out.append((sig or "~regs/imm only", max(len(G), len(M)), G, M))
    return out


def load_lines(rows, seed, jobs=0):
    CACHE.mkdir(parents=True, exist_ok=True)
    p = CACHE / ("lines_%d_%d.pkl" % (seed, len(rows)))
    key = [(r["where"], r["key"]) for r in rows]
    if p.is_file():
        d = pickle.load(open(p, "rb"))
        if d["key"] == key:
            return d["lines"]
    sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
    import bucketcause
    import poolsize
    from concurrent.futures import ProcessPoolExecutor
    n = jobs or poolsize.workers(300, items=len(rows), share=0.25)
    with ProcessPoolExecutor(n) as ex:
        res = list(ex.map(bucketcause.lines, [(r["where"], r["path"]) for r in rows], chunksize=4))
    pickle.dump({"key": key, "lines": res}, open(p, "wb"))
    return res


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("cmd", choices=["census", "sample"])
    ap.add_argument("--lo", type=int, default=41)
    ap.add_argument("--hi", type=int, default=100)
    ap.add_argument("--mod", default="code.bin")
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=695)
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--ex", type=int, default=2)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--anyscope", action="store_true", help="also rows outside config/scope.tsv class game")
    ap.add_argument("--grep", default="", help="print every block whose signature contains this text")
    a = ap.parse_args()
    t0 = time.time()
    allrows = claim_rows(a.lo, a.hi, a.mod, None if a.anyscope else game_scope())
    rows = sample(allrows, a.n, a.seed) if a.n else allrows
    if a.cmd == "sample":
        print("\n".join(r["where"] for r in rows))
        return
    sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
    res = load_lines(rows, a.seed, a.jobs)
    t1 = time.time()
    by = collections.defaultdict(lambda: [set(), 0, []])
    bad = 0
    tot = 0
    for where, g, m in res:
        if g is None:
            bad += 1
            continue
        for sig, u, G, M in sig_blocks(g, m):
            e = by[sig]
            e[0].add(where); e[1] += u; tot += u
            if len(e[2]) < 40:
                e[2].append((where, G, M))
    print("k2 census: %d rows (%d unreadable), %d blocks units, %d signatures; lines %.1f s, total %.1f s"
          % (len(res), bad, tot, len(by), t1 - t0, time.time() - t0))
    rank = sorted(by.items(), key=lambda kv: -len(kv[1][0]) * kv[1][1])
    for sig, (ws, u, ex) in rank[:a.top] if not a.grep else [kv for kv in rank if a.grep in kv[0]][:a.top]:
        print("%4d rows %5d units  %s" % (len(ws), u, sig[:230]))
        for where, G, M in ex[:a.ex]:
            print("      %s  G: %s  ||  M: %s" % (where, " ; ".join(G)[:150], " ; ".join(M)[:150]))


if __name__ == "__main__":
    main()
