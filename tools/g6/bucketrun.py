"""bucketrun (g6t424): judge one or more beam variants modules over a closeness bucket, with an own judge pool.

  python3 -I tools/g6/bucketrun.py MODULE[,MODULE..] [--bucket ALA|ALB|ALC|ALD|ALL] [--limit N] [--jobs N]
                                   [--offer] [--where W ...]

The bucket is closeness.pct_line's (game scope, best.tsv aligned over body/4: ALA <= 10%, ALB <= 25%, ALC <= 50%,
ALD > 50%). Every best draft of the bucket gets the modules' variants (variants(text) -> [(label, text)]), all judged
in one match.check_parallel batch (objcache: content-hashed, a rerun compiles nothing); no beam lock (the candidate
files live in cache/bucketrun/c). Prints per label: candidates, errors, better / equal / worse drafts, words gained,
matches; g6t435: every winner's aligned distance is measured (the base's too when best.tsv has none) and a winner
bestof.keeps would refuse on aligned is dropped before the offer (bestof fell back to words only without it);
--offer hands each draft's best better variant to bestof (origin = the module name; bestof keeps a row only
when it beats the kept one). Rows: farm/bucketrun_MODULE.tsv. Workers: poolsize (all cores, memory-sized, 25% share).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import csv
import hashlib
import importlib
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import ramdir  # noqa: E402  first: .pyc files to RAM
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
WORK = G6 / "cache" / "bucketrun"


def tsv(p):
    with open(p, encoding="utf-8") as f:
        return list(csv.DictReader(f, delimiter="\t"))


def where_list(args):
    """--where values: row names, @FILE or the path of a list file (first column of each line; g6t1187: a list file
    was read as a row name and gave 0 drafts without an error)"""
    out = set()
    for a in args:
        f = Path(a[1:] if a.startswith("@") else a)
        if a.startswith("@") or f.is_file():
            out.update(ln.split()[0] for ln in f.read_text().splitlines() if ln.strip() and not ln.startswith("#"))
        else:
            out.add(a)
    return out


def bucket_rows(name):
    """best.tsv differ rows of game-scope functions in bucket name (closeness.pct_line's rule)"""
    best = {}
    for r in tsv(G6 / "cache" / "sweep" / "best.tsv"):
        if r["status"] not in ("differ", "hack"):
            continue
        if r["status"] == "hack":       # a 0-word draft with a lint trick: pct_line counts it at 0 (ALA)
            r["diffs"] = "0"
        a = r.get("aligned") or ""
        d = 0 if r["status"] == "hack" else int(a) if a.isdigit() else int(r["diffs"]) if (r["diffs"] or "").isdigit() else None
        if d is not None:
            best[r["where"]] = (d, r)
    out = []
    for s in tsv(ROOT / "config" / "scope.tsv"):
        if s["class"] not in WORK_CLASSES or s["where"] not in best:
            continue
        d, r = best[s["where"]]
        n = max(int(s["body"]) // 4, 1)
        p = 100.0 * min(d, n) / n
        k = "ALA" if p <= 10 else "ALB" if p <= 25 else "ALC" if p <= 50 else "ALD"
        if name in (k, "ALL") and (r.get("diffs") or "").isdigit():
            r["_bk"] = k
            out.append(r)
    return out


VSTATE = G6 / "cache" / "beam" / "variants_state.tsv"      # g6t469: shared with beam --variants


class _Reg:
    """g6t746: a beam module whose name is not a file (quirk = quirkfix.own_variants); applies stays optional"""
    def __init__(self, fn):
        self.variants = fn
        self.applies = getattr(fn, "applies", None)


def load_module(name):
    """g6t746: the module file when there is one, else the beam registry entry of that name (quirk, ...).
    g6t959: a pass of idiompass.PASSES goes through its adapter (beam's (label, text) form; stackagg's known-header form)"""
    import idiompass
    if name in idiompass.PASSES:
        return _Reg(idiompass.adapter(name))
    try:
        return importlib.import_module(name)
    except ImportError:
        import beam
        for n, _, fn in beam.modules():
            if n == name:
                return _Reg(fn)
        raise


def mod_stamp(name):
    """same stamp as beam.mod_stamp((name,)): content hash of the module file, so a worktree run counts after merge"""
    if not (HERE / (name + ".py")).is_file():
        import beam
        for n, fs, _ in beam.modules():
            if n == name:
                return beam.mod_stamp(fs)
    f = HERE / (name + ".py")
    return hashlib.sha1(f.read_bytes() if f.is_file() else b"").hexdigest()[:12]


ALNEAR = {}      # g6t737: candidate file -> aligned, for differ candidates within SLACK words that are not words-better


def near_aligned(job, r, new, v, slack):
    """g6t737: the aligned of a words-equal/near candidate when the kept row's aligned is known (objcache: the judge
    just built it), else None. bucketrun ranked by words only: g6t735 saw 1 of 21 'better' where hand_judge found 8
    closer on aligned, and the early stop dropped modules whose wins were aligned-only."""
    o = r.get("aligned") or ""
    if not o.isdigit() or v is None or v == 0 or v < int(r["diffs"]) or v > int(r["diffs"]) + slack:
        return None
    try:
        import aligned as _al
        Path(job[0]).write_text(new, encoding="utf-8")
        al = _al.of_items(job[0], job[1])[0]
    except Exception:
        return None
    return al if al >= 0 else None


def judge_chunked(match, jobs, meta, n, stop, chunk=600):
    """check_parallel in chunks; a kind (module:label) with >= stop non-better results and no better one is dropped
    from the later chunks (g6t469: 17k of 20k candidates came out identical). Dropped entries get None."""
    base = {}
    for r, name, lab, new in meta:
        base.setdefault(r["where"], int(r["diffs"]))
    res = [None] * len(jobs)
    dead, bad, good = set(), collections.Counter(), collections.Counter()
    for i in range(0, len(jobs), chunk if stop else len(jobs) or 1):
        idx = [k for k in range(i, min(i + (chunk if stop else len(jobs)), len(jobs)))
               if meta[k][1] + ":" + meta[k][2] not in dead]
        if not idx:
            continue
        got = match.check_parallel([jobs[k] for k in idx], workers=n)
        for k, g in zip(idx, got):
            res[k] = g
            r, name, lab, new = meta[k]
            kind = name + ":" + lab
            st, d = g[0][0][0], g[0][0][1]
            v = 0 if st in ("match", "match?") else int(d) if st == "differ" else None
            al = near_aligned(jobs[k], r, new, v, int(os.environ.get("BESTOF_SLACK", "4"))) if st == "differ" and not g[1] else None
            if al is not None:
                ALNEAR[jobs[k][0]] = al
            if v is not None and not g[1] and (v < int(r["diffs"]) or (al is not None and al < int(r["aligned"]))):
                good[kind] += 1     # g6t737: aligned-closer within SLACK counts as better (keep rule C)
            else:
                bad[kind] += 1
            if stop and bad[kind] >= stop and not good[kind]:
                dead.add(kind)
    if dead:
        print("bucketrun: early stop (>=%d non-better, 0 better): %s; %d candidates not judged"
              % (stop, " ".join(sorted(dead)), sum(1 for x in res if x is None)), flush=True)
    return res


def cpu():
    t = os.times()
    return t.user + t.system + t.children_user + t.children_system


def offer_near(near, n):
    """g6t443: the variants within SLACK words of their draft judged on both games with aligned; bestof's keep rule
    (aligned closer counts as much as words closer) picks per draft and per module."""
    import bestof
    todo = []
    for w, cs in near.items():
        m = re.search(r"^//! (\S+) (\S+)", Path(cs[0][1]["path"]).read_text(encoding="utf-8", errors="replace"), re.M)
        for c in cs:
            todo.append((w, m.group(2) if m else w, c))
    got = bestof.judge_pool([(w, sym, c[4]) for w, sym, c in todo], "bucketrun", workers=n)
    tab = bestof.table()
    per = collections.defaultdict(list)
    for (w, _, c), g in zip(todo, got):
        if g and g[1] in ("differ", "match", "match?"):
            al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
            per[(w, c[2])].append((g[1], g[2], al, g + (al,)))
    kept = 0
    by = collections.defaultdict(list)
    for (w, name), cs in per.items():
        old = tab.get(w)
        pick = bestof.pick_close(old, cs, name) if old else None
        if pick:
            by[name].append(pick)
    for name, rows in by.items():
        kept += bestof.offer(rows, name)
    print("near: %d candidates, %d judged, aligned-aware offer kept %d" % (len(todo), sum(map(len, per.values())), kept), flush=True)
    return kept


def main():
    sys.path.insert(0, str(HERE))
    import bestof
    bestof.main_checkout_guard("bucketrun", __file__)
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("modules")
    ap.add_argument("--bucket", default=None, help="default ALA; ALL when --where is given")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--where", nargs="*")
    ap.add_argument("--sample", type=int, default=0, help="N drafts, stratified by bucket (ALA..ALD, proportional, every "
                    "bucket >= 1; deterministic by where hash): judge a new module on ~300 first")
    ap.add_argument("--stop", type=int, default=200, help="early stop: a variant kind (module:label) with this many "
                    "equal/worse/error candidates and 0 better in the run is dropped from later chunks (0 = off)")
    ap.add_argument("--lines", choices=["hunks"], default=None, help="g6t640 (PM8 B2): judge a candidate only when it edits a "
                    "source line (+-1) that owns a length-changing hunk of the draft's game diff (tools/g6/hunklines.py)")
    ap.add_argument("--retry", action="store_true", help="ignore beam's variants_state (rerun done draft/module pairs)")
    a = ap.parse_args()
    import match
    import poolsize
    import timing
    t0, c0 = time.time(), cpu()
    mods = [(m, load_module(m)) for m in a.modules.split(",")]
    if a.bucket is None:
        a.bucket = "ALL" if a.where else "ALA"
    rows = bucket_rows(a.bucket)
    if a.where:
        want = where_list(a.where)
        rows = [r for r in rows if r["where"] in want]
        out = want - {r["where"] for r in rows}
        if out:     # g6t1187: rows were dropped silently; only the draft count showed it
            print("bucketrun: %d of %d --where rows skipped (not an open row of the work scope in bucket %s): %s%s" % (
                len(out), len(want), a.bucket, " ".join(sorted(out)[:8]), " ..." if len(out) > 8 else ""))
    if a.sample and len(rows) > a.sample:
        by_b = collections.defaultdict(list)
        for r in rows:
            by_b[r["_bk"]].append(r)
        pick = []
        for b in sorted(by_b):
            g = sorted(by_b[b], key=lambda r: hashlib.sha1(r["where"].encode()).hexdigest())
            pick += g[:max(1, round(a.sample * len(g) / len(rows)))]
        rows = pick
    if a.limit:
        rows = rows[:a.limit]
    (WORK / "c").mkdir(parents=True, exist_ok=True)
    jobs, meta = [], []
    vdone = set(l.rstrip("\n") for l in open(VSTATE, encoding="utf-8")) if VSTATE.is_file() and not a.retry else set()
    stamps = {n: mod_stamp(n) for n, _ in mods}
    noop = 0
    seen, skipped = [], 0       # (where, key, module) pairs tried now, recorded after the offer
    texts_all = {}
    hl, nhl_gen, nhl_kept, nhl_none = {}, 0, 0, 0
    if a.lines:
        import hunklines
        from concurrent.futures import ProcessPoolExecutor
        n0 = poolsize.workers(60, items=len(rows), share=0.25)
        with ProcessPoolExecutor(n0) as ex:
            for r, ls in zip(rows, ex.map(hunklines.owner_lines_safe, [r["where"] for r in rows], [r["path"] for r in rows], chunksize=4)):
                hl[r["where"]] = ls
        print("bucketrun: hunk lines for %d rows (%d unknown)" % (len(hl), sum(1 for v in hl.values() if v is None)), flush=True)
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"], re.compile(r"^//! (\S+) (\S+)", re.M))
        if not m:
            continue
        items = [(match.canon_where(m.group(1)), m.group(2))]
        texts_all[r["where"]] = text
        for name, mod in mods:
            pk = "%s\t%s\t%s\t%s" % (r["where"], r.get("key", ""), name + ("+hunks" if a.lines else ""), stamps[name])
            if pk in vdone:
                skipped += 1
                continue
            seen.append(pk)
            try:
                ap = getattr(mod, "applies", None)      # g6t470: optional cheap prefilter
                vs = mod.variants(text) if ap is None or ap(text) else []
            except Exception:
                vs = []
            if a.lines:
                ls = hl.get(r["where"])
                if ls is None:
                    nhl_none += len(vs)
                    vs = []
                else:
                    nhl_gen += len(vs)
                    vs = [(l, t) for l, t in vs if hunklines.touches(text, t, ls)]
                    nhl_kept += len(vs)
            for lab, new in vs:
                if new == text:         # g6t470: a no-op rewrite is the draft itself (its verdict is the row's)
                    noop += 1
                    continue
                h = hashlib.sha1(new.encode()).hexdigest()[:12]
                p = WORK / "c" / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), h))
                jobs.append((str(p), items, new))
                meta.append((r, name, lab.rstrip("0123456789") or lab, new))
    t1 = time.time()
    if a.lines:
        print("bucketrun --lines hunks: %d candidates generated, %d kept (touch a hunk line), %d dropped for rows without lines"
              % (nhl_gen, nhl_kept, nhl_none), flush=True)
    if skipped:
        print("bucketrun: %d draft/module pairs already done (beam variants_state), skipped" % skipped, flush=True)
    n = a.jobs or poolsize.workers(300, items=len(jobs), share=0.25)
    print("bucketrun %s: %d drafts in %s, %d candidates, %d workers (read %.1f s)"
          % (a.modules, len(rows), a.bucket, len(jobs), n, t1 - t0), flush=True)
    # g6t470: identical variant texts (several modules or labels produce the same rewrite of a draft) share one file name;
    # judge each once and fan the verdict out
    first, uniq = {}, []
    for k, j in enumerate(jobs):
        if j[0] not in first:
            first[j[0]] = len(uniq)
            uniq.append(k)
    print("bucketrun: %d candidates, %d distinct texts (%d duplicates, %d no-op rewrites dropped)"
          % (len(jobs), len(uniq), len(jobs) - len(uniq), noop), flush=True)
    ures = judge_chunked(match, [jobs[k] for k in uniq], [meta[k] for k in uniq], n, a.stop)
    res = [ures[first[j[0]]] for j in jobs]
    t2 = time.time()
    stat = collections.defaultdict(collections.Counter)
    best = {}
    allwin = {}
    near = {}
    SLACK = int(os.environ.get("BESTOF_SLACK", "4"))
    texts = texts_all
    for k, ((r, name, lab, new), rk) in enumerate(zip(meta, res)):
        if rk is None:
            continue
        results, tricks = rk
        st, d = results[0][0], results[0][1]
        s = stat[name + ":" + lab]
        s["cand"] += 1
        if st == "hack" or (st in ("match", "match?") and tricks) or st not in ("match", "match?", "differ"):
            s["err"] += 1
            continue
        v = 0 if st in ("match", "match?") else int(d)
        base = int(r["diffs"])
        win = v < base or (v == 0 and st != "differ" and r["status"] == "hack")     # a hack row's clean match
        s["better" if win else "equal" if v == base else "worse"] += 1
        an = ALNEAR.get(jobs[k][0])
        if not win and an is not None and an < int(r["aligned"]):
            s["albetter"] += 1      # g6t737: words-equal/near but aligned closer (offered via offer_near)
            s["algain"] += int(r["aligned"]) - an
        if win:
            s["gain"] += base - v
            s["match"] += v == 0
        if win:
            allwin.setdefault(r["where"], []).append((v, r, name, lab, new, k))     # g6t715: ranked by aligned below
        if v != 0 and v <= base + SLACK and new != texts.get(r["where"]):
            near.setdefault(r["where"], []).append((v, r, name, lab, new))     # g6t443: aligned may be closer
    # g6t435: the aligned distance of every winner (bestof's keep rule needs it: words better but aligned more than
    # SLACK worse is refused; without it bestof fell back to words only). objcache: the judge just built these.
    import aligned as _al
    import bestof
    alg, acnt, refused = {}, collections.Counter(), set()
    import rankkey
    for w, ws in allwin.items():
        ok = []         # g6t715: every words-winner gets its aligned; the pick is (aligned, words), not words
        for (v, r, name, lab, new, k) in ws:
            if v == 0:
                ok.append((rankkey.key(0, 0), (v, r, name, lab, new, k)))
                continue
            try:
                Path(jobs[k][0]).write_text(new, encoding="utf-8")     # check_parallel's candidate file is gone by now
                al = _al.of_items(jobs[k][0], jobs[k][1])[0]
                o = r.get("aligned") or ""
                o = int(o) if o.isdigit() else _al.of_items(r["path"], jobs[k][1])[0]
            except Exception:
                al, o = -1, -1
            if al < 0 or o < 0:
                ok.append((rankkey.key(v, None), (v, r, name, lab, new, k)))
                continue
            acnt["known"] += 1
            if not bestof.keeps(dict(r, aligned=str(o)), name, "differ", v, al):
                acnt["refused"] += 1
                continue
            ok.append((rankkey.key(v, al), (v, r, name, lab, new, k), al, o))
        if not ok:
            refused.add(w)
            continue
        top = min(ok, key=lambda x: x[0])
        best[w] = top[1]
        if len(top) == 4:
            alg[w] = top[2]
            acnt["closer"] += top[2] < top[3]
            acnt["farther"] += top[2] > top[3]
            acnt["delta"] += top[3] - top[2]
    t3 = time.time()
    for j in jobs:
        try:
            os.remove(j[0])
        except OSError:
            pass
    for k, s in sorted(stat.items()):
        print("  %-22s cand %5d err %5d better %4d al-better %4d equal %5d worse %5d gain %5d al-gain %5d match %3d"
              % (k, s["cand"], s["err"], s["better"], s["albetter"], s["equal"], s["worse"], s["gain"], s["algain"], s["match"]))
    gain = sum(int(r["diffs"]) - v for v, r, *_ in best.values())
    for w in refused:
        best.pop(w, None)
    print("aligned of winners: %d known, %d refused (aligned > bestof SLACK farther); kept %d closer, %d farther, "
          "net %+d aligned closer (%.1f s)" % (acnt["known"], acnt["refused"], acnt["closer"], acnt["farther"],
                                              acnt["delta"], t3 - t2), flush=True)
    print("drafts better %d (words %d, matches %d) of %d; judge %.1f s" % (
        len(best), gain, sum(1 for v, *_ in best.values() if v == 0), len(rows), t2 - t1), flush=True)
    mname = a.modules.replace(",", "+")
    if len(mname) > 80:         # g6t592: a 25-module list overflowed the file name limit
        mname = mname[:60] + "_%s" % hashlib.sha1(a.modules.encode()).hexdigest()[:10]
    out = G6 / "farm" / ("bucketrun_%s.tsv" % mname)
    with open(out, "w", encoding="utf-8") as f:
        f.write("where\tmodule\tlabel\tbase\tdiffs\n")
        for w, (v, r, name, lab, new, k) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%d\n" % (w, name, lab, r["diffs"], v))
    kept = 0
    if a.offer:
        import bestof
        by = collections.defaultdict(list)
        for w, (v, r, name, lab, new, k) in best.items():
            by[name].append((w, "match" if v == 0 else "differ", v, int(r.get("size") or 0), new, alg.get(w)))
        for name, items in by.items():
            kept += bestof.offer(items, name)
        print("offered %d, bestof kept %d" % (len(best), kept), flush=True)
        kept += offer_near(near, n)
        if seen:        # only an offered run counts as done (beam's rule: its results reached bestof)
            with open(VSTATE, "a", encoding="utf-8") as f:
                f.write("".join(pk + "\n" for pk in seen))
    timing.log("bucketrun." + a.modules, time.time() - t0, cpu() - c0, len(jobs),
               "%s: %d drafts, %d better, %d kept" % (a.bucket, len(rows), len(best), kept))


if __name__ == "__main__":
    main()
