"""how CLOSE the unmatched game code is (status line): buckets of the attempted functions, no compile.

  python3 -I tools/g6/closeness.py [--refresh]

universe: config/scope.tsv class game, minus config/{as,or}-rev2/matched.csv. Distance of an attempt = the diff-line
count the judge gave it (nearmiss.py; 1 line ~ 1 word; since g6t125 a stub also counts the game's words past its end): near 1-2, close 3-10, far >10 or the draft does not
compile or a worker gave up (claims.sqlite). Sources, merged keeping the best distance ever seen
($G6_ROOT/farm/closeness_seen_words2.json, so autoport rows survive nearmiss.py rewriting nearmiss.tsv):
farm/nearmiss_all.tsv (every current attempt, written by nearmiss.py), farm/nearmiss.tsv (incl. autoport
drafts), giveup rows of queues/claims.sqlite. Prints "NEAR n bytes CLOSE n bytes FAR n bytes UNTRIED n bytes".
--refresh: also re-runs nearmiss.py (incremental, cached) detached at nice 19 when the last run is > 45 min old.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import csv
import json
import os
import sqlite3
import subprocess
import sys
import time
from pathlib import Path
import ledger as ledgers
import statedb

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))   # g6t632: python3 -I drops the script dir; scopecheck import failed

ROOT = Path(__file__).resolve().parent.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
FARM = G6 / "farm"
REFRESH_S = 45 * 60
FAR = 999


def canon(w):
    m, _, a = w.strip().rpartition(":")
    m = m[:-4] if m.endswith(".cro") else m
    n = int(a, 16)
    return f"0x{n:08X}" if m in ("", "code.bin") else f"{m}:0x{n:08X}"


def scope_rows():
    import scopecheck       # g6t586: warns once when scope.tsv still lists matched functions
    try:
        return scopecheck.read_scope(ROOT, "closeness")
    except OSError:
        return []


def tsv(p):
    try:
        with open(p, encoding="utf-8", newline="") as f:
            yield from csv.DictReader(f, delimiter="\t")
    except OSError:
        return


def refresh():
    stamp = FARM / "closeness_stamp"
    if stamp.exists() and time.time() - stamp.stat().st_mtime < REFRESH_S:
        return
    stamp.write_text(str(time.time()))
    log = open(G6 / "logs" / "closeness_refresh.log", "a")
    subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", "tools/g6/nearmiss.py", "--out",
                      str(FARM / "nearmiss_progress.tsv")], cwd=ROOT, stdout=log, stderr=log,
                     start_new_session=True)


def load_seen():
    """{where: fewest differing words seen}: the state table; a table never stored before starts from the file farm/closeness_seen_words2.json"""
    def f():
        try:
            return json.loads((FARM / "closeness_seen_words2.json").read_text())
        except (OSError, ValueError):
            return {}
    return statedb.load("closeness_seen", f)


def main():
    if "--refresh" in sys.argv:
        refresh()
    seen_p = FARM / "closeness_seen_words2.json"    # g6t125: length-aware word counts (old file: the short-only metric)
    seen = load_seen()
    before = dict(seen)
    def put(w, d):
        if d < seen.get(w, FAR + 1):
            seen[w] = d
    for r in tsv(FARM / "nearmiss_all.tsv"):
        put(canon(r["where"]), int(r["diffs"]) if r["status"] == "differ" else FAR)
    for r in tsv(FARM / "nearmiss.tsv"):
        put(canon(r["where"]), int(r["diffs"]))
    for r in tsv(G6 / "cache" / "sweep" / "best.tsv"):     # bestof.py: the best candidate of every drafter
        put(canon(r["where"]), int(r["diffs"]) if r["status"] == "differ" and r["diffs"] else 0 if r["status"] in ("match", "hack") else FAR)
    for r in tsv(FARM / "sweep_verdicts.tsv"):      # every autoport verdict of tools/g6/sweep.py (no draft: untried)
        if r["status"] in ("differ", "error", "unconverted", "lint"):
            put(canon(r["where"]), int(r["diffs"]) if r["status"] == "differ" and r["diffs"] else FAR)
    try:
        c = sqlite3.connect(f"file:{G6 / 'queues' / 'claims.sqlite'}?mode=ro", uri=True)
        for (fn,) in c.execute("select distinct fn from attempts where kind='giveup'"):
            put(canon(fn), FAR)
    except sqlite3.Error:
        pass
    matched = set()     # g6t125: either game's ledger (a stale best draft of a matched function is not a miss)
    for v in ("as-rev2", "or-rev2"):
        try:
            with open(ROOT / "config" / v / "matched.csv", newline="") as f:
                matched |= {canon(r["where"]) for r in csv.DictReader(f)}
        except OSError:
            pass
    b = {"near": [0, 0], "close": [0, 0], "far": [0, 0], "vfar": [0, 0], "untried": [0, 0]}   #: far split 11-40 / >40 (or no compiling draft)
    for r in scope_rows():
        if r["class"] not in WORK_CLASSES:
            continue
        w = canon(r["where"])
        if w in matched:
            continue
        d = seen.get(w)
        k = "untried" if d is None else "near" if d <= 2 else "close" if d <= 10 else "far" if d <= 40 else "vfar"
        b[k][0] += 1
        b[k][1] += int(r["body"])
    statedb.save("closeness_seen", seen, before)       # g6t1423: only changed rows; the file once a day
    if not seen_p.exists() or time.time() - seen_p.stat().st_mtime > 86400:
        ledgers.atomic(seen_p, json.dumps(seen).encode())
    line = " ".join(f"{k.upper()} {v[0]} {v[1]}" for k, v in b.items()) + " " + pct_line(matched, seen)
    try:        # g6t7753: a number of its own, in no other count: rows, bytes, how many of them typed
        import samecode
        line += " " + samecode.line()
    except Exception as e:      # noqa: the old fields never wait for the new one
        print("closeness: samecode:", e, file=sys.stderr)
    if "--append" in sys.argv:       # --append FILE: add the fields to FILE's one line (status line, old fields first)
        p = Path(sys.argv[sys.argv.index("--append") + 1])
        old = p.read_text().strip()
        tmp = p.with_suffix(".tmp2")
        tmp.write_text(old + " " + line + "\n")
        os.replace(tmp, p)
    print(line)
    if "--refresh" in sys.argv:     # g6t316: aligned distance (best.tsv aligned column, bestof judge) next to the words
        print(aligned_line(matched))


def pct_line(matched, seen):
    """status-line buckets by percent of the game function that differs, aligned distance
    (best.tsv aligned, else words) over the game body's words (scope.tsv body / 4): ALA <=10% ALB 10-25%
    ALC 25-50% ALD >50% ALN no compiling draft, ALM draft matches (not in src/ yet). Fields "KEY n bytes" like the word buckets."""
    best = {}
    for r in tsv(G6 / "cache" / "sweep" / "best.tsv"):
        w = canon(r["where"])
        if r["status"] == "match":
            d = -1          # g6t2716: matches, its source file is not in src/ yet
        elif r["status"] == "hack":
            d = 0
        elif r["status"] == "differ":
            a = r.get("aligned") or ""
            d = int(a) if a.isdigit() else int(r["diffs"]) if (r["diffs"] or "").isdigit() else None
        else:
            d = None
        if d is not None and d < best.get(w, 10**9):
            best[w] = d
    b = {"ALA": [0, 0], "ALB": [0, 0], "ALC": [0, 0], "ALD": [0, 0], "ALN": [0, 0], "ALM": [0, 0]}
    for r in scope_rows():
        if r["class"] != "game":        # g6t2716: shares are of the game's bytes; lib-nw has its own field (NW)
            continue
        w = canon(r["where"])
        if w in matched:
            continue
        body = int(r["body"])
        d = best.get(w)
        if d is None:
            s0 = seen.get(w)
            d = s0 if s0 is not None and s0 < FAR else None
        if d is None:
            k = "ALN"
        elif d < 0:
            k = "ALM"
        else:
            p = 100.0 * min(d, max(body // 4, 1)) / max(body // 4, 1)
            k = "ALA" if p <= 10 else "ALB" if p <= 25 else "ALC" if p <= 50 else "ALD"
        b[k][0] += 1
        b[k][1] += body
    return " ".join(f"{k} {v[0]} {v[1]}" for k, v in b.items())


def aligned_line(matched):
    """ALIGNED rows/unmatched-game-rows total T words W near/close/far/vfar by aligned (same cut points as words)"""
    scope = {canon(r["where"]) for r in scope_rows() if r["class"] in WORK_CLASSES} - matched
    n = tot = words = 0
    b = [0, 0, 0, 0]
    rows = 0
    for r in tsv(G6 / "cache" / "sweep" / "best.tsv"):
        w = canon(r["where"])
        if w not in scope or r["status"] != "differ":
            continue
        rows += 1
        a = r.get("aligned") or ""
        if not a.lstrip("-").isdigit() or int(a) < 0:
            continue
        a = int(a)
        n += 1
        tot += a
        words += int(r["diffs"]) if r["diffs"].isdigit() else 0
        b[0 if a <= 2 else 1 if a <= 10 else 2 if a <= 40 else 3] += 1
    return "ALIGNED %d/%d differ rows total %d (words %d) near %d close %d far %d vfar %d" % (n, rows, tot, words, *b)


if __name__ == "__main__":
    main()
