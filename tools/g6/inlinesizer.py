"""inlinesizer (g6t621): words at stake inside game instruction sequences repeated across many functions.

  python3 -I tools/g6/inlinesizer.py [--n 8,12,16] [--minfns 10] [--top 10] [--limit N] [--cache FILE]

Every differ row of cache/sweep/best.tsv is disassembled once (bucketcause.lines: game and kept draft, pool words out) and
aligned with difflib; each game instruction is flagged differ (in a non-equal block) or equal. The cache (pickle) holds
(game normalized lines, differ flags, matched-flag of the whole row) so reruns only re-hash. Windows of n game lines are
normalized (registers renamed by first use, branch targets and pool offsets masked, immediates kept) and counted per
distinct function; sequences in >= minfns functions are ranked by differ words inside their (union) spans.
Also lists, for the top sequences, how many status=match rows contain the same sequence (a solved source form).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, difflib, multiprocessing, os, pickle, re, sys, time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import farclass, bucketcause  # noqa: E402
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
REG = re.compile(r"\b(r(?:1[0-5]|[0-9])|sp|lr|pc|ip|fp|sl|sb|[sd](?:[12]?[0-9]|3[01]))\b")
HEX = re.compile(r"(?<![\w])(?:0x[0-9a-f]{3,}|#?\b[0-9a-f]{5,8}\b)")


def one(job):
    w, path = job
    w, g, m = bucketcause.lines(job)
    if g is None:
        return w, None
    gl = [x[1] for x in g]
    ml = [x[1] for x in m]
    flags = [0] * len(gl)
    for t, i1, i2, j1, j2 in difflib.SequenceMatcher(None, gl, ml, autojunk=False).get_opcodes():
        if t != "equal":
            for i in range(i1, i2):
                flags[i] = 1
    return w, ([x[0] for x in g], flags)


def normline(raw):
    t = raw.strip()
    t = re.sub(r"^[0-9a-fA-F]+:\s*", "", t)
    return t


def canon(lines):
    """register-renamed, target-masked text of a window"""
    mp = {}
    out = []
    for t in lines:
        def rep(mo):
            r = mo.group(1)
            if r in ("sp", "lr", "pc"):
                return r
            return mp.setdefault(r, "R%d" % len(mp))
        t = REG.sub(rep, t)
        t = re.sub(r"\b(b\w*|bl\w*|cb\w*) .*0x[0-9a-f]+.*$", r"\1 T", t)
        t = re.sub(r"\[pc.*\]", "[pc]", t)
        out.append(t)
    return "|".join(out)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--n", default="8,12,16")
    ap.add_argument("--minfns", type=int, default=10)
    ap.add_argument("--top", type=int, default=10)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--cache", default=str(G6 / "cache" / "sweep" / "inlinesizer.pkl"))
    a = ap.parse_args()
    t0 = time.time()
    rows = list(csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t"))
    status = {r["where"]: r["status"] for r in rows}
    if os.path.exists(a.cache) and not a.limit:
        data = pickle.load(open(a.cache, "rb"))
    else:
        jobs = [(r["where"], r["path"]) for r in rows if r["status"] in ("differ", "match")]
        if a.limit:
            jobs = jobs[::max(1, len(jobs) // a.limit)]
        import poolsize
        n = poolsize.workers(150, share=0.25)
        data = {}
        with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as ex:
            for w, d in ex.map(one, jobs, chunksize=16):
                if d:
                    data[w] = d
        if not a.limit:
            pickle.dump(data, open(a.cache, "wb"))
    t1 = time.time()
    print("rows %d (differ %d match %d) disasm/cache %.0fs" % (len(data), sum(status[w] == "differ" for w in data),
          sum(status[w] == "match" for w in data), t1 - t0))
    totd = sum(sum(f) for w, (g, f) in data.items() if status[w] == "differ")
    print("total differ words (aligned non-equal game lines) %d" % totd)
    res = {}
    for n in [int(x) for x in a.n.split(",")]:
        occ = collections.defaultdict(dict)   # canon -> {where: [starts]}
        for w, (g, f) in data.items():
            ng = [normline(x) for x in g]
            for i in range(len(ng) - n + 1):
                win = ng[i:i + n]
                if sum(1 for x in win if not re.match(r"(?:nop|bl|blx|bx|b|b(?:eq|ne|lt|gt|le|ge|hi|lo|hs|ls|mi|pl|vs|vc|cs|cc))\b", x)) < n * 2 // 3:
                    continue   # mostly calls/branches/padding: not an inline body
                occ[canon(win)].setdefault(w, []).append(i)
        out = []
        for c, d in occ.items():
            if len(d) < a.minfns:
                continue
            dw = [w for w in d if status[w] == "differ"]
            mt = [w for w in d if status[w] == "match"]
            stake = 0
            for w in dw:
                f = data[w][1]
                cov = set()
                for i in d[w]:
                    cov.update(range(i, i + n))
                stake += sum(f[k] for k in cov)
            out.append((stake, c, len(d), len(dw), len(mt), dw, mt))
        out.sort(key=lambda x: -x[0])
        res[n] = out
        print("n=%d: %d sequences in >=%d fns; top stakes %s" % (n, len(out), a.minfns, [x[0] for x in out[:5]]))
    pickle.dump(res, open(a.cache + ".res", "wb"))
    for n, out in res.items():
        print("=== n=%d" % n)
        for stake, c, nf, nd, nm, dw, mt in out[:a.top]:
            print("stake %d fns %d (differ %d, match %d) e.g. %s | match e.g. %s" % (stake, nf, nd, nm, " ".join(dw[:3]), " ".join(mt[:2])))
            for x in c.split("|"):
                print("    " + x)
    print("time %.0fs" % (time.time() - t0))


if __name__ == "__main__":
    main()
