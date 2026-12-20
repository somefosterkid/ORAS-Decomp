"""k5 (g6t709): a register-effect prior for the cxxmut operators, learned from the MATCHED corpus.

Idea: a matched draft is a point where source and game agree, so any single cxxmut step applied to it shows what
that operator does to armcc's register allocation and nothing else: the game-vs-variant listing is classified with
regclass.classify into  same (no code change) / cs (a pure permutation of callee-saved registers) / args (r0-r3 only)
/ mix / multi (register map not a function) / struct (lines added or removed) / error.  The share of an operator's
variants that end in a pure register effect of kind K is its prior for near-miss rows whose own game-vs-draft
difference is of kind K (the same classifier on the kept draft).

  learn  [--n 150] [--seed 1] [--per-op 3]     matched rows of best.tsv -> tools/g6/k5_g6t709_prior.tsv
                                               (op, n, same, cs, args, mix, multi, struct, error)
  rank KIND                                    the operators in prior order for KIND (cs | args | mix | multi)
  ab     [--n 300] [--seed 1] [--k 8] [--offer] [--where @FILE]
         differ rows (diffs lo..hi) whose difference is a register kind: the top-K variants by the prior (arm P)
         and the first K of the stock cxxmut.sweep order (arm S, what permute's generation 1 walks) are judged once
         (union); prints rows better / words closer / candidates / CPU s per arm; --offer offers the best variant of
         each row to bestof (origin k5prior, rule C, guard on).
  run    like ab without arm S (bulk; batch jobs)

API: prior() {op name: {kind: rate}};  order(kind) [cxxmut functions];  variants(path, where, kind, k) [(label, text)]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import multiprocessing
import os
import random
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE.parent.parent / "scripts"), str(HERE)]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
WORK = G6 / "cache" / "k5"
PRIOR = HERE / "k5_g6t709_prior.tsv"
KINDS = ("cs", "args", "mix", "multi")
EFFECTS = ("same",) + KINDS + ("struct", "error")
ORIGIN = "k5prior"


def kind_of(label):
    """regclass.classify label -> effect kind"""
    if label.startswith("perm"):
        base = "cs" if label.endswith(".cs") else "mix"
        return base if "+ins" not in label else "struct"
    if label == "args":
        return "args"
    if label.startswith("multi"):
        return "multi" if not label.endswith(".ins") else "struct"
    return "struct"


def effect(g, m):
    """effect kind of ours (m) against the game (g): lists of (raw, norm)"""
    import regclass
    if g is None:
        return "error"
    if [x[1] for x in g] == [x[1] for x in m] and [x[0] for x in g] == [x[0] for x in m]:
        return "same"
    lab, nmap, ins, dele = regclass.classify(g, m)
    if not nmap:
        return "same" if ins + dele == 0 else "struct"
    return kind_of(lab)


def rate(c, kind):
    """smoothed share of an operator's compiled variants with a pure register effect of KIND (multi: any)"""
    n = sum(c.get(e, 0) for e in EFFECTS if e != "error")
    hit = c.get(kind, 0) if kind != "multi" else sum(c.get(k, 0) for k in KINDS)
    if kind in ("cs", "args"):
        hit += 0.5 * c.get("mix", 0)
    return (hit + 0.5) / (n + 20.0)


def prior(path=None):
    out = {}
    p = Path(path or PRIOR)
    if not p.exists():
        return out
    for r in csv.DictReader(open(p), delimiter="\t"):
        c = {e: int(r[e]) for e in EFFECTS}
        out[r["op"]] = {k: rate(c, k) for k in KINDS}
        out[r["op"]]["n"] = int(r["n"])
    return out


SLACK_OFFER = 2     # candidates up to this many words worse still go to offer_close (aligned may be closer)


