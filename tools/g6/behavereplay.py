"""behavereplay.py (g6t930): keep rule A (b) on drafts we already have. Rows whose kept draft has a fresh 'unequal' verdict;
their other drafts (drafts.db, one per drafter family) whose aligned is at most max(5, 10%) worse than the kept one; the
verdict of each (behave, memoised in cache/behave/memo.tsv); the equal/weak ones judged on both games and offered under
bestof (rule A takes them; the meaning guard still runs).
  behavereplay.py [--max N] [--jobs J] [--dry]     (run with $G6_ROOT/venv/bin/python: unicorn)"""
import argparse
import re
import sqlite3
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import behaverule  # noqa: E402
import bestof  # noqa: E402


def cands(best, cap):
    """[(where, text, a_kept, a_alt, origin)] in the (b) window, closest aligned first"""
    unequal = {w: r for w, r in best.items() if r.get("status") == "differ" and bestof._al(r.get("aligned")) is not None
               and behaverule.old_verdict(r, w) == "unequal"}
    con = sqlite3.connect(str(bestof.G6 / "cache" / "sweep" / "drafts.db"), timeout=60)
    out = []
    for w, key, origin, aligned, text in con.execute("select w, key, origin, aligned, text from d where status='differ' and aligned is not null"):
        r = unequal.get(w)
        if r is None or key == r.get("key") or not text:
            continue
        a_o, a_n = bestof._al(r["aligned"]), int(aligned)
        if a_n - a_o <= max(5, a_o // 10):
            out.append((w, text, a_o, a_n, origin))
    con.close()
    out.sort(key=lambda c: (c[3] - c[2], c[0]))
    return unequal, out[:cap] if cap else out


def stale_cands(best):
    """g6t993: drafts closer than the kept one whose stored unequal verdict is a stale v1 callargs one
    (behaverule.stale; rule A blocked them or would) -> (wheres in the rule A block log, same shape as cands)"""
    import match
    import behave
    blocked = set()
    try:
        for ln in open(bestof.G6 / "logs" / "behaverule.tsv", encoding="utf-8"):
            f = ln.rstrip("\n").split("\t")
            if len(f) >= 3 and f[2] in ("behave-unequal", "behave-tie-block"):
                blocked.add(f[1])
    except OSError:
        pass
    ars = {}

    def arity_of(w):
        try:
            im = match.locate(w)[0]
        except BaseException:       # noqa
            return None
        if im.name not in ars:
            ars[im.name] = (behave.Arity(im), behave.Arity(im, listed=False))
        return ars[im.name]
    con = sqlite3.connect(str(bestof.G6 / "cache" / "sweep" / "drafts.db"), timeout=60)
    out = []
    for w, key, origin, aligned, text in con.execute("select w, key, origin, aligned, text from d where status='differ' and aligned is not null"):
        r = best.get(w)
        if r is None or r.get("status") != "differ" or key == r.get("key") or not text:
            continue
        a_o = bestof._al(r.get("aligned"))
        if a_o is None or int(aligned) >= a_o:
            continue
        if behaverule.stale(w, behaverule.lookup(w, text), arity_of):
            out.append((w, text, a_o, int(aligned), origin))
    con.close()
    out.sort(key=lambda c: (c[3] - c[2], c[0]))
    return blocked, out




def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--max", type=int, default=300)     # local: at most a 300-row sample (CPU rule); 0 = all, only with --dry
    ap.add_argument("--jobs", type=int, default=2)
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--stale", action="store_true", help="g6t993: re-check closer drafts rule A blocked on a stale v1 callargs verdict")
    ap.add_argument("--judge-max", type=int, default=300)
    a = ap.parse_args()
    if a.max <= 0 and not a.dry:
        sys.exit("behavereplay: --max 0 (all) only with --dry locally")
    t0 = time.time()
    best = bestof.table()
    unequal, cs = stale_cands(best) if a.stale else cands(best, 0)
    # --max caps the verdicts computed HERE (CPU rule); alternates with a stored verdict (batch job results) all count
    n = 0
    keep = []
    for c in cs:
        if a.stale or behaverule.lookup(c[0], c[1]) is None:
            n += 1
            if a.max and n > a.max:
                continue
        keep.append(c)
    cs = keep
    t1 = time.time()
    print("behavereplay: %d rows with a fresh unequal verdict, %d alternates in the (b) window (cap %d); %.1f s" % (len(unequal), len(cs), a.max, t1 - t0), flush=True)
    if a.dry:
        return      # count only: no verdicts computed
    import behave
    todo = [(w, t, behave.text_key(t), 32) for w, t, _, _, _ in cs if a.stale or behaverule.lookup(w, t) is None]
    res = behave.pool_map(behave._row_job, todo, max(1, a.jobs))
    for r in res:
        behaverule._COMPUTED[(r["where"], r["key"])] = r
        r["v"] = str(behave.VERSION)
    mp = behaverule.memo_path()
    new = not mp.exists() or mp.stat().st_size == 0
    with open(mp, "a", encoding="utf-8", newline="\n") as f:
        if new:
            f.write("\t".join(behave.COLS) + "\n")
        for r in res:
            f.write("\t".join(str(r.get(c, "")).replace("\t", " ").replace("\n", " ") for c in behave.COLS) + "\n")
    t2 = time.time()
    import collections
    vs = [behaverule.verdict(w, t, compute=False) for w, t, _, _, _ in cs]
    print("verdicts of the alternates: %s; %d computed in %.1f s" % (dict(collections.Counter(v or "unknown" for v in vs)), len(todo), t2 - t1), flush=True)
    good = [c for c, v in zip(cs, vs) if v in ("equal", "weak")]
    per = {}
    for c in good:
        if c[0] not in per or c[3] < per[c[0]][3]:
            per[c[0]] = c
    print("rows with an equal/weak alternate: %d (aligned kept %d -> alt %d)" % (
        len(per), sum(c[2] for c in per.values()), sum(c[3] for c in per.values())), flush=True)
    if not per:
        return
    if a.judge_max and len(per) > a.judge_max:      # CPU rule: at most a 300-row judge batch locally; best aligned gain first
        top = sorted(per.values(), key=lambda c: (c[3] - c[2], c[0]))[:a.judge_max]
        per = {c[0]: c for c in top}
        print("judging the %d with the best aligned gain (--judge-max)" % len(per), flush=True)
    items = []
    for w, t, _, _, _ in per.values():
        m = re.search(r"^//! (\S+) (\S+)", t, re.M)
        items.append((w, m.group(2) if m else w, t))
    got = bestof.judge(items, "behavereplay")
    t3 = time.time()
    rows = []
    for g in got:
        if g and g[1] == "differ":
            rows.append(g + (bestof.ALIGNED.get((g[0], bestof._key(g[4]))),))
    before = {w: (best[w]["diffs"], best[w].get("aligned")) for w in per}
    kept = bestof.offer(rows, "behaverule") if rows else 0
    after = bestof.table()
    dw = sum(int(after[w]["diffs"]) - int(before[w][0]) for w in per if after[w]["diffs"].isdigit() and str(before[w][0]).isdigit())
    da = sum(bestof._al(after[w].get("aligned")) - bestof._al(before[w][1]) for w in per
             if bestof._al(after[w].get("aligned")) is not None and bestof._al(before[w][1]) is not None)
    print("judged %d (%.1f s), offered %d, kept %d; words %+d aligned %+d; reasons %s" % (
        len(items), t3 - t2, len(rows), kept, dw, da, {k: v for k, v in bestof.REASONS.items() if v}), flush=True)
    print("behavereplay: total %.1f s" % (time.time() - t0))


if __name__ == "__main__":
    main()
