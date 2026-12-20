"""g6t686: rerun the draft fixers on the error rows when a fixer changed (trigger from mergeq, no timer).

  python3 -I tools/g6/rerun_fixers.py [--dry] [--jobs N] [--list]

Fixers (name: files whose content is the version): draftfix (draftfix.py), ghidrasplit (ghidrasplit.py + draftfix.py),
errfix2 (errfix.py, errfix2.py, draftfix.py), draftrules (draftrules.py: new text rules change what a re-draft makes, the
rows are re-offered through draftfix, whose repair is the first thing to see a rule's output). The stamp of a fixer is the sha1 of its files. An
error row (best.tsv status error, game scope) is pending for a fixer when (where, kept key, fixer, stamp) is missing from
cache/rerun_fixers_state.tsv; so a fixer edit re-runs that fixer on the rows it has not seen, a changed draft (new key)
retriggers by itself, and nothing runs twice. Every fixer judges and offers its compiling rows (bestof.offer, guard on:
no bypass). Runs under flock; returns at once when nothing is pending. Extends rerun_changed's trigger-only design
(rerun_changed does the same for bucketrun scouts on differ rows)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import fcntl
import hashlib
import os
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
sys.path.insert(0, str(HERE.parent))    # python3 -I drops the script dir: match (tools/), bestof (tools/g6/)
sys.path.insert(0, str(HERE))
STATE = G6 / "cache" / "rerun_fixers_state.tsv"
FIXERS = {
    "draftfix": ["draftfix.py", "draftrules.py"],
    "ghidrasplit": ["ghidrasplit.py", "draftfix.py"],
    "errfix2": ["errfix.py", "errfix2.py", "draftfix.py"],
}


def stamp(files):
    h = hashlib.sha1()
    for f in files:
        p = HERE / f
        h.update(p.read_bytes() if p.is_file() else b"")
    return h.hexdigest()[:12]


def pending(rows, done, stamps):
    out = {f: [] for f in FIXERS}
    for r in rows:
        for f in FIXERS:
            if "%s\t%s\t%s\t%s" % (r["where"], r["key"], f, stamps[f]) not in done:
                out[f].append(r)
    return out


def game_error_rows():
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8") as f:
        scope = set(r["where"] for r in csv.DictReader(f, delimiter="\t") if r["class"] in WORK_CLASSES)
    with open(G6 / "cache" / "sweep" / "best.tsv", encoding="utf-8") as f:
        return [r for r in csv.DictReader(f, delimiter="\t") if r["status"] == "error" and r["where"] in scope and r["path"]]


def run_errfix2(rows, jobs):
    """errfix2 writes compiled drafts only; judge and offer them here (origin errfix2)"""
    sys.path.insert(0, str(HERE))
    import bestof
    import match
    work = G6 / "cache" / "rerun_fixers_errfix2"
    work.mkdir(parents=True, exist_ok=True)
    lst = work / "list.tsv"
    lst.write_text("".join("%s\t%s\n" % (r["where"], r["path"]) for r in rows), encoding="utf-8")
    subprocess.run(["nice", "-n", "19", sys.executable, "-I", str(HERE / "errfix2.py"), str(lst), str(work / "out")], check=False)
    ct = work / "out" / "compiled.tsv"
    if not ct.is_file():
        return 0
    table = {r["where"]: r for r in rows}
    jobs_, meta, texts = [], [], {}
    for l in ct.read_text().splitlines():
        w, p = l.split("\t")
        t = Path(p).read_text(encoding="utf-8", errors="replace")
        m = match.row_marker(t, w)
        if m:
            jobs_.append((p, [(match.canon_where(m.group(1)), m.group(2))], t))
            meta.append(w)
            texts[w] = t
    res = match.check_parallel(jobs_, workers=jobs or None) if jobs_ else []
    better = []
    for w, (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else st
        if st in ("match", "differ"):
            better.append((w, st, d if st == "differ" else 0, int(table[w]["size"] or 0), texts[w]))
    kept = bestof.offer(better, "errfix2") if better else 0
    print("errfix2: %d compile, %d judged, %d kept" % (len(meta), len(better), kept))
    return kept


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--jobs", type=int, default=0)
    a = ap.parse_args()
    t0 = time.time()
    stamps = {f: stamp(fs) for f, fs in FIXERS.items()}
    done = set(l.rstrip("\n") for l in open(STATE, encoding="utf-8")) if STATE.is_file() else set()
    rows = game_error_rows()
    per = pending(rows, done, stamps)
    print("rerun_fixers: %d error rows; pending %s (%.1f s)" % (len(rows), ", ".join("%s %d" % (f, len(v)) for f, v in per.items()), time.time() - t0))
    if a.dry or not any(per.values()):
        return 0
    lk = open(G6 / "cache" / "rerun_fixers.lock", "w")
    try:
        fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("rerun_fixers: running already")
        return 0
    jobs = ["--jobs", str(a.jobs)] if a.jobs else []
    for f, rs in per.items():
        if not rs:
            continue
        t1 = time.time()
        if f == "errfix2":
            run_errfix2(rs, a.jobs)
        else:
            only = G6 / "cache" / ("rerun_fixers_%s.only" % f)
            only.write_text("".join(r["where"] + "\n" for r in rs), encoding="utf-8")
            subprocess.run(["nice", "-n", "19", sys.executable, "-I", str(HERE / (f + ".py")), "--only", str(only)] + jobs, check=False)
        with open(STATE, "a", encoding="utf-8") as sf:
            for r in rs:
                sf.write("%s\t%s\t%s\t%s\n" % (r["where"], r["key"], f, stamps[f]))
        print("rerun_fixers: %s on %d rows in %.1f s" % (f, len(rs), time.time() - t1), flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
