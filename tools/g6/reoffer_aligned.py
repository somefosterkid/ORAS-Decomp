"""g6t602: fill drafts.db aligned for game differ drafts within bestof.SLACK words of the kept row, then re-offer those
bestof.keeps() accepts through the normal guarded offer (judge_pool -> offer: source guard, then gamemeaning).

  python3 -I tools/g6/reoffer_aligned.py [--limit N] [--fill-only] [--dry]

aligned is computed per game (MATCH_VERSION children, like aligned.fill) on the draft text and stored per (where, fam)."""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import hashlib
import json
import os
import re
import sqlite3
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof

HERE = Path(__file__).resolve().parent
# g6t754: every mergeq KEEP re-judged the same ~2,080 keeps()-accepted drafts (117 runs, ~2,000 each, 1-30 kept):
# remember (where, draft key, kept key) under the judge stamp; retry only after TRIED_TTL_H or a stamp change
TRIED = bestof.G6 / "cache" / "reoffer_aligned_tried.tsv"
TRIED_TTL_H = 12.0


def judge_stamp():
    try:
        sys.path.insert(0, str(HERE))
        import bestrejudge
        return bestrejudge.stamp()[:16]
    except Exception:
        return ""


def load_tried(st, now, path=None):
    """{(where, draft key, kept key)} tried under stamp ST within TRIED_TTL_H of NOW"""
    out = set()
    try:
        for l in open(str(path or TRIED), encoding="utf-8"):
            c = l.rstrip("\n").split("\t")
            if len(c) == 5 and c[0] == st and now - float(c[4]) < TRIED_TTL_H * 3600:
                out.add((c[1], c[2], c[3]))
    except (OSError, ValueError):
        pass
    return out


def save_tried(st, now, triples, path=None):
    """append the tried triples; the file is rewritten without stale lines when it passes 20k lines"""
    p = Path(path or TRIED)
    keep = []
    try:
        old = p.read_text(encoding="utf-8").splitlines()
    except OSError:
        old = []
    if len(old) > 20000:
        for l in old:
            c = l.split("\t")
            try:
                if len(c) == 5 and c[0] == st and now - float(c[4]) < TRIED_TTL_H * 3600:
                    keep.append(l)
            except ValueError:
                pass
        p.write_text("".join(x + "\n" for x in keep), encoding="utf-8")
    with open(str(p), "a", encoding="utf-8") as fh:
        for w, dk, bk in triples:
            fh.write("%s\t%s\t%s\t%s\t%.0f\n" % (st, w, dk, bk, now))


def dominating(acc, best):
    """g6t754: (where, text key) of candidates whose stored aligned is more than SLACK below the kept row's: under rule
    C the kept row can never displace them back, so re-judging them cannot ping-pong; judge_pool's history skip hid
    1,552 such keeps()-accepted drafts (sample 30: all 30 kept, +164 aligned -53 words)"""
    for r in acc:
        ka = bestof._al(best[r[0]].get("aligned"))
        if r[5] is not None and ka is not None and r[5] < ka - bestof.SLACK:
            yield r[0], hashlib.sha1(r[7].encode()).hexdigest()[:16]


def delta(before, after, wheres):
    """(words closer, aligned closer, new matches) over WHERES only: the whole-table diff counted every concurrent
    keep (logged +210,797 aligned / -3,452 aligned for runs that kept 15-30 rows)"""
    dw = da = m = 0
    for w in wheres:
        if w not in before or w not in after:
            continue
        wo, ao = before[w]
        b = after[w]
        wn, an = bestof._words(b["status"], b["diffs"], None), bestof._al(b.get("aligned"))
        dw += wo - wn
        if ao is not None and an is not None:
            da += ao - an
        m += wn == 0 and wo != 0
    return dw, da, m


def wanted(b, origin, status, diffs, al, key, refill=False, nofill=()):
    """is a stored draft (ORIGIN, STATUS, DIFFS, AL = its aligned or None, KEY) a candidate against the kept row B?
    g6t796: a draft that was never measured (AL None) is one whatever its words when the kept row has an aligned: the
    word window hid 15,955 stored game drafts (ghidra 6,520, m2c 6,337, twin 3,013) from the primary metric (1,500
    sampled: 74 were >= SLACK aligned closer than the kept row). NOFILL {(where, key, 'nofill')}: drafts whose fill
    failed under this judge stamp (they do not compile), kept out so they are not compiled again every run."""
    if refill:
        return True     # g6t736: stored aligned may predate the exact (Myers) metric: recompute every one
    if al is not None and bestof.keeps(b, origin, status, diffs, al):
        return True     # g6t729: aligned-first rule (g6t715) keeps rows whose words are far higher, so no word window
    if al is None and bestof._al(b.get("aligned")) is not None and (b["where"], key, "nofill") not in nofill:
        return True
    return diffs <= int(b["diffs"]) + bestof.SLACK


def candidates(limit=0, refill=False, nofill=()):
    """[(where, fam, origin, status, diffs, aligned, key, text)] game drafts that wanted() takes for a kept differ row"""
    scope = {s["where"] for s in csv.DictReader(open(bestof.G6 / "oras" / "config" / "scope.tsv"), delimiter="\t") if s["class"] in WORK_CLASSES}
    best = bestof.table()
    c = sqlite3.connect(str(bestof.DIR / "drafts.db"), timeout=60)
    out = []
    for w, fam, origin, status, diffs, al, key, text in c.execute(
            "select w, fam, origin, status, diffs, aligned, key, text from d where status in ('differ','match')"):
        b = best.get(w)
        if w not in scope or not b or b["status"] != "differ" or b["key"] == key:
            continue
        if not wanted(b, origin, status, diffs, al, key, refill, nofill):
            continue
        out.append((w, fam, origin, status, diffs, None if refill else al, key, text))
    c.close()
    return out[:limit] if limit else out


