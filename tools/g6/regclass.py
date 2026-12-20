"""regclass (g6t562): classify the register difference of 'structure matches, registers differ' rows.

  python3 -I tools/g6/regclass.py [--sample 300] [--seed 1] [--jobs N] [--list CLASS] [--minwords 40]

Rows: cache/sweep/best.tsv differ rows with aligned <= words/3 and words >= minwords. Each row's game and our
disassembly (bucketcause.lines, cached in cache/regclass/lines.pkl, parsed once) are aligned on the mnemonic
sequence; the operand registers of aligned pairs give a game->ours register map. Classes:
  perm2 / perm3 / permN   one consistent whole-function permutation of 2 / 3 / more registers (+ callee-saved only?)
  perm+ins                a consistent permutation plus <= 6 extra/missing lines (a temp or move)
  ins                     no register map needed: only extra/missing lines (<= 6) and the pairs agree
  args                    the map only moves r0-r3 (argument shuffle at calls / parameters)
  multi                   the map is not a function (a game register maps to several of ours)
  other
Prints the share of each class (rows and words) and writes cache/regclass/classes.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import difflib
import multiprocessing
import pickle
import random
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
CACHE = G6 / "cache" / "regclass"
REG = re.compile(r"\b(r(?:1[0-2]|[0-9])|sp|lr|pc|ip|sb|sl|fp|[sdq][0-9]{1,2})\b")
ALIAS = {"ip": "r12", "sb": "r9", "sl": "r10", "fp": "r11"}


def regs(t):
    return [ALIAS.get(x, x) for x in REG.findall(t)]


def mnem(t):
    return re.sub(r"\b(r(?:1[0-2]|[0-9])|sp|lr|pc|ip)\b", "R", t.split()[0] if t.split() else "")


def shape(t):
    """operand text with registers blanked: pairs must agree on it"""
    return REG.sub("R", re.sub(r"#0x[0-9a-f]+\b(?=$)", "#X", t)) if t[:1] != "b" else t.split()[0]


def classify(g, m):
    gs = [shape(x[1]) for x in g]
    ms = [shape(x[1]) for x in m]
    sm = difflib.SequenceMatcher(None, gs, ms, autojunk=False)
    pairs, ins, dele = [], 0, 0
    for tag, a, b, c, d in sm.get_opcodes():
        if tag == "equal":
            pairs += [(g[a + k][0], m[c + k][0]) for k in range(b - a)]
        else:
            dele += b - a
            ins += d - c
    # register map from the pairs
    cnt = collections.defaultdict(collections.Counter)
    for gt, mt in pairs:
        rg, rm = regs(gt), regs(mt)
        if len(rg) == len(rm):
            for x, y in zip(rg, rm):
                cnt[x][y] += 1
    diff = {x: c for x, c in cnt.items() if any(y != x for y in c)}
    if not diff:
        return "ins" if ins + dele <= 6 else "other", {}, ins, dele
    mp = {}
    bad = 0
    for x, c in cnt.items():
        y, n = c.most_common(1)[0]
        mp[x] = y
        bad += sum(c.values()) - n
    nmap = {x: y for x, y in mp.items() if x != y}
    tot = sum(sum(c.values()) for c in cnt.values())
    if bad > 0.1 * tot:
        # windowed: does each 24-pair window have its own consistent map?
        wins = collections.Counter()
        for i in range(0, len(pairs), 24):
            wc = collections.defaultdict(collections.Counter)
            for gt, mt in pairs[i:i + 24]:
                rg, rm = regs(gt), regs(mt)
                if len(rg) == len(rm):
                    for x, y in zip(rg, rm):
                        wc[x][y] += 1
            if all(len(c) == 1 for c in wc.values()):
                wins["ok"] += 1
            else:
                wins["mixed"] += 1
        lab = "multi.win" if wins["mixed"] <= 0.2 * sum(wins.values()) else "multi.mixed"
        return lab + (".ins" if ins + dele > 6 else ""), nmap, ins, dele
    ks = set(nmap) | set(nmap.values())
    cs = all(re.fullmatch(r"r(4|5|6|7|8|9|10|11)", k) for k in ks)
    ar = all(re.fullmatch(r"r[0-3]", k) for k in ks)
    n = len(ks)
    if not nmap:
        return ("ins" if ins + dele <= 6 else "shape>6"), nmap, ins, dele
    if ar:
        return "args", nmap, ins, dele
    base = "perm%s" % (n if n <= 3 else "N")
    if ins + dele > 6:
        return "other", nmap, ins, dele
    if ins + dele:
        base += "+ins"
    return base + (".cs" if cs else ".mix"), nmap, ins, dele


def job(a):
    import bucketcause
    import farclass
    w, g, m = bucketcause.lines(a)
    if g is None:
        return w, None, m
    return w, g, m


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sample", type=int, default=300)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--minwords", type=int, default=40)
    ap.add_argument("--list", default="")
    a = ap.parse_args()
    t0 = time.time()
    rows = []
    for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t"):
        if r["status"] != "differ" or not r["diffs"] or not r["aligned"]:
            continue
        w, al = int(r["diffs"]), int(r["aligned"])
        if w >= a.minwords and al <= w / 3:
            rows.append((r["where"], r["path"], w, al))
    print("class rows %d, words %d" % (len(rows), sum(x[2] for x in rows)))
    random.Random(a.seed).shuffle(rows)
    if a.sample:
        rows = rows[:a.sample]
    CACHE.mkdir(parents=True, exist_ok=True)
    pk = CACHE / "lines.pkl"
    cache = pickle.load(open(pk, "rb")) if pk.exists() else {}
    todo = [(w, p) for w, p, _, _ in rows if w not in cache]
    if todo:
        import farclass
        import poolsize
        n = a.jobs or poolsize.workers(150, share=0.25)
        with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as ex:
            for w, g, m in ex.map(job, todo, chunksize=8):
                cache[w] = (g, m)
        pickle.dump(cache, open(pk, "wb"))
    t1 = time.time()
    byc, out = collections.defaultdict(list), []
    for w, p, wd, al in rows:
        g, m = cache.get(w, (None, None))
        if g is None:
            byc["error"].append((w, wd, "")); continue
        c, mp, ins, dele = classify(g, m)
        byc[c].append((w, wd, " ".join("%s>%s" % kv for kv in sorted(mp.items())) + " +%d-%d" % (ins, dele)))
    if a.list:
        for w, wd, s in byc.get(a.list, []):
            print(w, wd, s)
        return
    tw = sum(x[2] for x in rows)
    print("sample %d rows %d words (disasm %.1fs, classify %.1fs)" % (len(rows), tw, t1 - t0, time.time() - t1))
    for c, v in sorted(byc.items(), key=lambda kv: -sum(x[1] for x in kv[1])):
        print("%-14s %4d rows %5.1f%%  %7d words %5.1f%%   e.g. %s" % (
            c, len(v), 100.0 * len(v) / len(rows), sum(x[1] for x in v), 100.0 * sum(x[1] for x in v) / tw,
            "; ".join("%s %s" % (x[0], x[2]) for x in v[:2])))
    with open(CACHE / "classes.tsv", "w") as f:
        for c, v in byc.items():
            for w, wd, s in v:
                f.write("%s\t%s\t%d\t%s\n" % (w, c, wd, s))


if __name__ == "__main__":
    main()
