#!/usr/bin/env python3
"""checkcall.py ROWS_FILE OUTDIR [--jobs N] | --offer OUTDIR
The game's check macro calls the empty sub_00126174 with three zeros (mov r2,#0; mov r1,r2; mov r0,r2). Kept drafts
that pass fewer or more arguments miss that set-up. Rewrites the calls to (0, 0, 0): all of them, then site by site;
keeps the variant closest to the game (aligned distance). ROWS_FILE: WHEREs of open rows."""
import argparse, json, multiprocessing, os, re, sys, tempfile, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import ramdir  # noqa: E402,F401
import structsearch  # noqa: E402

NAME = "sub_00126174"
CALL = re.compile(r"\bsub_00126174\s*\(([^()]*(?:\([^()]*\)[^()]*)*)\)(?=\s*[;,)])")
DECL = re.compile(r'^([ \t]*(?:extern\s+(?:"C"\s+)?)?(?:static\s+)?[A-Za-z_][\w \t\*]*?\bsub_00126174\s*)\(([^()]*)\)(\s*;)', re.M)
ORIGIN = "checkcall"


def sites(text):
    """call spans that are not the declaration and do not already pass (0, 0, 0)"""
    decl = [m.span() for m in DECL.finditer(text)]
    out = []
    for m in CALL.finditer(text):
        if any(a <= m.start() < b for a, b in decl):
            continue
        if [x.strip() for x in m.group(1).split(",")] != ["0", "0", "0"]:
            out.append(m)
    return out


def rewrite(text, picked):
    for m in sorted(picked, key=lambda m: -m.start()):
        text = text[:m.start()] + NAME + "(0, 0, 0)" + text[m.end():]
    rest = sites(text)

    def fix(d):
        p = d.group(2).strip()
        n = 0 if p in ("", "void") else len(p.split(","))
        if p == "..." or (n == 3 and not rest):
            return d.group(0)
        return d.group(1) + ("(s32, s32, s32)" if not rest else "(...)") + d.group(3)
    return DECL.sub(fix, text)


def one(job):
    where, path, sym = job
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    try:
        text = Path(path).read_text(encoding="utf-8")
        S = sites(text)
        if not S:
            return dict(where=where, skip="no call to change")
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="checkcall-") as ram:
            J = structsearch.Judge(where, sym, text, ram)

            def score(ts):
                return [None if r is None else (structsearch.align(J.game, r[0])[0], abs(len(J.game) - len(r[0]))) for r in J.many(ts)]
            base, full = score([text, rewrite(text, S)])
            if base is None:
                return dict(where=where, error="kept does not compile " + J.err[:120])
            best, bt = base, None
            if full is not None and full < best:
                best, bt = full, rewrite(text, S)
            # subsets: greedy, one more site per round
            picked, budget, prev = [], 58, None
            left = list(range(len(S)))
            while len(S) > 1 and left and budget >= len(left):
                ts = [rewrite(text, [S[i] for i in picked + [k]]) for k in left]
                budget -= len(ts)
                got = [(r, k, t) for r, k, t in zip(score(ts), left, ts) if r is not None]
                if not got:
                    break
                r, k, t = min(got)
                # sites alike in effect are taken together while the distance does not grow
                if picked and r > prev:
                    break
                prev = r
                picked.append(k)
                left.remove(k)
                if r < best:
                    best, bt = r, t
                elif r > base:
                    break
            return dict(where=where, sym=sym, start=base[0], end=best[0], n=J.compiles, text=bt)
    except (Exception, SystemExit) as e:        # noqa
        return dict(where=where, error=repr(e)[:200])


def main():
    p = argparse.ArgumentParser()
    p.add_argument("rows", nargs="?")
    p.add_argument("out")
    p.add_argument("--jobs", type=int, default=8)
    p.add_argument("--offer", action="store_true")
    a = p.parse_args()
    import bestof, match
    out = Path(a.out)
    if a.offer:
        recs = [json.loads(l) for l in (out / "rows.jsonl").read_text().splitlines()]
        items = [(r["where"], r["sym"], r["text"]) for r in recs if r.get("text")]
        before = {w: dict(r) for w, r in bestof.table().items() if w in {i[0] for i in items}}
        res = bestof.judge_pool(items, ORIGIN, workers=a.jobs)
        bestof.offer([r for r in res if r], ORIGIN)
        after = bestof.table()
        al = lambda r: int(r["aligned"]) if (r.get("aligned") or "").isdigit() else 0
        wd = lambda r: int(r["diffs"] or 0)
        moved = [w for w, _, _ in items if after[w].get("key") != before[w].get("key")]
        print("offered %d kept %d aligned %d -> %d words %d -> %d matches %d" % (
            len(items), len(moved), sum(al(before[w]) for w in moved), sum(al(after[w]) for w in moved),
            sum(wd(before[w]) for w in moved), sum(wd(after[w]) for w in moved), sum(after[w]["status"] == "match" for w in moved)))
        print("not kept:", " ".join(w for w, _, _ in items if w not in moved)[:600])
        print("reasons:", dict(bestof.REASONS))
        return
    out.mkdir(parents=True, exist_ok=True)
    tab = bestof.table()
    jobs = []
    for w in Path(a.rows).read_text().split():
        r = tab.get(w)
        if r and r["status"] == "differ":
            jobs.append((w, r["path"], match.marker_symbol(r["path"], w)))
    t0, recs = time.time(), []
    with multiprocessing.get_context("fork").Pool(a.jobs, maxtasksperchild=8) as pool, open(out / "rows.jsonl", "w") as f:
        for r in pool.imap_unordered(one, jobs):
            f.write(json.dumps(r) + "\n")
            recs.append(r)
    ok = [r for r in recs if "start" in r]
    better = [r for r in ok if r["end"] < r["start"] or r.get("text")]
    ch = os.times()
    print("rows %d judged %d errors %d no-site %d better %d aligned-gain %d compiles %d cpu %.1f min wall %.0f s" % (
        len(recs), len(ok), sum("error" in r for r in recs), sum("skip" in r for r in recs), len(better),
        sum(r["start"] - r["end"] for r in better), sum(r["n"] for r in ok),
        (ch.user + ch.system + ch.children_user + ch.children_system) / 60, time.time() - t0))
    for r in [r for r in recs if "error" in r][:4]:
        print(r)


if __name__ == "__main__":
    main()
