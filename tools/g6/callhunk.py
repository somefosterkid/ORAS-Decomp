"""callhunk (g6t581): read-only census of the diff hunks that touch a call in near-miss rows.

  python3 -I tools/g6/callhunk.py [--min 1] [--max 40] [--sample 300] [--seed 1] [--jobs N] [--list CLASS]

Rows: best.tsv status=differ with min<=diffs<=max; each is disassembled as bucketcause.lines does and aligned with
difflib over normalized lines. A non-equal hunk is a call hunk when it holds a bl/blx or one sits within 4 lines after it
(either side). Classes: wrong callee (equal-shaped bl, different raw target: linker/reloc artifact in the unlinked object, counted 0 words), ret narrowing (width op after the call),
arg order (same argument-register writes, different order/registers), arg missing / arg extra (fewer / more writes
to r0-r3 before the call), arg twice (ours repeats an identical instruction), other. Prints words (hunk units) and
functions per class with 5 examples each. --list CLASS prints the functions.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, difflib, multiprocessing, os, random, re, sys, time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import bucketcause as bc  # noqa: E402
import farclass  # noqa: E402

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CALL = re.compile(r"^blx? ")
ARGW = re.compile(r"^(?:mov\w*|ldr\w*|add\w*|sub\w*|mvn\w*|orr\w*|and\w*|lsl\w*|lsr\w*|asr\w*|sxt\w*|uxt\w*|eor\w*) (r[0-3]),")
WID = bc.WIDTH


def argwrites(lines):
    return [l for l in lines if ARGW.match(l)]


def classify(G, M, gafter, mafter):
    """class of one hunk (raw lines of game side G, ours M; *after: the 4 lines following)"""
    gc = [l for l in G if CALL.match(l)]
    mc = [l for l in M if CALL.match(l)]
    # tail call: ours ends the function with an unconditional b to another function where the game calls and returns (or reverse)
    gt = any(re.match(r"^b #", l) for l in G) and any(re.match(r"^pop \{.*pc\}|^bx lr", l) for l in G) is False
    if any(re.match(r"^b #", l) for l in M) and gc and not any(re.match(r"^b #", l) for l in G):
        return "tail call (ours b, game bl)"
    if any(re.match(r"^b #", l) for l in G) and mc and not any(re.match(r"^b #", l) for l in M):
        return "tail call (game b, ours bl)"
    if any(WID.match(l) for l in G + M) and not gc and not mc and not any(ARGW.match(l) for l in G + M):
        return "ret narrowing"
    if gc and mc and [c.split()[0] for c in gc] != [c.split()[0] for c in mc]:
        return "bl vs blx"
    ga, ma = argwrites(G), argwrites(M)
    if not (gc or mc) and not (ga or ma):
        return "other"
    if len(ga) > len(ma):
        return "arg missing"
    if len(ma) > len(ga):
        c = collections.Counter(re.sub(r"\br\d+\b", "R", l) for l in M)
        return "arg twice" if any(v > 1 for v in c.values()) else "arg extra"
    if sorted(re.sub(r"\br\d+\b", "R", l) for l in ga) == sorted(re.sub(r"\br\d+\b", "R", l) for l in ma):
        return "arg order"
    return "arg value"


def hunks(job):
    where, path = job
    w, g, m = bc.lines(job)
    if g is None:
        return where, None, m
    gl = [x[0] for x in g]; ml = [x[0] for x in m]
    ops = difflib.SequenceMatcher(None, [x[1] for x in g], [x[1] for x in m], autojunk=False).get_opcodes()
    out = []
    for t, i1, i2, j1, j2 in ops:
        if t == "equal":
            # same-shape bl, different target raw
            for k in range(i2 - i1):
                a, b = gl[i1 + k], ml[j1 + k]
                if CALL.match(a) and CALL.match(b) and a != b:
                    out.append(("reloc-callee (forgiven, not a real diff)", 0, a + " => " + b))
            continue
        G, M = gl[i1:i2], ml[j1:j2]
        near = any(CALL.match(l) for l in G + M + gl[i2:i2 + 4] + ml[j2:j2 + 4])
        if not near:
            continue
        u = max(len(G), len(M))
        c = classify(G, M, gl[i2:i2 + 4], ml[j2:j2 + 4])
        if c == "other" and not any(CALL.match(l) for l in G + M):
            c = "ret narrowing" if any(WID.match(l) for l in G + M) else "pre-call other"
        out.append((c, u, " ; ".join(G[:4]) + "  =>  " + " ; ".join(M[:4])))
    return where, out, ""


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--min", type=int, default=1); ap.add_argument("--max", type=int, default=40)
    ap.add_argument("--sample", type=int, default=300); ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--jobs", type=int, default=0); ap.add_argument("--list", default=""); ap.add_argument("--codeonly", action="store_true")
    a = ap.parse_args()
    t0 = time.time()
    rows = [r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")
            if r["status"] == "differ" and a.min <= int(r["diffs"]) <= a.max]
    tot = len(rows); totw = sum(int(r["diffs"]) for r in rows)
    if a.sample and a.sample < tot:
        random.Random(a.seed).shuffle(rows); rows = rows[:a.sample]
    import poolsize
    n = a.jobs or poolsize.workers(150, share=0.25, items=len(rows))
    units, fns, ex, err = collections.Counter(), collections.defaultdict(set), collections.defaultdict(list), collections.Counter()
    sw = sum(int(r["diffs"]) for r in rows)
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as pool:
        for w, h, e in pool.map(hunks, [(r["where"], r["path"]) for r in rows], chunksize=8):
            if h is None:
                err[e.split(":")[0]] += 1; continue
            for c, u, s in h:
                units[c] += u; fns[c].add(w)
                if len(ex[c]) < (5 if not a.list else 5) and (not a.codeonly or ':' not in w): ex[c].append((w, s[:150]))
    if a.list:
        print("\n".join(sorted(fns.get(a.list, ())))); return
    print("callhunk: %d rows differ %d..%d (%d words); sample %d (%d words), errors %s, %d workers, %.0fs" %
          (tot, a.min, a.max, totw, len(rows), sw, dict(err), n, time.time() - t0))
    for c, u in units.most_common():
        print("%-14s hunk words %6d (%4.1f%% of sample words) fns %4d" % (c, u, 100.0 * u / max(sw, 1), len(fns[c])))
        for w, s in ex[c]:
            print("    %s  %s" % (w, s))


if __name__ == "__main__":
    main()
