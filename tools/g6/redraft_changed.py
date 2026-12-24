"""g6t626: redraft the differ rows whose drafter inputs changed (include/ headers, drafter tools, callee prototypes).

  python3 -I tools/g6/redraft_changed.py [--min N] [--dry] [--jobs N] [--force]

m2c_draft keys every draft on (asm, the prototypes and type definitions its asm can see, drafter version) and caches the
m2c output by that key. A header or callee change therefore moves the key of exactly the rows that can see it. This tool
asks m2c_draft --pending-out which game-scope differ rows of best.tsv have no cached output under today's tree (those are
the redraft-pending rows), and runs m2c_draft on them (offers go through bestof with the guard on, rule C). No timer: it
is called from mergeq after a KEEP, and only does the (minutes-long) pending scan when the stamp of its inputs (git tree
ids of include/ and config/g6, content of the drafter tools) differs from the one recorded in cache/redraft_state.txt;
under flock so one run at a time. The Ghidra half is redraft.sh (ghidra_run.py sync + autoport --redrafted), which has
its own changed-callee detection. g6t1302: nothing runs while locks/bg.pause exists. g6t626 sample: a plain redraft of 300 stale rows kept ~0.3% real gains, so --min
defaults to 40 pending rows: below it nothing runs (the rows stay pending, the stamp is not recorded)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import fcntl
import hashlib
import json
import os
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
STATE = G6 / "cache" / "redraft_state.txt"
# g6t751: the stamp of the last pending SCAN (whatever it found). A scan that found < --min rows did not record STATE,
# so every mergeq KEEP rescanned the same tree: 57 of 64 logged scans (~2.9 h of scan wall) re-found the same 0-6 rows.
SCANNED = G6 / "cache" / "redraft_scanned.txt"
TOOLS = ("m2c_draft", "m2c_typefix", "m2c_bake", "m2c_arm", "argfix167", "draftrules", "farfix", "ctorthis", "ghidra_types")


SIGCACHE = G6 / "cache" / "ghidra_sig_cache.json"


def _sig_of(path):
    """The signature text of a Ghidra draft (what m2c_draft.gh_sig reads: autoport.header_of), without the body."""
    try:
        with open(path, encoding="utf-8", errors="replace") as f:
            lines = f.read(8192).splitlines()
    except OSError:
        return ""
    i = next((k for k, l in enumerate(lines) if l.strip() and not l.startswith(("/*", " ", "\t", "//", "{"))), None)
    if i is None:
        return ""
    out = []
    for l in lines[i:]:
        if l.strip() == "{":
            break
        out.append(l.strip())
    return " ".join(x for x in out if x)


def ghidra_sig_hash(roots=None, cache=None):
    """g6t896: hash of the signature headers of the Ghidra drafts m2c_draft reads for prototypes (cache/ghidra_typed, then
    cache/ghidra). A Ghidra-only prototype/type change (redraft.sh sync) moves no git tree, so the stamp missed it. Bodies are
    ignored (a body change moves no m2c input); per-file signatures are cached by (mtime_ns, size) so a run re-reads only
    the files that changed."""
    roots = [G6 / "cache" / "ghidra_typed", G6 / "cache" / "ghidra"] if roots is None else roots
    cache = SIGCACHE if cache is None else cache
    try:
        old = json.loads(Path(cache).read_text())
    except (OSError, ValueError):
        old = {}
    new, h = {}, hashlib.sha1()
    for ri, root in enumerate(roots):
        for p in sorted(Path(root).glob("*/*.c")):
            k = "%d/%s/%s" % (ri, p.parent.name, p.name)
            try:
                st = p.stat()
            except OSError:
                continue
            e = old.get(k)
            if not e or e[0] != st.st_mtime_ns or e[1] != st.st_size:
                e = [st.st_mtime_ns, st.st_size, hashlib.sha1(_sig_of(p).encode()).hexdigest()[:12]]
            new[k] = e
            h.update((k + e[2]).encode())
    if new != old:
        try:
            Path(cache).write_text(json.dumps(new))
        except OSError:
            pass
    return h.hexdigest()


def stamp(sigs=True):
    h = hashlib.sha1()
    if sigs:
        h.update(ghidra_sig_hash().encode())
    for d in ("include", "config/g6"):
        r = subprocess.run(["git", "-C", str(ROOT), "rev-parse", "HEAD:" + d], capture_output=True, text=True)
        h.update(r.stdout.encode())
    for t in TOOLS:
        f = HERE / (t + ".py")
        h.update(f.read_bytes() if f.is_file() else b"")
    return h.hexdigest()[:16]


def differ_wheres():
    scope = set()
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8") as f:
        scope = {r["where"] for r in csv.DictReader(f, delimiter="\t") if r["class"] in WORK_CLASSES}
    with open(G6 / "cache" / "sweep" / "best.tsv", encoding="utf-8") as f:
        return sorted(r["where"] for r in csv.DictReader(f, delimiter="\t") if r["status"] == "differ" and r["where"] in scope)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--min", type=int, default=40)
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--force", action="store_true", help="scan even when the input stamp is recorded")
    ap.add_argument("--jobs", type=int, default=0)
    a = ap.parse_args()
    # g6t1302 (g6t1277: 495 CPU-s per 15 min for jobs nobody ran): stop before the stamp and the scan while paused
    if not a.force and (G6 / "locks" / "bg.pause").exists():
        print("redraft_changed: locks/bg.pause exists: nothing run")
        return 0
    st = stamp()
    if not a.force and STATE.is_file() and STATE.read_text().strip() == st:
        print("redraft_changed: inputs unchanged (%s)" % st)
        return 0
    if not a.force and SCANNED.is_file() and SCANNED.read_text().split()[:1] == [st]:
        # the pending set is a function of the stamped inputs: a rescan under the same stamp finds the same rows
        print("redraft_changed: scanned already under %s (%s)" % (st, SCANNED.read_text().strip()))
        return 0
    lk = open(G6 / "cache" / "redraft_changed.lock", "w")
    try:
        fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("redraft_changed: running already")
        return 0
    t0 = time.time()
    work = G6 / "cache" / "redraft_work"
    work.mkdir(parents=True, exist_ok=True)
    allf, pend = work / "all.txt", work / "pending.txt"
    allf.write_text("".join(w + "\n" for w in differ_wheres()))
    py = [sys.executable, "-I", str(HERE / "m2c_draft.py"), "--gotos"]     # g6t815: +go variants too (work scope only)
    nice = ["nice", "-n", "19"]
    r = subprocess.run(nice + py + ["--where", "@" + str(allf), "--pending-out", str(pend)], cwd=ROOT,
                       capture_output=True, text=True)
    if r.returncode or not pend.is_file():
        print("redraft_changed: pending scan failed:", r.stderr[-400:])
        return 1
    rows = [l for l in pend.read_text().splitlines() if l]
    print("redraft_changed: %d pending of %d differ rows (scan %.0f s, stamp %s)" % (len(rows), len(allf.read_text().splitlines()), time.time() - t0, st))
    if not a.dry:
        SCANNED.write_text("%s %d pending\n" % (st, len(rows)))
    if a.dry or len(rows) < a.min:
        return 0
    cmd = nice + py + ["--where", "@" + str(pend)] + (["--jobs", str(a.jobs)] if a.jobs else [])
    rc = subprocess.run(cmd, cwd=ROOT).returncode
    if rc == 0:
        STATE.write_text(st + "\n")
    print("redraft_changed: redrafted %d rows in %.0f s total, rc %d" % (len(rows), time.time() - t0, rc))
    return rc


if __name__ == "__main__":
    sys.exit(main())