def fill(rows):
    """aligned (max over both games) for rows lacking it; writes drafts.db; returns {(w, fam): aligned}"""
    todo = [r for r in rows if r[5] is None]
    tmp = bestof.G6 / "tmp" / ("reoffer_aligned_%d" % os.getpid())
    tmp.mkdir(parents=True, exist_ok=True)
    jobs = []
    for r in todo:
        p = tmp / (r[6] + ".cpp")
        p.write_text(r[7], encoding="utf-8")
        jobs.append([r[0], str(p)])
    inp = tmp / "in.json"
    json.dump(jobs, open(inp, "w"))
    procs = {v: subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", str(HERE / "aligned.py"), "_fill", str(inp), str(inp) + "." + v],
                                 env=dict(os.environ, MATCH_VERSION=v), cwd=str(HERE.parent.parent)) for v in ("as-rev2", "or-rev2")}
    for p in procs.values():
        p.wait()
    got = [json.load(open(str(inp) + "." + v)) for v in procs]
    res = {}
    for r, a, b in zip(todo, *got):
        if min(a, b) >= 0:
            res[(r[0], r[1])] = (r[6], max(a, b))
    c = sqlite3.connect(str(bestof.DIR / "drafts.db"), timeout=60)
    for (w, fam), (k, a) in res.items():
        c.execute("update d set aligned=? where w=? and fam=? and key=?", (a, w, fam, k))
    c.commit()
    c.close()
    for f in tmp.iterdir():
        f.unlink()
    tmp.rmdir()
    return len(todo), len(res), [(r[0], r[6]) for r in todo if (r[0], r[1]) not in res]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--fill-only", action="store_true")
    ap.add_argument("--refill", action="store_true", help="recompute aligned for ALL game candidates (exact metric, g6t736)")
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--retry", action="store_true", help="ignore cache/reoffer_aligned_tried.tsv (g6t754)")
    ap.add_argument("--nofill", action="store_true", help="only rows whose aligned is already in drafts.db (g6t729)")
    a = ap.parse_args()
    t0 = time.time()
    st0 = judge_stamp()
    unfillable = load_tried(st0, t0) if st0 and not a.retry else set()
    rows = candidates(a.limit, a.refill, unfillable)
    if a.nofill:
        rows = [r for r in rows if r[5] is not None]
    print("candidates %d (%.0fs)" % (len(rows), time.time() - t0), flush=True)
    if a.dry:
        return
    t1 = time.time()
    # g6t796: a draft whose fill failed under this judge stamp stays a candidate (words path) but is not compiled again
    n, ok, bad = (0, 0, []) if a.nofill else fill([r for r in rows if (r[0], r[6], "nofill") not in unfillable])
    print("aligned filled %d/%d (%.0fs)" % (ok, n, time.time() - t1), flush=True)
    if st0 and bad:     # g6t796: a draft that does not compile is not filled again under this judge stamp
        save_tried(st0, t0, [(w, k, "nofill") for w, k in bad])
        unfillable |= {(w, k, "nofill") for w, k in bad}
    if a.fill_only:
        return
    best = bestof.table()
    rows = candidates(a.limit, False, unfillable)
    if a.nofill:
        rows = [r for r in rows if r[5] is not None]
    acc = [r for r in rows if bestof.keeps(best[r[0]], r[2], r[3], r[4], r[5])]
    st, now = judge_stamp(), time.time()
    tried = load_tried(st, now) if st and not a.retry else set()
    n0 = len(acc)
    acc = [r for r in acc if (r[0], r[6], best[r[0]]["key"]) not in tried]
    print("keeps() accepts %d of %d (%d tried under stamp %s within %.0f h)" % (len(acc), len(rows), n0 - len(acc), st,
                                                                                TRIED_TTL_H), flush=True)
    items = []
    for r in acc:
        m = re.search(r"^//! (\S+) (\S+)", r[7], re.M)
        items.append((r[0], m.group(2) if m else r[0], r[7]))
    force = set(dominating(acc, best))
    print("strictly dominating (aligned > %d closer, judged although in history): %d" % (bestof.SLACK, len(force)), flush=True)
    t2 = time.time()
    got = bestof.judge_pool(items, "reoffer602", force=force)
    print("judged %d in %.0fs" % (len(items), time.time() - t2), flush=True)
    if st:
        save_tried(st, now, [(r[0], r[6], best[r[0]]["key"]) for r, g in zip(acc, got) if g])     # judged ones only
    per = {}
    for r, g in zip(acc, got):
        if g and g[1] in ("differ", "match", "match?"):
            al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
            per.setdefault(r[2], {}).setdefault(r[0], []).append(g + (al,))
    before = {w: (bestof._words(b["status"], b["diffs"], None), bestof._al(b.get("aligned"))) for w, b in best.items()}
    kept = 0
    for o, ws in per.items():
        rs = [min(c, key=lambda g: bestof.rank(g[1], g[2])) for c in ws.values()]
        kept += bestof.offer(rs, o)
    dw, da, m = delta(before, bestof.table(), {w for d in per.values() for w in d})
    print("offered %d kept %d words closer %d aligned closer %d matches %d (%.0fs total)" % (
        sum(len(v) for d in per.values() for v in d.values()), kept, dw, da, m, time.time() - t0))


if __name__ == "__main__":
    main()
