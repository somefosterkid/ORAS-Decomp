"""famcensus (g6t492): cluster every game function by instruction shape; find families with a matched or near member.

  python3 -I tools/g6/famcensus.py [--min-sim 0.80] [--top 30]     # -> farm/families.tsv, farm/famsrc.tsv

Functions: the ARM rows of twinxfer.load_all (registers kept; immediates, pool words and callees abstracted, as
fuzzytwin.py). Unmatched = farm/farcause.tsv rows (the game-scope pool); matched = twinxfer.matched() plus the best.tsv
'match' rows. Edges: every unmatched function against ALL functions (4-gram shingle index, Jaccard prefilter, then
difflib ratio >= --min-sim over the abstracted tokens and a length ratio >= 0.8); clusters = connected components.
families.tsv: one row per cluster (>= 2 members, >= 1 unmatched): id, members, unmatched, matched, total words,
total aligned, best unmatched words, best member (matched or smallest words), whether a template exists
(a matched member or an unmatched one with <= --near words), modules, sample members.
famsrc.tsv: per unmatched member the best template (highest ratio among matched / near members) for template transfer.
"""
import argparse
import collections
import csv
import difflib
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import fuzzytwin as fz  # noqa: E402
import twinxfer  # noqa: E402
import workscope  # noqa: E402

G6 = twinxfer.G6
NEAR = 8


def iv(x):
    try:
        return int(x)
    except (TypeError, ValueError):
        return None


