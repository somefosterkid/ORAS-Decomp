"""inlinescore: rescore every kept best draft with the inlinefix.py variants (g6t122).

  python3 -I tools/g6/inlinescore.py [--max-diffs N] [--limit N] [--land] [--jobs N]

Pool = cache/sweep/best.tsv rows that differ. Each draft's inlinefix variants (block copies -> CopyBlockTo)
are written to $G6_ROOT/tmp/inlinescore/ and judged in one batch (match.check_parallel: objcache, result
cache, so a rerun judges only new texts). Prints drafts tried, closer (and the words won), worse, matches;
farm/inlinefix.tsv lists every result. Closer drafts are offered to bestof.py (origin inlinefix).
--only seg --origin segmine: only the segfix.py edits (g6t170), farm/segmine_score.tsv, offered as segmine.
--land copies the matches into src/<prog>/{m2c,autoport}/ (one-function sources, none existing).
Jobs: min(nproc, half MemAvailable / (per-compile RSS x 1.5)).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import bestof
import config
import inlinefix
import match
import segfix
import timing

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
WORK = G6 / "tmp" / "inlinescore"
RSS_MB = 300        # armcc under wibo + the match.py worker, measured peak per compile slot


def jobs_by_memory():
    with open("/proc/meminfo") as f:
        avail = next(int(l.split()[1]) for l in f if l.startswith("MemAvailable")) // 1024
    return max(1, min(len(os.sched_getaffinity(0)) or 4, int(avail / 2 / (RSS_MB * 1.5))))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--max-diffs", type=int, default=100000)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--land", action="store_true")
    ap.add_argument("--dry", action="store_true", help="judge only: no bestof offer")
    ap.add_argument("--only", default="", help="variant labels with this prefix (seg: the segfix edits)")
    ap.add_argument("--origin", default="inlinefix", help="bestof origin and farm/<origin>.tsv (segmine)")
    a = ap.parse_args()
    t0 = time.time()
    jobs = a.jobs or jobs_by_memory()
    WORK.mkdir(parents=True, exist_ok=True)
    listed = {match.canon_where(r["where"]) for r in csv.DictReader(open(config.CONFIG / "matched.csv"))}
    rows = [r for r in bestof.table().values() if r["status"] == "differ" and int(r["diffs"]) <= a.max_diffs
            and match.canon_where(r["where"]) not in listed]     # stale rows of functions matched since
    js, keys = [], []
    for r in sorted(rows, key=lambda r: r["where"]):
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.MARKER.search(text)
        if not m:
            continue
        for lab, new in (segfix.variants(text) if a.only.startswith("seg") else inlinefix.variants(text)):
            if not lab.startswith(a.only):
                continue
            p = WORK / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
            js.append((str(p), [(r["where"], m.group(2))], new))
            keys.append((r, lab, new))
        if a.limit and len(js) >= a.limit:
            break
    t1 = time.time()
    print("pool: %d differing drafts, %d variants (%.1f s)" % (len(rows), len(js), t1 - t0), flush=True)
    res = match.check_parallel(js, workers=jobs)
    t2 = time.time()
    closer = worse = same = err = 0
    won = 0
    matches, offers, out = [], [], []
    for (r, lab, new), (results, tricks) in zip(keys, res):
        st, d = (results[0][0], results[0][1]) if results else ("error", 0)
        old = int(r["diffs"])
        if st in ("match", "match?") and not tricks:
            matches.append((r, new))
            won += old
            offers.append((r["where"], "match", 0, int(r["size"]), new))
        elif st == "differ" and d < old:
            closer += 1
            won += old - d
            offers.append((r["where"], "differ", d, int(r["size"]), new))
        elif st == "differ" and d > old:
            worse += 1
        elif st == "differ":
            same += 1
        else:
            err += 1
        out.append((r["where"], lab, r["origin"], old, st, d))
    with open(G6 / "farm" / ("inlinefix.tsv" if a.origin == "inlinefix" else a.origin + "_score.tsv"), "w") as f:
        f.write("where\tvariant\torigin\tbefore\tstatus\tdiffs\n")
        for o in out:
            f.write("\t".join(map(str, o)) + "\n")
    kept = bestof.offer(offers, a.origin) if offers and not a.dry else 0
    print("judged %d variants (%.1f s, %d jobs): %d match, %d closer, %d same, %d worse, %d error; "
          "words closer %d; bestof kept %d" % (len(js), t2 - t1, jobs, len(matches), closer, same, worse, err,
                                               won, kept))
    if a.land:      # this run's matches and the ones an earlier run already handed to bestof
        got = {r["where"] for r, _ in matches}
        for r in bestof.table().values():
            if r["origin"] == a.origin and r["status"] == "match" and r["where"] not in got:
                matches.append((r, Path(r["path"]).read_text(encoding="utf-8")))
        land(matches)
    timing.log("inlinescore" + ("" if a.origin == "inlinefix" else "_" + a.origin), time.time() - t0, time.process_time(), len(js),
               "match %d closer %d words %d" % (len(matches), closer, won))


def land(matches):
    root = HERE.parent.parent
    listed = {match.canon_where(r["where"]) for r in csv.DictReader(open(config.CONFIG / "matched.csv"))}
    for r, text in matches:
        w = match.canon_where(r["where"])
        places = {match.canon_where(x) for x, _ in match.MARKER.findall(text)}
        if w in listed or places != {w} or '#include "/' in text:
            print("land: skip %s" % w)
            continue
        mod, _, addr = w.rpartition(":")
        prog = mod or "main"
        kind = "m2c" if "//m2c-draft" in text else "autoport"
        dest = root / "src" / prog / kind / ("%s_%08X.cpp" % (prog, int(addr, 16)))
        if dest.exists():
            print("land: skip %s (%s exists)" % (w, dest))
            continue
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_text(text, encoding="utf-8", newline="\n")
        print(dest)


if __name__ == "__main__":
    main()
