#!/usr/bin/env python3
"""g6t1004 twinspread: spread hand-rebuilt rows to their near-twins.

Donors = kept rows whose best.tsv origin matches --origin (default: tonight's hand rebuilders hand_g6t9xx/hand_g6t1xxx).
Targets = fuzzytwin work-scope targets (differ >= 3 words or error) whose abstracted instruction stream is >= --min
similar to a donor (fuzzytwin.neighbours: shingle prefilter + SequenceMatcher over immediates/pool/callee-masked tokens)
and whose own words/len ratio is worse than the donor's. Candidates come from twindraft.shape_candidates (twinxfer.clone:
callees + pool references retargeted by position, renamed to the target symbol; plus const / constall variants), are
judged by twindraft.judge_candidates (keep rule C + rule A) and offered under origin 'twinspread' (guard on).

  twinspread.py --stats                    donor/target census only
  twinspread.py --sample 300 --offer       judge a sample (local: <= 300 targets, poolsize workers <= 4)
  twinspread.py --list FILE                write the target list (for a batch job)
"""
import argparse
import collections
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "twinspread"
DEF_ORIGIN = r"^hand_g6t(9\d\d|1\d\d\d)$"


def ratio(r, n):
    """aligned (the primary metric; words when aligned is unknown) / game length of a best.tsv row (match = 0)"""
    if not r:
        return None
    if r["status"] == "match":
        return 0.0
    if r["status"] == "differ" and str(r.get("aligned", "")).isdigit() and n:
        return int(r["aligned"]) / n
    if r["status"] == "differ" and str(r["diffs"]).isdigit() and n:
        return int(r["diffs"]) / n
    return None


def donors_of(tab, fns, pat):
    rx = re.compile(pat)
    return {w for w, r in tab.items() if rx.search(r.get("origin", "")) and w in fns and r["status"] in ("differ", "match")
            and len(fns[w][0]) >= 6}


def pick(nn, tab, fns, don, lo, margin):
    """[(target, [donor, best first])]: donors >= lo similar whose ratio is >= margin below the target's"""
    out = []
    for u, row in nn.items():
        ur = ratio(tab.get(u), len(fns[u][0]))
        dn = []
        for s, m in row[3]:
            if m == u or m not in don or s < lo:
                continue
            mr = ratio(tab.get(m), len(fns[m][0]))
            if mr is None or (ur is not None and mr > ur - margin):
                continue
            dn.append(m)
        if dn:
            out.append((u, dn))
    out.sort(key=lambda t: t[0])
    return out


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--origin", default=DEF_ORIGIN, help="regex over best.tsv origin: the donor rows")
    ap.add_argument("--min", type=float, default=0.80, help="lowest masked-token similarity of a donor")
    ap.add_argument("--margin", type=float, default=0.02, help="donor words/len must be this much below the target's")
    ap.add_argument("--donors", type=int, default=3, help="donors cloned per target")
    ap.add_argument("--sample", type=int, default=0, help="random sample of N targets (seed 1004)")
    ap.add_argument("--where-file", dest="where_file", help="only these targets")
    ap.add_argument("--list", help="write the target list here and stop")
    ap.add_argument("--stats", action="store_true")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--jobs", type=int)
    ap.add_argument("--dump", help="write the candidates that did not compile to DIR (twindraft --dump)")
    a = ap.parse_args(argv)
    import bestof
    import fuzzytwin
    import twindraft
    import twinxfer
    t0 = time.time()
    tab, fns, have = bestof.table(), twinxfer.load_all(), twinxfer.matched()
    don = donors_of(tab, fns, a.origin)
    tg = fuzzytwin.targets(fns, have)
    t1 = time.time()
    nn = fuzzytwin.neighbours(fns, don, tg)
    targets = pick(nn, tab, fns, don, a.min, a.margin)
    t2 = time.time()
    st = collections.Counter(mod="cro" if 0 else "")
    for u, dn in targets:
        st["cross_module" if dn[0].split(":")[0] != u.split(":")[0] else "same_module"] += 1
    print("twinspread: %d donors, %d work targets, %d with a closer near-twin donor %s (load %.1f s, search %.1f s)"
          % (len(don), len(tg), len(targets), dict((k, v) for k, v in st.items() if v), t1 - t0, t2 - t1), flush=True)
    if a.stats:
        for u, dn in targets[:40]:
            print("  %s <- %s" % (u, ",".join(dn[:3])))
        return
    if a.where_file:
        ws = set(Path(a.where_file).read_text().split())
        targets = [t for t in targets if t[0] in ws]
    if a.sample and len(targets) > a.sample:
        targets = sorted(random.Random(1004).sample(targets, a.sample))
    if a.list:
        Path(a.list).write_text("".join(u + "\n" for u, _ in targets), encoding="utf-8")
        print("listed %d targets in %s" % (len(targets), a.list))
        return
    cands, why = twindraft.shape_candidates(targets, tab, fns, have, ndon=a.donors)
    t3 = time.time()
    print("candidates: %d targets, %d texts %s (%.1f s)" % (len(cands), sum(map(len, cands.values())), dict(why), t3 - t2), flush=True)
    if a.dump:
        twindraft.DUMP[0] = a.dump
    keep, js, donor = twindraft.judge_candidates(cands, tab, a.jobs)
    t4 = time.time()
    print("judged: %s (%.1f s)" % (dict(js), t4 - t3), flush=True)
    for x in keep:
        r = tab.get(x[0])
        print("  %s <- %s: %s/%s -> %s/%s (aligned/words)" % (x[0], donor[x[0]], r.get("aligned") if r else "-", r["diffs"] if r else "-",
                                                      bestof.ALIGNED.get((x[0], bestof._key(x[4])), "-"), 0 if x[1] == "match" else x[2]))
    if a.offer and keep:
        del bestof.GAINS[:]
        bestof.ROW_WHY.clear()
        kept = bestof.offer(keep, ORIGIN)
        print("offer: %d kept, %d words closer" % (kept, sum(x - y for _, x, y in bestof.GAINS)), flush=True)
        for x in keep:
            if x[0] in bestof.ROW_WHY:
                print("  not kept %s: %s" % (x[0], bestof.ROW_WHY[x[0]]), flush=True)
    try:
        import timing
        timing.log("twinspread", time.time() - t0, 0, sum(map(len, cands.values())), "")
    except Exception:       # noqa: timing log is optional
        pass


if __name__ == "__main__":
    main()
