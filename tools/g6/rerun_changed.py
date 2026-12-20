"""g6t579: rerun the paying bucketrun scouts (config/rerun_scouts.txt) on the drafts whose kept key changed.

  python3 -I tools/g6/rerun_changed.py [--min N] [--dry] [--jobs N] [--sample N] [--local]   

A line of config/rerun_scouts.txt is "module" or "module BUCKET" (g6t601: bucket-restricted scouts, e.g. the sign-flip scout
only pays on ALC); a restricted module's pending rows are cut to that bucket. --sample N judges only N of the pending drafts
(stratified, bucketrun --sample).

The per-label 'last run' key is bucketrun's own record in cache/beam/variants_state.tsv (where, draft key, module, module
stamp; written after an offered run). A game-scope differ draft is pending for a module when that 4-tuple is missing, so a
changed draft (new key) or an edited scout (new stamp) retriggers by itself; nothing runs on a timer. Pending rows of all
modules are united into one bucketrun --offer call (done pairs skip inside bucketrun). Runs only when at least --min rows
are pending (default 40), under flock so one rerun at a time. Hooked from mergeq (after a KEEP) and callable via
trigger.py NAME --files cache/sweep/best.tsv -- rerun_changed.py."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import hashlib
import os
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
VSTATE = G6 / "cache" / "beam" / "variants_state.tsv"
SEEN_V = G6 / "cache" / "sweep" / "variants_seen.tsv"     # g6t824: batch variants runs (offload), where module stamp key


def stamp(name):
    f = HERE / (name + ".py")
    return hashlib.sha1(f.read_bytes() if f.is_file() else b"").hexdigest()[:12]


def baselines(mods):
    """module -> ISO time of its last judged run before variants_state covered it (config/rerun_baseline.tsv, measured from
    the farm/bucketrun_*.tsv mtimes of 12-16/17); rows unchanged since then count as judged"""
    out = {m: "" for m in mods}
    for l in open(ROOT / "config" / "rerun_baseline.tsv", encoding="utf-8"):
        p = l.rstrip("\n").split("\t")
        if len(p) == 2 and p[0] in out:
            out[p[0]] = p[1]
    return out


def last_change():
    ch = {}
    with open(G6 / "cache" / "sweep" / "best_history.tsv", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            ch[r["where"]] = r["time"]
    return ch


def parse_scouts(path):
    """-> (names, {name: bucket}) from rerun_scouts.txt lines 'module [BUCKET]'"""
    names, bk = [], {}
    for l in open(path, encoding="utf-8"):
        p = l.split()
        if not p or l.startswith("#"):
            continue
        names.append(p[0])
        if len(p) > 1:
            bk[p[0]] = p[1]
    return names, bk


def bucket_of():
    """where -> bucket (ALA..ALD) by bucketrun's own rule"""
    sys.path.insert(0, str(HERE))
    import bucketrun
    return {r["where"]: r["_bk"] for r in bucketrun.bucket_rows("ALL")}


def groups(per, bk):
    """[(bucket or None, [modules])]: restricted scouts with the same bucket run together, the others in one call"""
    g = {}
    for m in per:
        g.setdefault(bk.get(m), []).append(m)
    return sorted(g.items(), key=lambda kv: str(kv[0]))


def job_done(path=None):
    """g6t824: 'where key module stamp' lines of the batch variants runs (cache/sweep/variants_seen.tsv: where, module,
    stamp, key; appended at land) and of the queued / pushed-unlanded variants jobs (any stamp: held)"""
    out, held = set(), {}
    try:
        for l in open(path or SEEN_V, encoding="utf-8"):
            f = l.rstrip("\n").split("\t")
            if len(f) == 4:
                out.add("%s\t%s\t%s\t%s" % (f[0], f[3], f[1], f[2]))
    except OSError:
        pass
    return out, held


def pending(mods, bk=None):
    done = set(l.rstrip("\n") for l in open(VSTATE, encoding="utf-8")) if VSTATE.is_file() else set()
    nd, held = job_done()
    done |= nd
    scope = set()
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8") as f:
        scope = set(r["where"] for r in csv.DictReader(f, delimiter="\t") if r["class"] in WORK_CLASSES)
    st = {m: stamp(m) for m in mods}
    wb = bucket_of() if bk else {}
    base, ch = baselines(mods), last_change()
    per = {m: [] for m in mods}
    with open(G6 / "cache" / "sweep" / "best.tsv", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] != "differ" or r["where"] not in scope:
                continue
            for m in mods:
                if m in (bk or {}) and wb.get(r["where"]) != bk[m]:
                    continue
                if m in (held.get((r["where"], r["key"])) or ()):
                    continue
                if "%s\t%s\t%s\t%s" % (r["where"], r["key"], m, st[m]) not in done and ch.get(r["where"], "") > base[m]:
                    per[m].append(r["where"])
    return per


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--min", type=int, default=40)
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--sample", type=int, default=0, help="judge only N of the pending drafts (stratified)")
    ap.add_argument("--local", action="store_true", help="bucketrun locally (default since g6t824: node variants jobs)")
    a = ap.parse_args()
    mods, bk = parse_scouts(ROOT / "config" / "rerun_scouts.txt")
    t0 = time.time()
    per = pending(mods, bk)
    rows = sorted(set(w for v in per.values() for w in v))
    print("rerun_changed: pending rows per module: %s; union %d (%.1f s)"
          % (", ".join("%s %d" % (m, len(v)) for m, v in per.items()), len(rows), time.time() - t0))
    if a.dry or len(rows) < a.min:
        return 0
    import fcntl
    lk = open(G6 / "cache" / "rerun_changed.lock", "w")
    try:
        fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("rerun_changed: running already")
        return 0
    sample = ["--sample", str(a.sample)] if a.sample else []
    rc = 0
    for grp in groups(per, bk):         # one bucketrun call per bucket restriction (g6t601): a restricted scout sees only its bucket
        ms = grp[1]
        wh = sorted(set(w for m in ms for w in per[m]))
        if not wh:
            continue
        cmd = ["nice", "-n", "19", sys.executable, "-I", str(HERE / "bucketrun.py"), ",".join(ms), "--bucket", "ALL", "--offer"]
        if a.jobs:
            cmd += ["--jobs", str(a.jobs)]
        rc |= subprocess.run(cmd + sample + ["--where"] + wh).returncode
    return rc


if __name__ == "__main__":
    sys.exit(main())