def order(kind, pr=None):
    """the cxxmut SWEEP operators, best prior for KIND first (an operator never measured keeps the middle rate)"""
    import cxxmut
    pr = pr if pr is not None else prior()
    ops = [f for f in cxxmut.SWEEP if f is not cxxmut.m_helper]
    mid = sorted(v[kind] for v in pr.values())[len(pr) // 2] if pr else 0.0
    return sorted(ops, key=lambda f: -pr.get(f.__name__[2:], {}).get(kind, mid))


def pick(byop, rates, k):
    """byop {op: [variants]} -> the K variants with the best rate / (position in the op's list + 1)"""
    sc = []
    for op, vs in byop.items():
        for j, v in enumerate(vs):
            sc.append((-rates.get(op, 0.0) / (j + 1.0), op, j, v))
    sc.sort(key=lambda x: x[:3])
    return [(op + "." + str(j), v) for _, op, j, v in sc[:k]]


def split(path, where):
    """(full text, head, body, body start, body end, symbol) of WHERE's //! function in the draft, or None"""
    import match
    import permute
    full = Path(path).read_text(encoding="utf-8", errors="replace")
    w = match.canon_where(where)
    d = next((d for d in permute.definitions(full) if d[0] == w), None)
    if d is not None:
        return full, full[d[3]:d[4]], full[d[4] + 1:d[5]], d[4] + 1, d[5], d[1]
    # a sweep draft: the //! line is at the top of the file, the extern "C" definition further down
    import regfix
    import regfix2
    m = match.row_marker(full, where, regfix.MARK)
    if not m:
        return None
    sym = m.group(2)
    h, b = regfix.head(full, sym), regfix2.body(full, sym)
    if not h or not b:
        return None
    return full, full[full.rfind("\n", 0, h[0]) + 1:b[0] - 1], full[b[0]:b[1]], b[0], b[1], sym


def by_op(path, where, per_op=3, ops=None):
    """({op name: [new full text]}, symbol): single cxxmut steps on WHERE's body, deterministic"""
    import cxxmut
    import permute
    s = split(path, where)
    if not s:
        return {}, None
    full, head, body, a, e, sym = s
    params = cxxmut.params_of(head)
    try:
        ctx = permute.context(str(path), full, head, where)
    except Exception:   # noqa
        ctx = {"params": list(params)}
    out = {}
    for f in ops or [f for f in cxxmut.SWEEP if f is not cxxmut.m_helper]:
        try:
            vs = cxxmut.sweep(body, params, ctx, seeds=max(8, per_op * 4), limit=per_op, only={f})
        except Exception:   # noqa
            vs = []
        vs = [full[:a] + t + full[e:] for t, _ in vs if cxxmut.SEP not in t]
        if vs:
            out[f.__name__[2:]] = vs
    return out, sym


def variants(path, where, kind, k=8, pr=None):
    pr = pr if pr is not None else prior()
    byop, sym = by_op(path, where)
    return pick(byop, {o: v[kind] for o, v in pr.items()}, k), sym


def stock(path, where, k=8):
    """the first K variants of the stock cxxmut.sweep order (arm S)"""
    import cxxmut
    import permute
    s = split(path, where)
    if not s:
        return []
    full, head, body, a, e, sym = s
    params = cxxmut.params_of(head)
    try:
        ctx = permute.context(str(path), full, head, where)
    except Exception:   # noqa
        ctx = {"params": list(params)}
    ops = [f for f in cxxmut.SWEEP if f is not cxxmut.m_helper]
    try:
        vs = cxxmut.sweep(body, params, ctx, limit=k, only=set(ops))
    except Exception:   # noqa
        vs = []
    return [("S." + n, full[:a] + t + full[e:]) for t, n in vs if cxxmut.SEP not in t]


def _nice():
    try:
        os.nice(19)
    except OSError:
        pass


def _lines(job):
    import bucketcause
    tag, where, path = job
    w, g, m = bucketcause.lines((where, path))
    return tag, (effect(g, m) if g is not None else "error")


def _gen_learn(job):
    where, path, per_op = job
    try:
        byop, sym = by_op(path, where, per_op)
    except Exception:   # noqa
        return where, {}
    return where, byop


def pool(n):
    return ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=_nice)


def nworkers(items):
    import poolsize
    return max(1, poolsize.workers(250, share=0.25, items=items))


