#!/usr/bin/env python3
"""samecode.py (g6t7753): the open functions whose kept draft regequal.py (strict) PROVES to be the game's code with other registers or
order. No exact match is searched for by hand in such a function, only its types count. Never a match: no status, scope,
ledger or match count changes here, and the free automatic searches still run on these rows.

  samecode.py renew [--jobs 8]    checks the drafts that changed since the last run (all of them after a change of the prover); one at a time.
  samecode.py table               the counts
  samecode.py line                the fields of the status line: SAMECODE rows bytes typed SAMESRC rows bytes (those in src/, samesrc.py)

cache/sweep/samecode_ready.tsv: the typed rows not in src/ yet (written by renew).
cache/sweep/samecode.tsv: where, class (game or lib-nw), level (1 = registers only, 2 = also order), typed or raw, words, what is still
untyped (raw accesses, placeholder types, unnamed classes, untyped callees), the kept draft's key, the proof's key (draft with its headers
+ prover). samecode_seen.tsv: the same keys of every row looked at. A proof and a refusal over a name are looked at again when the symbol
files changed. A row whose kept draft changed since is not in rows() until it is proved again."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import fcntl
import hashlib
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
SWEEP = Path(f"{_G6_ROOT}/cache/sweep")
LIST, SEEN = SWEEP / "samecode.tsv", SWEEP / "samecode_seen.tsv"
READY = SWEEP / "samecode_ready.tsv"
CLASSES = ("game", "lib-nw")
SAY = "same code: types only"
COLS = ["where", "class", "level", "typed", "words", "raw", "placeholder", "unnamed", "callees", "draft", "proof"]
SEEN_COLS = ["where", "draft", "proof", "level", "reason", "names"]
BY_NAME = ("reference", "reference open", "constant data", "unnamed static", "callee unknown", "adr", "error")
def needs(text):
    """what a draft still lacks: samesrc.needs, the one rule (g6t7756's two cases are covered by it and landready.tidy)"""
    import samesrc
    return samesrc.needs(text)



def read(path):
    try:
        ls = [l.split("\t") for l in Path(path).read_text(encoding="utf-8").splitlines()]
    except OSError:
        return {}
    return {f[0]: dict(zip(ls[0], f)) for f in ls[1:] if len(f) == len(ls[0])}


def put(path, cols, rows):
    import ledger
    ledger.atomic(Path(path), "".join("\t".join(str(v) for v in r) + "\n" for r in [cols] + rows).encode())


def valid(r, b):
    return bool(b) and b["status"] == "differ" and b["key"] == r["draft"]


def rows(best=None):
    """{where: row} of the proved rows whose kept draft is still the proved one"""
    if best is None:
        import bestof
        best = bestof.table()
    return {w: r for w, r in read(LIST).items() if valid(r, best.get(w))}


def said(where, b):
    """the line for one row of best.tsv, or ''"""
    r = read(LIST).get(where)
    if not r or not valid(r, b):
        return ""
    import samesrc
    at = next((x["source"] for x in samesrc.rows(samesrc.tree()) if x["where"] == where), None)
    if at:
        return "%s: typed and in the tree (%s, marker //~, no match). Nothing to do" % (SAY.upper(), at)
    lack = ", ".join("%s %s" % (r[k], n) for k, n in (("raw", "raw accesses"), ("placeholder", "placeholder types"),
                     ("callees", "untyped callees")) if r[k] != "0")
    if r["unnamed"] != "0":
        lack = "%s. Names still to find (no fault): %s" % (lack or "nothing, it is typed", r["unnamed"])
    return "%s (proved by regequal.py, level %s;: no tries for an exact match). Still missing: %s" % (
        SAY.upper(), r["level"], lack or "nothing, it is typed")


def stale(old, draft, proof, names):
    """must the row be proved (again)?"""
    if not old or old["draft"] != draft or old["proof"] != proof:
        return True
    return old["names"] != names and (old["level"] in ("1", "2") or old["reason"] in BY_NAME)


def renew(jobs):
    import bestof
    import match
    import objcache
    import regequal
    import samesrc
    import workscope
    lock = open(SWEEP / "samecode.lock", "w")
    try:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("samecode: another run is at work")
        return 0
    t0 = time.time()
    rule = hashlib.sha1(b"".join((HERE / f).read_bytes() for f in ("regequal.py", "regcallers.py", "samesrc.py"))).hexdigest()
    names = hashlib.sha1(match.symbols_bytes()).hexdigest()[:12]
    best, seen, had = bestof.table(), read(SEEN), read(LIST)
    todo, keep = [], {}
    for w, b in best.items():
        c = workscope.scope_class(w)
        if b["status"] != "differ" or c not in CLASSES or not Path(b["path"]).is_file():
            continue
        proof = hashlib.sha1((b["key"] + objcache.key(b["path"]) + rule).encode()).hexdigest()[:16]
        keep[w] = (c, b, proof)
        if stale(seen.get(w), b["key"], proof, names):
            todo.append((w, b["path"], b["diffs"]))
    t1, got = time.time(), {}
    if todo:
        import regcallers
        regcallers.build()
        got = {r["where"]: r for r in regequal.pool(regequal.row_job, regequal.with_objects(todo), jobs if len(todo) > 40 else 1)}
    asked, new_seen, out = {w for w, _, _ in todo}, [], []
    for w, (c, b, proof) in sorted(keep.items()):
        if w in asked:
            r = got.get(w) or dict(level="no", reason="no object")
            level, reason = r["level"], r.get("reason") or ""
        else:
            level, reason = seen[w]["level"], seen[w]["reason"]
        new_seen.append([w, b["key"], proof, level, reason, names])
        if level in ("1", "2"):
            o = had.get(w)
            if w in asked or not o:
                t = Path(b["path"]).read_text(encoding="utf-8", errors="replace")
                try:
                    n = samesrc.needs(t, strict=True)
                except samesrc.ToolError as e:      # g6t7987: one row clang cannot read (_Rep_type) stopped the whole renew
                    print("samecode: %s: %s" % (w, e))
                    n = dict(raw=1, placeholder=0, callees=0)
                o = dict(n, unnamed=len(samesrc.unnamed(t)), typed="raw" if any(n.values()) else "typed", words=int(b["size"]) // 4)
            out.append([w, c, level, o["typed"], o["words"], o["raw"], o["placeholder"], o["unnamed"], o["callees"], b["key"], proof])
    put(LIST, COLS, out)
    put(SEEN, SEEN_COLS, new_seen)
    print("samecode: %d typed rows ready for src/ (%s)" % (ready(out), READY))
    print("samecode: %d open rows, %d looked at, %d proved (%d new, %d gone), keys %.1f s, proofs %.1f s" % (
        len(keep), len(todo), len(out), len({r[0] for r in out} - set(had)), len(set(had) - {r[0] for r in out}), t1 - t0, time.time() - t1))
    return 0


def ready(out):
    """g6t7987: the typed rows of the list that are not in src/ yet, written to READY. Nothing is merged by itself"""
    import samesrc
    have = {r["where"] for r in samesrc.rows(samesrc.tree()) if r["where"]}
    rs = [[r[0], r[1], r[4]] for r in out if r[3] == "typed" and r[0] not in have]
    put(READY, ["where", "class", "words"], rs)
    return len(rs)


def line():
    rs = rows().values()
    import samesrc
    return "SAMECODE %d %d %d SAMESRC %d %d" % (len(rs), sum(int(r["words"]) * 4 for r in rs), sum(r["typed"] == "typed" for r in rs), *samesrc.count())


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices="renew table line".split())
    ap.add_argument("--jobs", type=int, default=8)
    a = ap.parse_args()
    if a.cmd == "renew":
        return renew(a.jobs)
    if a.cmd == "line":
        print(line())
        return 0
    rs = list(rows().values())
    print(line())
    for k, n in sorted(collections.Counter((r["class"], "level " + r["level"], r["typed"]) for r in rs).items()):
        print(*k, n)
    for k in ("raw", "placeholder", "unnamed", "callees"):
        v = sorted(int(r[k]) for r in rs)
        print("%-11s rows with any %4d, sum %5d, middle %d, most %d" % (k, sum(x > 0 for x in v), sum(v), v[len(v) // 2] if v else 0, v[-1] if v else 0))
    print("kinds missing per row:", sorted(collections.Counter(sum(r[k] != "0" for k in ("raw", "placeholder", "callees")) for r in rs).items()))
    return 0


if __name__ == "__main__":
    sys.exit(main())
