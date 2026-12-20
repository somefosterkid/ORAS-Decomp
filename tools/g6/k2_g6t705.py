"""k2_g6t705: residual-signature census (K2, claim k2:41-100:other-CROs) and the scout it led to.

  python3 -I tools/g6/k2_g6t705.py mine [--n 300 --seed 705 --lo 41 --hi 100] [--top 40] [--ex 2]
  python3 -I tools/g6/k2_g6t705.py rows SIG_SUBSTRING     rows of the sample carrying a signature
  python3 -I tools/g6/k2_g6t705.py sample                 the fixed-seed where list

Claim = best.tsv differ rows, diffs in [lo, hi], CRO modules whose name holds neither Battle nor Field.
Each game-vs-ours non-equal difflib block over the farclass-normalised streams is a hunk; signature = operand-shape
lines (registers r, immediates #, pool [pc], addresses @), shapes on both sides cancelled, game-only '-', ours-only '+'.
Ranked by rows x words.  Hunks are cached in cache/k2/g6t705_hunks.json by where+key (parse once).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import difflib
import json
import os
import random
import re
import sys
import time
from multiprocessing import Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "k2" / "g6t705_hunks.json"
REG = re.compile(r"\b(?:r\d+|sl|sb|fp|ip|lr)\b")
VREG = re.compile(r"\b[sdq]\d+\b")
IMM = re.compile(r"#-?(?:0x[0-9a-f]+|\d+(?:\.\d+)?(?:e[-+]?\d+)?)")
ADDR = re.compile(r"\b0x[0-9a-f]+\b")


def shape(t):
    t = t.split(";")[0].strip()
    t = re.sub(r"\[pc[^\]]*\]", "[pc]", t)
    t = IMM.sub("#", t)
    t = ADDR.sub("@", t)
    t = VREG.sub("v", t)
    t = REG.sub("r", t)
    return re.sub(r"\s+", " ", t)


def module(where):
    return where.split(":")[0] if ":" in where else "code.bin"


def in_claim(where):
    m = module(where)
    return m != "code.bin" and "Battle" not in m and "Field" not in m


def claim_rows(lo, hi):
    out = []
    with open(G6 / "cache" / "sweep" / "best.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] == "differ" and lo <= int(r["diffs"]) <= hi and in_claim(r["where"]):
                out.append(r)
    return out


def sample(rows, n, seed):
    """stratified by module, proportional, fixed seed"""
    by = collections.defaultdict(list)
    for r in sorted(rows, key=lambda r: r["where"]):
        by[module(r["where"])].append(r)
    rnd = random.Random(seed)
    out = []
    for m in sorted(by):
        k = max(1, round(n * len(by[m]) / len(rows)))
        out += rnd.sample(by[m], min(k, len(by[m])))
    rnd.shuffle(out)
    return out[:n]


def streams(where, path):
    import match, functable, objcache, aligned, farclass
    sym = match.marker_symbol(path, where)
    obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
    if not obj:
        return None, "noobj"
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(sym, f"{main:08X}") if sym else None
    if func is None:
        return None, "nofunc"
    code, relocs, thumb = o.body(func)
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(mod, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr if entry else 0
    if not 0 < tlen < 1 << 16:
        return None, "nolen"
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
    lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
    ml = farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)
    return (gl, ml), None


def hunks_of(gl, ml):
    gn, mn = [x[2] for x in gl], [x[2] for x in ml]
    sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
    return [(gn[i1:i2], mn[j1:j2], i1) for op, i1, i2, j1, j2 in sm.get_opcodes() if op != "equal"]


def work(job):
    where, path, key = job
    try:
        r, why = streams(where, path)
        if r is None:
            return where, key, None, why
        return where, key, [list(h) for h in hunks_of(*r)], None
    except Exception as e:  # noqa
        return where, key, None, f"{type(e).__name__}: {e}"[:100]


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


def sig(g, m):
    cg = collections.Counter(shape(x) for x in g)
    cm = collections.Counter(shape(x) for x in m)
    minus, plus = cg - cm, cm - cg
    if sum(minus.values()) + sum(plus.values()) > 6:
        f = lambda c: " ".join("%s%d" % (k, v) for k, v in sorted(collections.Counter(
            s.split(" ")[0] for s in c.elements()).items()))
        return "LONG -[" + f(minus) + "] +[" + f(plus) + "]"
    if not minus and not plus:
        return "REG/ORDER n=%d" % min(len(g), 9)
    return " | ".join(["-" + s for s in sorted(minus.elements())] + ["+" + s for s in sorted(plus.elements())])


def load(rows, jobs=0):
    import poolsize
    cache = json.load(open(CACHE)) if CACHE.exists() else {}
    todo = [(r["where"], r["path"], r["key"]) for r in rows if cache.get(r["where"], {}).get("key") != r["key"]]
    t0 = time.time()
    if todo:
        n = jobs or poolsize.workers(300, items=len(todo))
        with Pool(n, initializer=_init) as p:
            for where, key, hs, why in p.imap_unordered(work, todo, 4):
                cache[where] = {"key": key, "hunks": hs, "why": why}
        CACHE.parent.mkdir(parents=True, exist_ok=True)
        with open(CACHE, "w") as f:
            json.dump(cache, f)
    print("hunks: %d rows, %d disassembled, %.1f s" % (len(rows), len(todo), time.time() - t0), file=sys.stderr)
    return cache


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("cmd", choices=["mine", "rows", "sample"])
    ap.add_argument("arg", nargs="?")
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=705)
    ap.add_argument("--lo", type=int, default=41)
    ap.add_argument("--hi", type=int, default=100)
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--ex", type=int, default=2)
    ap.add_argument("--jobs", type=int, default=0)
    a = ap.parse_args()
    rows = claim_rows(a.lo, a.hi)
    smp = sample(rows, a.n, a.seed) if a.n else rows
    if a.cmd == "sample":
        print("\n".join(r["where"] for r in smp))
        return
    cache = load(smp, a.jobs)
    agg = collections.defaultdict(lambda: [set(), 0, []])
    bad = collections.Counter()
    for r in smp:
        c = cache.get(r["where"]) or {}
        if c.get("hunks") is None:
            bad[c.get("why")] += 1
            continue
        for g, m, i in c["hunks"]:
            s = sig(g, m)
            e = agg[s]
            e[0].add(r["where"]); e[1] += max(len(g), len(m)); e[2].append((r["where"], g, m))
    if a.cmd == "rows":
        for s, e in agg.items():
            if a.arg in s:
                for w, g, m in e[2]:
                    print(w, max(len(g), len(m)), s[:100], sep="\t")
        return
    print("claim rows %d, sample %d, unreadable %s" % (len(rows), len(smp), dict(bad)))
    rank = sorted(agg.items(), key=lambda kv: -len(kv[1][0]) * kv[1][1])
    for s, e in rank[:a.top]:
        print("%4d rows %5d words  %s" % (len(e[0]), e[1], s[:230]))
        for w, g, m in e[2][:a.ex]:
            print("       %s\n         G: %s\n         O: %s" % (w, " ; ".join(g)[:260], " ; ".join(m)[:260]))


if __name__ == "__main__":
    main()