def table():
    return list(csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t"))


def fname(where, lab):
    return "%s_%s.cpp" % (re.sub(r"\W", "_", where), re.sub(r"\W", "_", lab))


def learn(a):
    t0, c0 = time.time(), os.times()
    rows = [r for r in table() if r["status"] == "match" and r["size"] and 12 <= int(r["size"]) <= 400
            and Path(r["path"]).exists()]
    random.Random(a.seed).shuffle(rows)
    rows = rows[:a.n]
    d = WORK / "learn"
    d.mkdir(parents=True, exist_ok=True)
    n = a.jobs or nworkers(len(rows))
    jobs = []
    with pool(n) as ex:
        for where, byop in ex.map(_gen_learn, [(r["where"], r["path"], a.per_op) for r in rows], chunksize=4):
            for op, vs in byop.items():
                for j, t in enumerate(vs):
                    p = d / fname(where, "%s%d" % (op, j))
                    if not p.exists() or p.read_text() != t:
                        p.write_text(t)
                    jobs.append((op, where, str(p)))
        t1 = time.time()
        print("k5 learn: %d matched rows, %d variants, gen %.1f s, %d workers" % (len(rows), len(jobs), t1 - t0, n), flush=True)
        cnt = collections.defaultdict(collections.Counter)
        for op, eff in ex.map(_lines, jobs, chunksize=4):
            cnt[op][eff] += 1
    with open(a.out or PRIOR, "w") as f:
        f.write("op\tn\t" + "\t".join(EFFECTS) + "\n")
        for op in sorted(cnt):
            f.write("%s\t%d\t%s\n" % (op, sum(cnt[op].values()), "\t".join(str(cnt[op][e]) for e in EFFECTS)))
    c1 = os.times()
    cpu = c1.children_user + c1.children_system + c1.user + c1.system - (c0.children_user + c0.children_system + c0.user + c0.system)
    print("k5 learn: wrote %s; judge %.1f s, CPU %.0f s" % (a.out or PRIOR, time.time() - t1, cpu))
    for k in KINDS:
        print("  %-5s %s" % (k, " ".join("%s=%.2f" % (f.__name__[2:], prior(a.out or PRIOR).get(f.__name__[2:], {}).get(k, 0)) for f in order(k, prior(a.out or PRIOR))[:8])))
    log("k5.learn", time.time() - t0, cpu, len(jobs), "%d rows" % len(rows))


def log(name, wall, cpu, n, msg):
    try:
        import timing
        timing.log(name, wall, cpu, n, msg)
    except Exception:   # noqa
        pass


def _gen_ab(job):
    where, path, kind, k, both = job
    try:
        vs, sym = variants(path, where, kind, k)
        ss = stock(path, where, k) if both else []
    except Exception:   # noqa
        return where, None, [], []
    return where, sym, vs, ss


def ab(a, both=True):
    import match
    t0, c0 = time.time(), os.times()
    only = None
    if a.where:
        only = set(Path(a.where[1:]).read_text().split()) if a.where.startswith("@") else set(a.where.split(","))
    rows = [r for r in table() if r["status"] == "differ" and r["diffs"] and a.lo <= int(r["diffs"]) <= a.hi
            and Path(r["path"]).exists() and (only is None or r["where"] in only)]
    rows.sort(key=lambda r: r["where"])
    random.Random(a.seed).shuffle(rows)
    n = a.jobs or nworkers(len(rows))
    WORK.mkdir(parents=True, exist_ok=True)
    d = WORK / "ab"
    d.mkdir(parents=True, exist_ok=True)
    picked, kinds, seen = [], collections.Counter(), 0
    with pool(n) as ex:
        # class of each kept draft: walk the shuffled rows in chunks until N register-kind rows are found
        for i in range(0, len(rows), 4 * n * 8):
            chunk = rows[i:i + 4 * n * 8]
            for (tag, eff), r in zip(ex.map(_lines, [(r["where"], r["where"], r["path"]) for r in chunk], chunksize=4), chunk):
                seen += 1
                kinds[eff] += 1
                if eff in KINDS and len(picked) < a.n:
                    picked.append((r, eff))
            if len(picked) >= a.n:
                break
        t1 = time.time()
        print("k5 %s: classified %d differ rows (%s), %d register rows taken, %.1f s, %d workers" % (
            "ab" if both else "run", seen, " ".join("%s=%d" % x for x in kinds.most_common()), len(picked), t1 - t0, n), flush=True)
        gen = list(ex.map(_gen_ab, [(r["where"], r["path"], k, a.k, both) for r, k in picked], chunksize=2))
    t2 = time.time()
    jobs, meta, texts = [], [], {}
    for (r, kind), (where, sym, vs, ss) in zip(picked, gen):
        if not sym:
            continue
        for arm, lst in (("P", vs), ("S", ss)):
            for lab, t in lst:
                key = (where, t)
                if key in texts:
                    texts[key][1].add(arm)
                    continue
                p = d / fname(where, "%s%d" % (arm, len(jobs)))
                texts[key] = [len(jobs), {arm}]
                jobs.append((str(p), [(match.canon_where(where), sym)], t))
                meta.append((r, kind, lab, t))
    print("k5: %d rows with variants, %d distinct candidates, gen %.1f s" % (len({m[0]["where"] for m in meta}), len(jobs), t2 - t1), flush=True)
    res = match.check_parallel(jobs, workers=n)
    t3 = time.time()
    arms = {x: {"cand": 0, "rows": {}, } for x in "PS"}
    best = {}
    allc = {}
    stat = collections.Counter()
    for (r, kind, lab, t), (results, tricks), (key, (idx, armset)) in zip(meta, res, texts.items()):
        st, dd = results[0][0], results[0][1]
        stat[st] += 1
        for x in armset:
            arms[x]["cand"] += 1
        if st in ("match", "match?") and not tricks:
            sc = 0
        elif st == "differ":
            sc = dd
        else:
            continue
        old = int(r["diffs"])
        if sc <= old + SLACK_OFFER:      # g6t720: offer_close judges the close ones on both games with aligned
            allc.setdefault(r["where"], []).append(("match" if sc == 0 else "differ", sc, int(r["size"] or 0), t))
        if sc < old:
            for x in armset:
                if sc < arms[x]["rows"].get(r["where"], (old,))[0]:
                    arms[x]["rows"][r["where"]] = (sc, kind, lab)
            if sc < best.get(r["where"], (old,))[0]:
                best[r["where"]] = (sc, r, t, lab, kind)
    c1 = os.times()
    cpu = c1.children_user + c1.children_system + c1.user + c1.system - (c0.children_user + c0.children_system + c0.user + c0.system)
    olds = {r["where"]: int(r["diffs"]) for r, _ in picked}
    print("k5: judged %d candidates in %.1f s (%s); CPU %.0f s total" % (len(jobs), t3 - t2, " ".join("%s=%d" % x for x in stat.most_common()), cpu))
    tot = max(1, len(jobs))
    for x in ("P", "S") if both else ("P",):
        rw = arms[x]["rows"]
        words = sum(olds[w] - v[0] for w, v in rw.items())
        share = cpu * arms[x]["cand"] / float(sum(arms[y]["cand"] for y in arms) or 1)
        print("k5 arm %s: candidates %d, rows better %d of %d (%.1f%%), matches %d, words closer %d, %.2f words/candidate, ~%.0f words/CPU-h" % (
            x, arms[x]["cand"], len(rw), len(picked), 100.0 * len(rw) / max(1, len(picked)), sum(v[0] == 0 for v in rw.values()),
            words, words / float(max(1, arms[x]["cand"])), words * 3600.0 / max(1.0, share)))
        byk = collections.Counter()
        for w, v in rw.items():
            byk[v[1] + ":" + v[2].split(".")[-2 if x == "P" else -1]] += olds[w] - v[0]
        print("   by kind:op " + " ".join("%s=%d" % z for z in byk.most_common(14)))
    with open(WORK / ("ab_%s.tsv" % a.tag), "w") as f:
        f.write("where\tkind\told\tnew\tlabel\n")
        for w, (sc, r, t, lab, kind) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%d\t%s\n" % (w, kind, r["diffs"], sc, lab))
    kept = 0
    if a.offer and best:
        import bestof
        # g6t720: offer_close (rule C with aligned filled on both games); bestof.offer alone left new_aligned empty
        kept, nj = bestof.offer_close(allc, ORIGIN, workers=min(4, n))
        print("k5: offered %d rows (words %d, %d candidates judged), kept %d under origin %s" % (len(allc), sum(olds[w] - v[0] for w, v in best.items()), nj, kept, ORIGIN))
    log("k5.ab" if both else "k5.run", time.time() - t0, cpu, len(jobs), "%d rows, %d better, kept %d" % (len(picked), len(best), kept))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["learn", "rank", "ab", "run"])
    ap.add_argument("kind", nargs="?", default="cs")
    ap.add_argument("--n", type=int, default=0)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--per-op", type=int, default=3)
    ap.add_argument("--k", type=int, default=8)
    ap.add_argument("--lo", type=int, default=2)
    ap.add_argument("--hi", type=int, default=40)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--where", default="")
    ap.add_argument("--out", default="")
    ap.add_argument("--tag", default="s1")
    a = ap.parse_args()
    if a.cmd == "learn":
        a.n = a.n or 150
        learn(a)
    elif a.cmd == "rank":
        pr = prior()
        for f in order(a.kind, pr):
            v = pr.get(f.__name__[2:])
            print("%-12s %s" % (f.__name__[2:], "%.3f (n %d)" % (v[a.kind], v["n"]) if v else "-"))
    else:
        a.n = a.n or 300
        ab(a, a.cmd == "ab")


if __name__ == "__main__":
    main()
