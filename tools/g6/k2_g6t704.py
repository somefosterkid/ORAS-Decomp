"""k2_g6t704 (K2 residual-signature mining, claim k2:101-300:battle+field).

  python3 -I tools/g6/k2_g6t704.py mine [--n 300] [--seed 704] [--lo 101] [--hi 300] [--mods Battle,Field] [--top 40]
  python3 -I tools/g6/k2_g6t704.py show SIG_SUBSTRING [--k 3]   raw game/ours lines of hunks carrying a signature
  python3 -I tools/g6/k2_g6t704.py sample                      the fixed-seed where list

mine: fixed-seed sample of best.tsv differ rows of the claim, stratified by module. The kept draft's object (objcache)
and the game body are disassembled once (cache/k2/g6t704_lines.json, keyed where+key). Signatures:
  row    whole-function deltas: size ratio band, call-count delta, push-set delta, frame delta, vfp use delta
  shape  per non-equal difflib block: multiset delta of operand shapes (registers -> r, immediates -> #), small blocks
  mnem   per block: game mnemonics => our mnemonics (<= 6 a side)
Ranked by rows x words.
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
CACHE = G6 / "cache" / "k2" / "g6t704_lines.json"
REG = re.compile(r"\b(?:r\d+|sl|sb|fp|ip|lr|sp|pc)\b")
VREG = re.compile(r"\b[sdq]\d+\b")
IMM = re.compile(r"#-?(?:0x[0-9a-f]+|\d+(?:\.\d+)?(?:e[-+]?\d+)?)")
ADDR = re.compile(r"\b0x[0-9a-f]+\b")
MN = re.compile(r"^(\S+)")


def module(where):
    return where.split(":")[0] if ":" in where else "code.bin"


def claim_rows(lo, hi, mods):
    out = []
    with open(G6 / "cache" / "sweep" / "best.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] != "differ" or not lo <= int(r["diffs"]) <= hi:
                continue
            if any(x in module(r["where"]) for x in mods):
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
    """(game lines, our lines) as [raw text, norm text] or (None, reason)"""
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
    return ([[x[1], x[2]] for x in gl], [[x[1], x[2]] for x in ml]), None


def work(job):
    where, path, key = job
    try:
        r, why = streams(where, path)
        if r is None:
            return where, key, None, why
        return where, key, r, None
    except Exception as e:  # noqa
        return where, key, None, f"{type(e).__name__}: {e}"[:100]


def _init():
    try:
        os.nice(19)
    except OSError:
        pass


def shape(t):
    t = VREG.sub("v", t)
    t = REG.sub("r", t)
    t = IMM.sub("#", t)
    return ADDR.sub("@", t)


def blocks(g, m):
    gn, mn = [x[1] for x in g], [x[1] for x in m]
    sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
    return [(i1, i2, j1, j2) for op, i1, i2, j1, j2 in sm.get_opcodes() if op != "equal"]


def sig_shape(g, m):
    cg = collections.Counter(shape(x[1]) for x in g)
    cm = collections.Counter(shape(x[1]) for x in m)
    d = ["-" + k if cg[k] > cm[k] else "+" + k for k in sorted(set(cg) | set(cm)) if cg[k] != cm[k]]
    if not d:
        return "REGS %d" % min(len(g), 9)
    if len(d) > 4:
        return None
    return " | ".join(d)


def sig_mnem(g, m):
    if len(g) > 6 or len(m) > 6:
        return None
    f = lambda xs: " ".join(MN.match(x[1]).group(1) for x in xs)
    return f(g) + " => " + f(m)


def count(lines, pat):
    return sum(1 for x in lines if re.match(pat, x[0]))


def row_sigs(g, m):
    out = []
    r = len(m) / max(1, len(g))
    out.append("size ours/game %s" % ("<0.8" if r < 0.8 else "<0.95" if r < 0.95 else "~1" if r <= 1.05 else "<1.25" if r <= 1.25 else ">1.25"))
    d = count(m, r"blx?\s") - count(g, r"blx?\s")
    out.append("calls ours-game %+d" % max(-3, min(3, d)))
    pg = next((x[0] for x in g if x[0].startswith("push")), "")
    pm = next((x[0] for x in m if x[0].startswith("push")), "")
    ng, nm = len(REG.findall(pg)), len(REG.findall(pm))
    out.append("push regs ours-game %+d" % max(-3, min(3, nm - ng)))
    vg, vm = count(g, r"v[a-z]+"), count(m, r"v[a-z]+")
    if vg or vm:
        out.append("vfp ours-game %s" % ("=" if vg == vm else "+" if vm > vg else "-"))
    cg, cm = count(g, r"(cmp|cmn|tst|teq)"), count(m, r"(cmp|cmn|tst|teq)")
    out.append("compares ours-game %+d" % max(-3, min(3, cm - cg)))
    bg, bm = count(g, r"b[a-z]{0,2}\s"), count(m, r"b[a-z]{0,2}\s")
    out.append("branches ours-game %+d" % max(-4, min(4, bm - bg)))
    lg, lm = count(g, r"ldr[a-z]*\s.*\[pc"), count(m, r"ldr[a-z]*\s.*\[pc")
    out.append("pool loads ours-game %+d" % max(-3, min(3, lm - lg)))
    return out


def load(a):
    t0 = time.time()
    rows = claim_rows(a.lo, a.hi, a.mods.split(","))
    smp = sample(rows, a.n, a.seed)
    print("claim rows %d (%d words), sample %d (%.1f s)" % (len(rows), sum(int(r["diffs"]) for r in rows), len(smp),
                                                           time.time() - t0), flush=True)
    cache = json.loads(CACHE.read_text()) if CACHE.exists() else {}
    todo = [(r["where"], r["path"], r["key"]) for r in smp if cache.get(r["where"], {}).get("key") != r["key"]]
    err = collections.Counter()
    if todo:
        import poolsize
        jobs = poolsize.workers(400, items=len(todo))
        t1 = time.time(); c0 = os.times()
        with Pool(jobs, initializer=_init) as p:
            for where, key, r, why in p.imap_unordered(work, todo, chunksize=4):
                if r is None:
                    err[why] += 1
                    continue
                cache[where] = {"key": key, "g": r[0], "m": r[1]}
        CACHE.parent.mkdir(parents=True, exist_ok=True)
        CACHE.write_text(json.dumps(cache))
        c1 = os.times()
        print("disasm %d rows, %d workers, %.1f s wall, %.1f s child CPU, errors %s" % (
            len(todo), jobs, time.time() - t1,
            c1.children_user + c1.children_system - c0.children_user - c0.children_system, dict(err)), flush=True)
    return [(r, cache[r["where"]]) for r in smp if cache.get(r["where"], {}).get("key") == r["key"]]


def mine(a):
    data = load(a)
    tabs = {k: (collections.defaultdict(set), collections.Counter()) for k in ("row", "shape", "mnem")}
    total = 0
    for r, e in data:
        g, m = e["g"], e["m"]
        for s in row_sigs(g, m):
            tabs["row"][0][s].add(r["where"]); tabs["row"][1][s] += int(r["diffs"])
        for i1, i2, j1, j2 in blocks(g, m):
            w = max(i2 - i1, j2 - j1)
            total += w
            for k, fn in (("shape", sig_shape), ("mnem", sig_mnem)):
                s = fn(g[i1:i2], m[j1:j2])
                if s:
                    tabs[k][0][s].add(r["where"]); tabs[k][1][s] += w
    print("rows %d, block words %d" % (len(data), total))
    for k in ("row", "shape", "mnem"):
        rowsof, words = tabs[k]
        rank = sorted(words, key=lambda s: -len(rowsof[s]) * words[s])
        print("== %s: %d signatures, %d words" % (k, len(words), sum(words.values())))
        for s in rank[:a.top if k != "row" else 99]:
            print("%4d rows %6d w  %s" % (len(rowsof[s]), words[s], s[:150]))


def show(a):
    n = 0
    for r, e in load(a):
        g, m = e["g"], e["m"]
        for i1, i2, j1, j2 in blocks(g, m):
            ss = [sig_shape(g[i1:i2], m[j1:j2]), sig_mnem(g[i1:i2], m[j1:j2])]
            if any(s and a.sig in s for s in ss):
                print("##", r["where"], r["path"], r["origin"], "diffs", r["diffs"], "game", i1, "/", len(g))
                for k in range(max(0, i1 - 3), min(len(g), i2 + 3)):
                    print("  G%s %s" % ("*" if i1 <= k < i2 else " ", g[k][0]))
                for k in range(max(0, j1 - 3), min(len(m), j2 + 3)):
                    print("  O%s %s" % ("*" if j1 <= k < j2 else " ", m[k][0]))
                n += 1
                break
        if n >= a.k:
            break


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("cmd", choices=["mine", "show", "sample"])
    ap.add_argument("sig", nargs="?", default="")
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=704)
    ap.add_argument("--lo", type=int, default=101)
    ap.add_argument("--hi", type=int, default=300)
    ap.add_argument("--mods", default="Battle,Field")
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--k", type=int, default=3)
    a = ap.parse_args()
    if a.cmd == "mine":
        mine(a)
    elif a.cmd == "show":
        show(a)
    else:
        for r in sample(claim_rows(a.lo, a.hi, a.mods.split(",")), a.n, a.seed):
            print(r["where"])


if __name__ == "__main__":
    main()