def load_state():
    best = {}
    with open(G6 / "cache" / "sweep" / "best.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            best[r["where"]] = r
    pool = {}
    with open(G6 / "farm" / "farcause.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            b = best.get(r["where"])
            w = iv(b["diffs"]) if b and b["status"] == "differ" else None
            pool[r["where"]] = (r["status"], w if w is not None else iv(r["body"]) // 4 if iv(r["body"]) else 0,
                                iv(b["aligned"]) if b and b["status"] == "differ" and iv(b.get("aligned")) is not None
                                else iv(r["aligned"]) or 0)
    # g6t1014: farcause.tsv is a dated snapshot (12-16) of game scope only: the 1,031 lib-nw rows and later scope
    # additions were missing, so their families were never seen and members were written as 'match'. Add every
    # unmatched work-scope row of best.tsv (game + lib-nw) that farcause lacks.
    for w, b in best.items():
        if w not in pool and b["status"] != "match" and workscope.in_work_scope(w):
            pool[w] = (b["status"], iv(b["diffs"]) or 0, iv(b.get("aligned")) or 0)
    have = set(twinxfer.matched())
    have |= {w for w, r in best.items() if r["status"] == "match"}
    return best, pool, have


def edges(fns, pool, have, a):
    sh, post = {}, collections.defaultdict(list)
    allw = [w for w in fns if len(fns[w][0]) >= 8]
    for w in allw:
        s = fz.shingles(fz.abs_toks(w, fns[w][0]))
        sh[w] = s
        for x in s:
            post[x].append(w)
    big = {x for x, ws in post.items() if len(ws) > fz.DFMAX}
    out = {}
    for u in pool:
        if u not in sh:
            continue
        s = sh[u] - big
        if not s:
            continue
        cnt = collections.Counter()
        for x in s:
            cnt.update(post[x])
        ut = fz.abs_toks(u, fns[u][0])
        res = []
        for m, c in cnt.most_common(40):
            if m == u or c / (len(s) + len(sh[m]) - c) < a.min_sim * 0.6:
                break
            mt = fz.abs_toks(m, fns[m][0])
            if min(len(mt), len(ut)) < a.min_sim * max(len(mt), len(ut)):
                continue
            sm = difflib.SequenceMatcher(None, ut, mt, autojunk=False)
            if sm.real_quick_ratio() < a.min_sim or sm.quick_ratio() < a.min_sim:
                continue
            r = sm.ratio()
            if r >= a.min_sim:
                res.append((r, m))
        if res:
            out[u] = sorted(res, reverse=True)
    return out


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--min-sim", type=float, default=0.80)
    p.add_argument("--near", type=int, default=NEAR)
    p.add_argument("--top", type=int, default=30)
    p.add_argument("--noreg", action="store_true", help="also abstract registers (same code, other register allocation)")
    p.add_argument("--draft", action="store_true", help="after the census: template transfer of famsrc.tsv, judge both games, offer 'famtpl'")
    p.add_argument("--members", metavar="TSV", help="write every member (family id, where, status, words, aligned) to TSV "
                   "and leave families.tsv/famsrc.tsv untouched (families.tsv only lists 4 sample members)")
    a = p.parse_args()
    t0 = time.time()
    best, pool, have = load_state()
    fns = twinxfer.load_all()
    t1 = time.time()
    if a.noreg:
        reg = re.compile(r"\b(r\d+|sp|lr|pc|ip|fp|sl|[sdq]\d+)\b")
        fz._ABS.update({w: [reg.sub("R", fz.abstract(t)) for t in f[0]] for w, f in fns.items()})
    ed = edges(fns, pool, have, a)
    t2 = time.time()
    par = {}

    def find(x):
        while par.setdefault(x, x) != x:
            par[x] = par[par[x]]
            x = par[x]
        return x
    for u, res in ed.items():
        for r, m in res:
            par[find(u)] = find(m)
    cl = collections.defaultdict(list)
    for x in list(par):
        cl[find(x)].append(x)
    rows, src = [], []
    for root, mem in cl.items():
        un = [m for m in mem if m in pool]
        if len(mem) < 2 or not un:
            continue
        ma = [m for m in mem if m in have]
        tot_w = sum(pool[m][1] for m in un)
        tot_a = sum(pool[m][2] for m in un)
        bw = min(pool[m][1] for m in un)
        near = [m for m in un if pool[m][0] == "differ" and pool[m][1] <= a.near]
        tpl = ma + near
        rows.append([0, len(mem), len(un), len(ma), tot_w, tot_a, bw, "matched" if ma else ("near" if near else "none"),
                     ",".join(sorted({m.rpartition(":")[0] or "code.bin" for m in mem}))[:60],
                     " ".join(sorted(mem)[:4]), root])
        tset = set(tpl)
        for m in un:
            if m in tset:
                continue
            c = [(r, t) for r, t in ed.get(m, ()) if t in tset]
            if c:
                src.append((root, m, pool[m][0], pool[m][1], pool[m][2], c[0][1], "matched" if c[0][1] in have else "near",
                            c[0][0]))
    rows.sort(key=lambda r: -r[4])
    for i, r in enumerate(rows):
        r[0] = i
    ids = {r[10]: r[0] for r in rows}
    if a.members:
        with open(a.members, "w", encoding="utf-8") as f:
            f.write("family\twhere\tstatus\twords\taligned\tfam_words\n")
            for r in rows:
                for m in sorted(cl[r[10]]):
                    st = pool[m] if m in pool else ("match", 0, 0) if m in have else ("other", 0, 0)
                    f.write("%d\t%s\t%s\t%d\t%d\t%d\n" % (r[0], m, st[0], st[1], st[2], r[4]))
        print("famcensus: members of %d families -> %s (%.1f s)" % (len(rows), a.members, time.time() - t0))
        return
    with open(G6 / "farm" / "families.tsv", "w", encoding="utf-8") as f:
        f.write("id\tmembers\tunmatched\tmatched\twords\taligned\tbest_words\ttemplate\tmodules\tsample\n")
        for r in rows:
            f.write("\t".join(str(x) for x in r[:10]) + "\n")
    with open(G6 / "farm" / "famsrc.tsv", "w", encoding="utf-8") as f:
        f.write("family\twhere\tstatus\twords\taligned\ttemplate\tkind\tsim\n")
        for s in src:
            f.write("%d\t%s\t%s\t%d\t%d\t%s\t%s\t%.4f\n" % ((ids[s[0]],) + s[1:]))
    c = collections.Counter(r[7] for r in rows)
    print("famcensus: %d functions, %d unmatched pool, %d edges-sources; %d families (%s); load %.1f s, edges %.1f s"
          % (len(fns), len(pool), len(ed), len(rows), dict(c), t1 - t0, t2 - t1))
    print("template transfers possible: %d members, %d words, %d aligned" % (
        len(src), sum(s[3] for s in src), sum(s[4] for s in src)))
    for r in rows[:a.top]:
        print("%3d mem %3d un %3d ma %3d words %6d al %6d best %4d %-7s %s" % tuple(r[:9]))
    import timing
    timing.log("famcensus", time.time() - t0, time.process_time(), len(rows))
    if a.draft:
        draft(fns, src, have)


def draft(fns, src, have):
    """clone each template (matched source, or the near member's best draft) onto its family members, judge, offer"""
    import bestof
    import rundir
    import timing
    t0 = time.time()
    hv = twinxfer.matched()
    work = rundir.make("famtpl_work", keep=False)
    rows, meta, why = [], {}, collections.Counter()
    for fam, u, st, w, al, m, kind, sim in src:
        if m in hv:
            msym, msrc = hv[m]
        else:
            r = bestof.get(m)
            msym, msrc = fz.target_symbol(m), (r or {}).get("path")
        usym = fz.target_symbol(u)
        if not msym or not msrc or "::" in msym:
            why["tpl_unusable"] += 1
            continue
        if not usym or "::" in usym or usym.startswith("_Z") or re.search(r"_[0-9A-F]{8}$", usym):
            usym = None
        sym, text = twinxfer.clone(m, msym, msrc, u, fns[m], fns[u], 1, usym=usym)
        if not sym:
            why[text] += 1
            continue
        vs = [("clone", text)]
        cv = fz.const_variant(text, fz.const_map(fns[m][0], fns[u][0]))
        if cv:
            vs.append(("const", cv))
        for tag, t in vs:
            f = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", u), tag))
            f.write_text(t, encoding="utf-8", newline="\n")
            rows.append((str(f), u, sym))
            meta[(str(f), u)] = (tag, t, m, sim)
    t1 = time.time()
    res = fz.judge_both(rows) if rows else {}
    t2 = time.time()
    bestr = {}
    for (f, u), r in res.items():
        if u not in bestr or bestof.rank(r[0], r[1]) < bestof.rank(bestr[u][1][0], bestr[u][1][1]):
            bestr[u] = ((f, u), r)
    offer, better, words, match = [], 0, 0, 0
    old = {x[1]: (x[2], x[3]) for x in src}
    for u, (k, r) in sorted(bestr.items()):
        ost, od = old[u]
        if bestof.rank(r[0], r[1]) < bestof.rank(ost, od):
            better += 1
            if ost == "differ" and r[0] == "differ":
                words += od - r[1]
        if r[0] in ("differ", "match"):
            offer.append((u, r[0], r[1], r[2], meta[k][1]))
        match += r[0] == "match"
    kept = bestof.offer(offer, "famtpl") if offer else 0
    print("famtpl draft: %d targets, %d drafts (skipped %s, %.1f s), judged %.1f s; better %d (%d words), match %d, kept %d"
          % (len(src), len(rows), dict(why), t1 - t0, t2 - t1, better, words, match, kept))
    timing.log("famtpl_draft", time.time() - t0, time.process_time(), len(rows), "%d match" % match)


if __name__ == "__main__":
    main()
