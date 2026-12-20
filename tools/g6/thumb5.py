"""thumb5 (g6t791): the Thumb runtime objects were built for ARMv5TE, not for the MPCore.

In Thumb state '--cpu=MPCore' (ARMv6K) copies low registers with the flag-free 'mov r0, r1' (CPY, v6) and has
uxtb/uxth/sxtb/sxth/rev; the game's Thumb functions (the C library at the start of code.bin, scope thumb-runtime)
have 'movs r0, r1' (adds r0, r1, #0) and shift pairs: an older --cpu. 0x001003E8 matches under
'--cpu=5TE --thumb -O3 -Ospace' (project.toml flag sets thumb5 / thumb5Os), 1 word off under thumbOs.
'movs -> mov' is the only difference of 20 rows and one of the differences of 62 (census g6t791).

  variants(text) -> [(label, text)]   a //@flags: thumb | thumbOs line becomes thumb5 | thumb5Os (label t5), and
                                      the other optimisation goal of the pair (label t5x)
  python3 -I tools/g6/thumb5.py run [--offer] [--jobs N] [--all-thumb]   every differ best with a Thumb flag line,
                                      judged in one batch (objcache); --offer hands the closer ones to bestof (origin
                                      thumb5); --all-thumb: also the Thumb functions (config/scope.tsv mode) whose
                                      kept draft is built as ARM, under all four Thumb sets"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import hashlib
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
LINE = re.compile(r"^//@flags:[ \t]*(thumb|thumbOs)[ \t]*$", re.M)
SETS = {"thumb": ("thumb5", "thumb5Os"), "thumbOs": ("thumb5Os", "thumb5")}
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
ANYFLAG = re.compile(r"^//@flags:[^\n]*\n", re.M)


def applies(text):
    return bool(LINE.search(text))


def variants(text):
    m = LINE.search(text)
    if not m:
        return []
    a, b = SETS[m.group(1)]
    return [("t5", text[:m.start(1)] + a + text[m.end(1):]), ("t5x", text[:m.start(1)] + b + text[m.end(1):])]


def main():
    a = sys.argv[1:]
    if not a or a[0] != "run":
        print(__doc__)
        return
    import match
    import poolsize
    t0 = time.time()
    rows = [r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t") if r["status"] == "differ"]
    work = G6 / "tmp" / "thumb5"          # content-hashed candidate files, left for the object cache
    work.mkdir(parents=True, exist_ok=True)
    jobs, meta = [], []
    thumb_fn = {x["where"]: x.get("mode") == "thumb" for x in csv.DictReader(open(HERE.parents[1] / "config" / "scope.tsv"), delimiter="\t")}
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"], MARK)
        if not m:
            continue
        vs = variants(text)
        if not vs and thumb_fn.get(r["where"]) and "--all-thumb" in a:
            # a Thumb function whose kept draft is built as ARM (no flag line, or an ARM set): all four Thumb sets
            bare = ANYFLAG.sub("", text)
            vs = [("t" + fs[5:], "//@flags: %s\n" % fs + bare) for fs in ("thumb5Os", "thumb5", "thumbOs", "thumb")]
        for lab, new in vs:
            p = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), hashlib.sha1(new.encode()).hexdigest()[:12]))
            jobs.append((str(p), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
    n = int(a[a.index("--jobs") + 1]) if "--jobs" in a else min(4, poolsize.workers(300, items=len(jobs), share=0.25))
    res = match.check_parallel(jobs, workers=n)
    t1 = time.time()
    best = {}
    stat = {"better": 0, "equal": 0, "worse": 0, "err": 0, "match": 0}
    for (r, lab, new), rk, job in zip(meta, res, jobs):
        results, tricks = rk if rk else ((), None)
        st = results[0][0] if results else "error"
        if st not in ("match", "match?", "differ") or (st != "differ" and tricks):
            stat["err"] += 1
            continue
        v = 0 if st != "differ" else int(results[0][1])
        base = int(r["diffs"])
        stat["better" if v < base else "equal" if v == base else "worse"] += 1
        if v < base and (r["where"] not in best or v < best[r["where"]][0]):
            best[r["where"]] = (v, r, lab, new, job)
    stat["match"] = sum(1 for v in best.values() if v[0] == 0)
    print("thumb5: %d rows with a Thumb flag line, %d candidates, %s; rows closer %d, words %d (%.1f s judge, %d workers)"
          % (len({m[0]["where"] for m in meta}), len(jobs), stat, len(best), sum(int(v[1]["diffs"]) - v[0] for v in best.values()), t1 - t0, n))
    with open(G6 / "farm" / "thumb5.tsv", "w") as f:
        f.write("where\tlabel\tbase\tdiffs\n" + "".join("%s\t%s\t%s\t%d\n" % (w, v[2], v[1]["diffs"], v[0]) for w, v in sorted(best.items())))
    if "--offer" in a and best:
        import aligned
        import bestof
        offers, farther = [], 0
        for w, (v, r, lab, new, job) in sorted(best.items()):
            al = None
            if v:
                try:        # the winner's aligned distance: bestof's keep rule is aligned first (bucketrun does the same)
                    al = aligned.of_items(job[0], job[1])[0]
                except Exception:
                    al = None
                o = r.get("aligned") or ""
                if al is None or al < 0 or (o.isdigit() and not bestof.keeps(r, "thumb5", "differ", v, al)):
                    farther += 1
                    continue
            offers.append((w, "match" if v == 0 else "differ", v, int(r.get("size") or 0), new, al))
        kept = bestof.offer(offers, "thumb5") if offers else 0
        print("offered %d (%d dropped: aligned farther or unknown), bestof kept %d (%.1f s)" % (len(offers), farther, kept, time.time() - t1))


if __name__ == "__main__":
    main()
