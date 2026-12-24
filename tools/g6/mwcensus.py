"""g6t654: census of meaning-wrong kept drafts (gamemeaning.wrongkinds: VFP argument registers / store widths vs the game).

  python3 -I tools/g6/mwcensus.py [--sample N] [--shard I/K] [--jobs J] [--merge]
  python3 -I tools/g6/mwcensus.py --argshift     # g6t1026: text-only kind argshift -> cache/sweep/mw_argshift.tsv (then --merge)

Rows: cache/sweep/best.tsv, status differ, game scope (config/scope.tsv class game). Each shard compiles its rows on both games
(gamemeaning.py wrong, one process per game and chunk) and writes cache/sweep/mw_shard_I.tsv (where, key, kinds, err);
--merge folds the shards into cache/sweep/meaning_wrong.tsv (read by bestof.offer and bin/words.py: MEANWRONG n words) and prints the census.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import ramdir
import argparse
import csv
import json
import os
import random
import subprocess
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"
OUT = SW / "meaning_wrong.tsv"


def rows():
    sys.path.insert(0, str(HERE))
    from scopecheck import read_scope
    game = {r["where"] for r in read_scope(ROOT) if r["class"] in WORK_CLASSES}
    with open(SW / "best.tsv", encoding="utf-8", newline="") as f:
        return [r for r in csv.DictReader(f, delimiter="\t") if r["status"] == "differ" and r["where"] in game and r["path"]]


def run(rs, njobs, chunk=40):
    jobs = []
    for i, r in enumerate(rs):
        try:
            text = open(r["path"], encoding="utf-8").read()
        except OSError:
            continue
        jobs.append({"id": i, "where": r["where"], "text": text})
    res = {}
    with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as td:
        todo = []
        for v in ("as-rev2", "or-rev2"):
            for c in range(0, len(jobs), chunk):
                jf = Path(td) / ("%s_%d.json" % (v, c))
                jf.write_text(json.dumps(jobs[c:c + chunk]))
                todo.append((v, jf, Path(td) / ("%s_%d.out" % (v, c))))
        running = []
        def reap(block):
            for p in list(running):
                if p[0].poll() is not None or block:
                    p[0].wait()
                    running.remove(p)
                    try:
                        for x in json.loads(p[3].read_text()):
                            res.setdefault(x["id"], {})[p[1]] = x
                    except (OSError, ValueError):
                        pass
                    return
        for v, jf, of in todo:
            while len(running) >= njobs:
                reap(False)
                time.sleep(0.5)
            pr = subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", str(HERE / "gamemeaning.py"), "wrong", str(jf), str(of)],
                                  env=dict(os.environ, MATCH_VERSION=v), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, cwd=str(ROOT))
            running.append((pr, v, jf, of))
        while running:
            reap(True)
    out = []
    for i, r in enumerate(rs):
        if i not in res:
            continue
        kinds, err = set(), []
        for v, x in res[i].items():
            if "err" in x:
                err.append(v[:2] + ":" + x["err"])
            else:
                kinds.update(x["wrong"])
        out.append((r["where"], r["key"], ",".join(sorted(kinds)), ";".join(err)))
    return out


def short_candidates(rs, scope=None):
    """g6t1094: the kept rows kind 'short' can flag (no compile): best.tsv size (ours, bytes) known and under
    gamemeaning.SHORT_WORDS of the scope body, game body >= SHORT_MIN_GWORDS words"""
    import gamemeaning
    if scope is None:
        from scopecheck import read_scope
        scope = {r["where"]: r for r in read_scope(ROOT)}
    out = []
    for r in rs:
        s = scope.get(r["where"])
        try:
            g, m = int(s["body"]), int(r["size"])
        except (TypeError, ValueError, KeyError):
            continue
        if m > 0 and g >= 4 * gamemeaning.SHORT_MIN_GWORDS and m < gamemeaning.SHORT_WORDS * g:
            out.append(r)
    return out


ARGSHIFT = SW / "mw_argshift.tsv"
DATASYM = SW / "mw_datasym.tsv"


def argshift_pass(rs):
    """g6t1026: text-only census of kind argshift (regfix.argshift: a filler parameter on an argument register the game reads,
    or (g6t1083 argdead) a used parameter below the lowest argument register the game reads);
    no compile, one entry-register walk per row. Writes cache/sweep/mw_argshift.tsv (where, key, kinds, err), folded by --merge."""
    import hashlib
    sys.path.insert(0, str(HERE.parent))
    import regfix
    out = []
    for r in rs:
        try:
            text = open(r["path"], encoding="utf-8").read()
        except OSError:
            continue
        if regfix.argshift(r["where"], text):
            out.append((r["where"], hashlib.sha1(text.encode()).hexdigest()[:16], "argshift", ""))
    with open(ARGSHIFT, "w", encoding="utf-8", newline="") as f:
        f.write("where\tkey\tkinds\terr\n")
        for o in out:
            f.write("\t".join(o) + "\n")
    return out


def fold(allr, extra):
    """g6t1026: union the argshift rows into the shard census: the same key gets both kinds; a census row of another (older)
    key is replaced by the argshift row (the argshift pass reads the current best.tsv)"""
    for w, k, kinds, err in extra:
        o = allr.get(w)
        if o and o[1] == k:
            ks = [x for x in o[2].split(",") if x]
            allr[w] = (w, k, ",".join(ks + [x for x in kinds.split(",") if x not in ks]), o[3])
        else:
            allr[w] = (w, k, kinds, err)
    return allr


def current_keys():
    """{where: key} of cache/sweep/best.tsv (the kept drafts)"""
    try:
        with open(SW / "best.tsv", encoding="utf-8") as f:
            return {r["where"]: r["key"] for r in csv.DictReader(f, delimiter="\t")}
    except OSError:
        return {}


def merge():
    allr = {}
    for f in sorted(SW.glob("mw_shard_*.tsv"), key=lambda p: p.stat().st_mtime):      # g6t863: the newest shard wins (name order let an old shard override a fresh census)
        for l in open(f, encoding="utf-8").read().splitlines()[1:]:
            w, k, kinds, err = (l.split("\t") + ["", "", "", ""])[:4]
            allr[w] = (w, k, kinds, err)
    # g6t1026: argshift is a text census (--argshift), not a shard kind: fold it in, else keep the argshift rows of the
    # current meaning_wrong.tsv (a --merge without mw_argshift.tsv dropped 474 rows once, g6t1027)
    if DATASYM.exists():       # g6t1113: datasym is a text census too (datasym.py census), folded like argshift
        fold(allr, [r for r in (tuple((l.split("\t") + ["", "", "", ""])[:4]) for l in open(DATASYM, encoding="utf-8").read().splitlines()[1:])])
    src = ARGSHIFT if ARGSHIFT.exists() else OUT
    if src.exists():
        fold(allr, [r for r in (tuple((l.split("\t") + ["", "", "", ""])[:4]) for l in open(src, encoding="utf-8").read().splitlines()[1:])
                    if "argshift" in r[2].split(",")])
    # g6t1032: kind 'dropped' is a text kind too (varargs0.py mark / gamemeaning.dropped_args, written straight into
    # meaning_wrong.tsv): keep it from the current file for the same key, or for a where no shard has
    if OUT.exists():
        keep = []
        cur = current_keys()
        for l in open(OUT, encoding="utf-8").read().splitlines()[1:]:
            w, k, kinds, err = (l.split("\t") + ["", "", "", ""])[:4]
            if "dropped" in kinds.split(",") and (w not in allr or allr[w][1] == k):
                keep.append((w, k, "dropped", err))
            elif "dropped" in kinds.split(",") and cur.get(w) == k and allr[w][1] != k:
                # g6t1083: the shard judged an OLDER draft of the row; the dropped mark is of the kept one (a merge
                # after varargs0 mark lost 1160 such rows): the current key wins, the stale shard kinds go
                allr[w] = (w, k, "", "")
                keep.append((w, k, "dropped", err))
        fold(allr, keep)
    with open(OUT, "w", encoding="utf-8", newline="") as f:
        f.write("where\tkey\tkinds\terr\n")
        for r in sorted(allr.values()):
            if r[2]:
                f.write("\t".join(r) + "\n")
    import collections
    c = collections.Counter()
    for r in allr.values():
        c["rows"] += 1
        c["err"] += bool(r[3])
        for k in r[2].split(","):
            if k:
                c[k] += 1
        c["wrong"] += bool(r[2])
    print("census:", dict(c))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sample", type=int)
    ap.add_argument("--shard", default="0/1")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--merge", action="store_true")
    ap.add_argument("--tag", default="")
    ap.add_argument("--argshift", action="store_true", help="g6t1026: text-only argshift census (then --merge)")
    ap.add_argument("--wheres", help="g6t1094: only the rows listed in this file (first tab field of each line), e.g. the "
                    "kind-'short' candidates (our size under 0.8 of the game body)")
    ap.add_argument("--short-list", action="store_true", help="g6t1094: write tmp/mw_short_cand.txt, the rows whose kept size is "
                    "under gamemeaning.SHORT_WORDS of the game body (the only rows kind 'short' can flag), then --wheres it")
    a = ap.parse_args()
    if a.merge:
        return merge()
    if a.argshift:
        t = time.time()
        rs = rows()
        out = argshift_pass(rs)
        print("argshift: %d of %d rows in %.1f s" % (len(out), len(rs), time.time() - t))
        return
    if a.short_list:
        rs = short_candidates(rows())
        p = G6 / "tmp" / "mw_short_cand.txt"
        p.write_text("".join(r["where"] + "\n" for r in rs))
        print("short candidates: %d rows -> %s" % (len(rs), p))
        return
    rs = rows()
    if a.wheres:
        ws = {l.split("\t")[0].strip() for l in open(a.wheres, encoding="utf-8") if l.strip()}
        rs = [r for r in rs if r["where"] in ws]
    rs.sort(key=lambda r: r["where"])
    if a.sample:
        random.Random(654).shuffle(rs)
        rs = rs[:a.sample]
    i, k = map(int, a.shard.split("/"))
    rs = rs[i::k]
    t = time.time()
    out = run(rs, a.jobs)
    with open(SW / ("mw_shard_%s%d.tsv" % (a.tag, i)), "w", encoding="utf-8", newline="") as f:
        f.write("where\tkey\tkinds\terr\n")
        for r in out:
            f.write("\t".join(r) + "\n")
    print("shard %s: %d rows in %.0f s, wrong %d, err %d" % (a.shard, len(out), time.time() - t, sum(1 for r in out if r[2]), sum(1 for r in out if r[3])))


if __name__ == "__main__":
    main()
