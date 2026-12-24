"""Re-count kept verdicts under the length-aware word metric (g6t125), without a compile.

Until g6t125 the judge (match.py check/check_many) compared only our length: a stub draft of 10 words against a
200-word game function was "differ 1-8" (each positional diff over ours + ONE size diff). Now a too-short draft
also counts every game word past its end (match.short_words). Verdict files written before keep the old count;
this re-counts them once from their size column with the judge's own size_check (same functions.csv):

  cache/sweep/best.tsv (bestof.py), farm/sweep_verdicts.tsv, farm/nearmiss_all.tsv, farm/nearmiss.tsv
After its rewrite a file is stamped (<file>.metric = words2): a second run leaves it alone (re-counting a file
already in the new metric would add the missing words twice).

  python3 -I tools/g6/rescore.py [--dry] [FILE...]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import fcntl
import os
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
sys.path.append(str(Path(__file__).resolve().parent))
import besttable
import functable  # noqa: E402
import match  # noqa: E402

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
FILES = [G6 / "cache" / "sweep" / "best.tsv", G6 / "farm" / "sweep_verdicts.tsv",
         G6 / "farm" / "nearmiss_all.tsv", G6 / "farm" / "nearmiss.tsv"]
METRIC = "words2"


def extra(where, size):
    """the game's words past the end of a draft of size bytes at where (0: not short, or unknown)."""
    try:
        image, addr, main = match.locate(match.canon_where(where))
    except (SystemExit, Exception):
        return 0
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    thumb = entry is not None and entry[2] == "thumb"
    return match.short_words(match.size_check(image, addr, size, main), size, thumb)


def rescore(path, dry=False):
    stamp = path.with_name(path.name + ".metric")
    if not path.exists() or (stamp.exists() and stamp.read_text().strip() == METRIC):
        return None
    with open(path, encoding="utf-8", newline="") as f:
        rd = csv.DictReader(f, delimiter="\t")
        cols, rows = rd.fieldnames, list(rd)
    n = added = 0
    for r in rows:
        if r.get("status", "differ") != "differ" or not str(r.get("diffs", "")).isdigit():
            continue
        if not str(r.get("size", "")).isdigit():
            continue
        x = extra(r["where"], int(r["size"]))
        if x:
            r["diffs"] = str(int(r["diffs"]) + x)
            n += 1
            added += x
    if not dry and path.name == "best.tsv" and besttable.active(path):      # g6t1417
        besttable.write(path, {r["where"]: r for r in rows}, cols)
        stamp.write_text(METRIC + "\n")
    elif not dry:
        tmp = path.with_name(path.name + ".rescore.tmp")
        with open(tmp, "w", encoding="utf-8", newline="\n") as f:
            f.write("\t".join(cols) + "\n")
            for r in rows:
                f.write("\t".join(str(r.get(c, "") or "") for c in cols) + "\n")
        os.replace(tmp, path)
        stamp.write_text(METRIC + "\n")
    return n, added, len(rows)


def main():
    dry = "--dry" in sys.argv
    files = [Path(a) for a in sys.argv[1:] if not a.startswith("--")] or FILES
    for p in files:
        t = time.time()
        with open(p.with_name("best.lock") if p.name == "best.tsv" else p.with_name(p.name + ".lock"), "w") as lk:
            fcntl.flock(lk, fcntl.LOCK_EX)      # bestof.offer holds best.lock while it rewrites best.tsv
            res = rescore(p, dry)
        if res is None:
            print(f"{p}: already {METRIC} (or missing)")
        else:
            print(f"{p}: {res[0]} of {res[2]} rows short, +{res[1]} words{' (dry)' if dry else ''} {time.time() - t:.1f} s")


if __name__ == "__main__":
    main()
