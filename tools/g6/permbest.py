"""permbest: run permute.py over the near-miss BEST drafts of cache/sweep/best.tsv (g6t95).

  python3 -I tools/g6/permbest.py [--loop] [--max-diffs 8] [--max-diffs2 30] [--out-dir DIR] [--reverse]
                                  [--skip-state FILE] [--best-dir DIR] [--land-dir DIR] [--stats]

Queue: every best.tsv row with status differ and 1..max-diffs diff words (tier 1), then up to max-diffs2
(tier 2); smallest diffs, then smallest size, first; a row whose (where, draft key) is in the state file
(cache/sweep/permbest_state.tsv) is not run again. First of all (g6t150): the rows of cache/sweep/permbest_prio.tsv
(nearfix.py prio: NEAR register/schedule-only functions), in its order, once more under key KEY/near with a x3 box. The draft file itself is the permute base. Time box per
function = 0.5 + size/256 min (clamped 0.5..6, x1.5 in tier 2). Pool: W functions at a time x --jobs 2
permute workers; W = min(nproc/2, half of MemAvailable / (measured max RSS x 1.5)), re-sized at every launch.
A win (match.py both versions) goes through landguard, a fresh pfarmN worktree (autoport.commit: portlint +
host64, lint-clean only), gate quick, commit, merge.sh. --out-dir: no landing, the
base/best/meta files are left in DIR and --land-dir lands them later. Never edits a draft.
--rows FILE (g6t288): the queue is FILE's JSON rows instead ([{where, key, size, diffs, path | text, box}], in that
order; a list made beforehand): no best.tsv/prio/levers filters, the box (minutes) from the row, and a
win is offered to bestof like a closer draft (near-kept / near-shipped), never landed here: matches land through
landlint. With --out-dir the dir also gets list.tsv (rows run) so the landing step takes it.
--loop keeps going between sweeps (re-reads best.tsv when the queue is empty, waits 10 min).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import os
if __name__ == "__main__":     # first thing, before any import can start a thread: the class belongs to ONE thread,
    try:                       # later threads and children inherit it from their creator
        os.sched_setscheduler(0, os.SCHED_IDLE, os.sched_param(0))
    except OSError:
        pass
import argparse
import csv
import json
import os
import re
import subprocess
import sys
import zlib
import collections
import atexit
import signal
import threading
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE.parent.parent / "scripts"), str(HERE)]
import landguard   # noqa: E402
import passrecord  # noqa: E402
import levers      # noqa: E402
import permfarm    # noqa: E402

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
ROOT = HERE.parent.parent
SW = G6 / "cache" / "sweep"
STATE = Path(os.environ.get("G6_PB_STATE") or SW / "permbest_state.tsv")
PRIOFILE = SW / "permbest_prio.tsv"
LOCK = threading.Lock()
LANDLOCK = threading.Lock()
RSS = {"max": 100 * 1024}      # KB, largest single process (permute.py or armcc) seen; a function = (jobs+1) of them


GROUPS = set()       # g6t282: process groups of the running permute.py children (each its own session)


def kill_groups(*_):
    """kill every permute.py process group still running (a killed permbest left 58 orphans behind)."""
    for g in list(GROUPS):
        try:
            os.killpg(g, signal.SIGKILL)
        except OSError:
            pass
    GROUPS.clear()


def _on_signal(sig, frame):
    kill_groups()
    signal.signal(sig, signal.SIG_DFL)
    os.kill(os.getpid(), sig)


def say(m):
    print(time.strftime("%H:%M:%S ") + m, flush=True)


def mem_avail_kb():
    for l in open("/proc/meminfo"):
        if l.startswith("MemAvailable"):
            return int(l.split()[1])
    return 0


def ncpu():
    """cores this process may run on (taskset/cgroup affinity), not the machine's count"""
    try:
        return len(os.sched_getaffinity(0))
    except (AttributeError, OSError):
        return len(os.sched_getaffinity(0)) or 4


def workers(a):
    by_mem = int(a.mem_frac * mem_avail_kb() / (RSS["max"] * (a.jobs + 1) * 1.5))
    w = max(1, min(ncpu() // a.jobs, by_mem))
    cap = int(os.environ.get("G6_PB_WORKERS") or 0)     # 12-15: cap on a shared box (local runs agents too)
    return min(w, cap) if cap else w


def read_state(path):
    done = {}
    if path and Path(path).exists():
        for l in Path(path).read_text(encoding="utf-8").splitlines():
            c = l.split("\t")
            if len(c) >= 4:
                done[(c[0], c[1])] = c
    return done


PRIO0 = {"REG", "SCHED", "SCHED_REG"}       # what the permuter can close (register / schedule only)
NOPERM = {"POOL_VALUE", "CALL", "MODE", "SHORT"}   # need symbol / drafter fixes, not permutation


def taxonomy():
    """farm/difftax.tsv (g6t121): where -> set of diff buckets; {} when the file is absent (no filtering)."""
    f = G6 / "farm" / "difftax.tsv"
    tax = {}
    if f.exists():
        for r in csv.DictReader(open(f, encoding="utf-8"), delimiter="\t"):
            tax[r["where"]] = set(r["signature"].split(","))
    return tax


def rows_queue(a):
    """g6t288: --rows FILE, in its order; a row with text (a batch job) gets its draft written under tmp/permbest_rows/"""
    st = read_state(STATE)
    done, ver = passrecord.load(), passrecord.version("permbest")
    td = G6 / "tmp" / "permbest_rows"
    out = []
    for i, r in enumerate(json.load(open(a.rows, encoding="utf-8"))):
        r = dict(r)
        if "text" in r:
            td.mkdir(parents=True, exist_ok=True)
            p = td / (re.sub(r"\W", "_", r["where"]) + ".cpp")
            p.write_text(r.pop("text"), encoding="utf-8", newline="\n")
            r["path"] = str(p)
        r["key"] = str(r.get("key", "")) + "/rows"
        r["d"], r["sz"] = int(r.get("diffs") or 0), int(r.get("size") or 0)
        r["prio"], r["rank"], r["tier"] = -1, i, 2
        if (r["where"], r["key"]) not in st and not passrecord.tried(done, r, "permbest", ver) and Path(r["path"]).exists():
            out.append(r)
    return out


def queue(a):
    if a.rows:
        return rows_queue(a)
    tax = taxonomy()
    st = read_state(STATE)
    if a.skip_state:
        st.update(read_state(a.skip_state))
    for f in sorted(SW.glob("permbest_state_*.tsv")):     # one per run
        st.update(read_state(f))
    bdir = Path(a.best_dir) if a.best_dir else SW / "best"
    rows = []
    first = {}      # g6t150: cache/sweep/permbest_prio.tsv (nearfix.py prio): NEAR register/schedule-only functions first
    pbk = {}        # g6t198: levers.py regq adds every REG/SCHED-only best draft (near or FAR), by words to go per byte
    pf = Path(a.prio) if a.prio else PRIOFILE
    if pf.exists():
        for i, line in enumerate(pf.read_text().splitlines()[1:]):
            c = line.split("\t")
            first.setdefault(c[0], i)
            pbk.setdefault(c[0], c[2] if len(c) > 2 else "reg")
    pv = permute_version()
    for r in csv.DictReader(open(SW / "best.tsv", encoding="utf-8"), delimiter="\t"):
        if r["status"] != "differ" or not r["diffs"].isdigit() or not in_work_scope(r["where"]):    # g6t800: work scope
            continue
        d = int(r["diffs"])
        pr = r["where"] in first
        if d < 1 or d > a.max_diffs2 and not pr:     # g6t198: a prio row may be FAR (its hunks are REG/SCHED only)
            continue
        bk = tax.get(r["where"])
        if bk and bk & NOPERM and not pr:           # prio rows: diffcluster kinds of the CURRENT draft decide
            continue
        if levers.parked(r["where"], "permute") if pr else levers.skip(r["where"], "permute"):
            continue        # g6t172: a type/header/pool/size cause, or parked after 3 tries
        r["prio"] = 2 if bk is None else (0 if bk <= PRIO0 else 1)
        if pr:
            r["prio"], r["rank"] = -1, first[r["where"]]     # the list's order (words to go per byte) within prio -1
            r["bk"] = pbk[r["where"]]
            # one more pass per draft AND permute.py version (g6t198: a new operator set reruns a draft once)
            r["key"] += "/near" + ("-" + pv if pv else "")
        p = bdir / Path(r["path"]).name
        if not p.exists():
            continue
        r["path"], r["d"], r["sz"] = str(p), d, int(r["size"] or 0)
        r.setdefault("rank", d)
        r["tier"] = 1 if d <= a.max_diffs else 2
        rows.append(r)
    # --reverse: the same tiers, but each tier from its largest diffs/size, so two runs meet in the middle
    rows.sort(key=lambda r: (r["prio"], r["tier"], -r["rank"], -r["sz"]) if a.reverse else (r["prio"], r["tier"], r["rank"], r["sz"]))
    if a.slice:     # A/B: every B-th row of the queue starting at A, so runs never repeat work
        k, n = map(int, a.slice.split("/"))
        # a STABLE split: crc32 of the address, not the row index (best.tsv gains and loses rows every sweep, which moved
        # every index and let two runs do the same row; g6t132: 132 duplicate runs in 3 h). Every run still walks
        # the best-priority rows first; cut before the state filter
        rows = [r for r in rows if zlib.crc32(r["where"].encode()) % n == k]
    done, ver = passrecord.load(), passrecord.version("permbest")     # any suffix (g6t1424)
    return [r for r in rows if (r["where"], r["key"]) not in st and not passrecord.tried(done, r, "permbest", ver)]


def permute_version():
    """permute.py's VERSION (read from its text: permbest never imports the permuter)"""
    m = re.search(r'^VERSION = "(\w+)"', (HERE / "permute.py").read_text(encoding="utf-8"), re.M)
    return m.group(1) if m else ""


def minutes_for(r):
    if r.get("box"):
        return float(r["box"])     # g6t288: --rows sets the box per row
    m = min(6.0, max(0.5, 0.5 + r["sz"] / 256.0))
    if r.get("prio") == -1:
        # nearfix singles x3; the diffcluster REG/SCHED rows (levers.py regq, often FAR) the plain box
        return min(10.0, 3 * m) if r.get("bk", "reg") in ("reg", "sched") else m
    return m * (1.5 if r["tier"] == 2 else 1.0)


def modstart(where):
    mod, _, off = where.rpartition(":")
    return (mod or "code.bin"), int(off, 16)


def land(a, r, sym, base, best, score, merge=True):
    if not a.out_dir:
        passrecord.idle_class(False)
    # whole files: permute moves the //! marker of a draft next to the function, so block_of slices differ
    why = landguard.review(base, best)
    if why:
        return "REJECT " + "; ".join(why)
    with LANDLOCK:
        b = permfarm.next_branch()
        f = SW / ("permbest_win_%s.cpp" % re.sub(r"\W", "_", r["where"]))
        f.write_text(best, encoding="utf-8", newline="\n")
        mod, start = modstart(r["where"])
        code = ("import sys; sys.path[:0]=[%r,%r,%r]; import autoport; autoport.commit(%r, [((%r, %d), %r, %r, %r)])"
                % (str(HERE), str(ROOT / "tools"), str(ROOT / "scripts"), b, mod, start, sym, r["where"], str(f)))
        o = subprocess.run([sys.executable, "-I", "-c", code], cwd=ROOT, capture_output=True, text=True)
        wt = G6 / ("wt-" + b)
        ok = "GATE quick PASS" in o.stdout + o.stderr
        files = [l for l in subprocess.run(["git", "status", "--porcelain", "--untracked-files=all", "--", "src"], cwd=wt,
                                           capture_output=True, text=True).stdout.splitlines() if l.strip()]
        keep = G6 / "farm" / "permbest_matched"      # a matching draft that is not port-clean: kept for a hand tidy
        keep.mkdir(parents=True, exist_ok=True)
        if ok and not files:
            (keep / (re.sub(r"\W", "_", r["where"]) + ".cpp")).write_text(best, encoding="utf-8", newline="\n")
        if not (ok and files):
            return "SKIP %s: %s" % (b, "lint left it out" if not files else "gate quick failed")
        subprocess.run(["git", "add", "-A", "src", "config"], cwd=wt)
        subprocess.run(["git", "commit", "-q", "-m", "permbest: %s %s matched by permute.py (score %s)\n\nWorker: g6t95" % (sym, r["where"], score)], cwd=wt)
    if not merge:
        return "READY " + b
    # merge OUTSIDE the land lock (12-15): concurrent wins then reach the batched merge queue together
    return merge_branches([b])[b]


def merge_branches(bs):
    """one merge.sh call for many branches (the batched queue gates them once); -> {branch: verdict}"""
    m = subprocess.run(["bash", str(HERE / "merge.sh")] + list(bs), cwd=G6 / "oras", capture_output=True, text=True)
    out = {}
    for l in m.stdout.splitlines():
        if l.startswith(("KEEP", "DROP", "REFUSED")):
            for b in bs:
                if re.search(r"\b%s\b" % re.escape(b), l):
                    out[b] = l
    return {b: out.get(b, "DROP %s: merge.sh rc %d" % (b, m.returncode)) for b in bs}


YW = collections.deque(maxlen=40)   # g6t411: (cpu s, words kept) of the last 40 rows, for the yield cutoff
YW_CPU_MIN = 0.5 * 3600             # no verdict before the window holds half a CPU-hour


def low_yield(a):
    """g6t411: True when the last 40 rows made fewer than --min-rate words per CPU-hour (measured 12-16: permute ~700
    words/CPU-h over the whole queue; the queue is closest-first, so the tail only gets worse). Rows are
    (cpu, words); a win counts the function's size in words."""
    if not a.min_rate or a.rows or len(YW) < YW.maxlen:
        return False
    cpu = sum(c for c, _ in YW)
    return cpu >= YW_CPU_MIN and sum(w for _, w in YW) / (cpu / 3600) < a.min_rate


def run_one(a, r, i, n):
    passrecord.idle_class()     # per thread: land() or near() on this pool thread left the class
    t0 = time.time()
    text = Path(r["path"]).read_text(encoding="utf-8")
    m = re.search(r"^//! \S+ (\S+)", text, re.M)
    sym = m.group(1) if m else ""
    tag = re.sub(r"\W", "_", r["where"])
    log = G6 / "logs" / "permbest" / (tag + ".log")
    mins = minutes_for(r)
    with open(log, "w") as lf:
        p = subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", str(HERE / "permute.py"), r["path"], r["where"], "--sym", sym,
                              "--minutes", "%.2f" % mins, "--jobs", str(a.jobs), "--no-helper", "--no-write-flags"]
                             + (["--cands", str(r["cands"])] if r.get("cands") else []), stdout=lf, stderr=subprocess.STDOUT, cwd=ROOT,
                             start_new_session=True)
        GROUPS.add(p.pid)
        _, status, ru = os.wait4(p.pid, 0)
        GROUPS.discard(p.pid)
        try:
            os.killpg(p.pid, signal.SIGKILL)   # whatever the child left behind in its group
        except OSError:
            pass
    rc = os.waitstatus_to_exitcode(status)
    cpu = ru.ru_utime + ru.ru_stime
    RSS["max"] = max(RSS["max"], ru.ru_maxrss)
    out = log.read_text(errors="replace")
    best = re.findall(r"^best: (\S+)", out, re.M)
    sc = (re.findall(r"score (\d+) \(base (\d+)\)", out) or [("?", "?")])[-1]
    res = "nomatch"
    if rc == 0 and best and sym:
        if all(permfarm.matches(best[-1], r["where"], sym, v) for v in ("as-rev2", "or-rev2")):
            bt = Path(best[-1]).read_text(encoding="utf-8")
            if a.rows:      # g6t288: offered like a closer draft; landlint lands bestof's matches
                res = "MATCH+" + near(a, r, sym, tag, bt)
            elif a.out_dir:
                od = Path(a.out_dir); od.mkdir(parents=True, exist_ok=True)
                (od / (tag + ".base.cpp")).write_text(text, encoding="utf-8", newline="\n")
                (od / (tag + ".best.cpp")).write_text(bt, encoding="utf-8", newline="\n")
                (od / (tag + ".meta")).write_text("%s\t%s\t%s\n" % (r["where"], sym, sc[0]), encoding="utf-8")
                res = "NODEWIN"
            else:
                res = "WIN " + land(a, r, sym, text, bt, sc[0])
        else:
            res = "match-not-both"
    if res == "nomatch" and best and sym and sc[0].isdigit() and sc[1].isdigit() and int(sc[0]) < int(sc[1]) and Path(best[-1]).exists():
        res = "nomatch+" + near(a, r, sym, tag, Path(best[-1]).read_text(encoding="utf-8"))
    wall = time.time() - t0
    levers.record(r["where"], "permute", "win" if res.startswith("WIN") else res[:20])
    with LOCK:
        YW.append((cpu, r["sz"] // 4 if res.startswith(("WIN", "NODEWIN", "MATCH+")) else 0))
        with open(STATE, "a", encoding="utf-8") as f:
            f.write("%s\t%s\t%s\t%d\t%.0f\t%.0f\t%d\t%d\t%s\n" % (r["where"], r["key"], res.split(" ")[0] if res.startswith("WIN") and False else res[:60],
                                                                     r["tier"], wall, cpu, ru.ru_maxrss, time.time(), os.uname().nodename))
        passrecord.add([r], "permbest", res[:60])
    say("[%d/%d] t%d %s %s d=%d sz=%d: %s (%.0f s wall, %.0f s cpu, rss %d MB, box %.1f min)" %
        (i, n, r["tier"], r["where"], sym, r["d"], r["sz"], res[:90], wall, cpu, ru.ru_maxrss // 1024, mins))


def near(a, r, sym, tag, text):
    """closer but not matched: offered to bestof (judged on both games); a batch job ships it in out-dir instead."""
    if not a.out_dir:
        passrecord.idle_class(False)
    if a.out_dir:
        od = Path(a.out_dir); od.mkdir(parents=True, exist_ok=True)
        (od / (tag + ".near.cpp")).write_text(text, encoding="utf-8", newline="\n")
        (od / (tag + ".nearmeta")).write_text("%s\t%s\n" % (r["where"], sym), encoding="utf-8")
        return "near-shipped"
    import bestof
    k, n = bestof.offer_near([(r["where"], sym, text)], "permbest")
    return "near-kept" if k else "near-not-better"


def land_near(d):
    """a run's near.cpp files, offered in one batch; <tag>.near.done marks them."""
    import bestof
    items, tags = [], []
    for m in sorted(d.glob("*.nearmeta")):
        tag = m.name[:-len(".nearmeta")]
        if (d / (tag + ".near.done")).exists():
            continue
        where, sym = m.read_text(encoding="utf-8").strip().split("\t")[:2]
        items.append((where, sym, (d / (tag + ".near.cpp")).read_text(encoding="utf-8")))
        tags.append(tag)
    if items:
        k, n = bestof.offer_near(items, "permbest")
        for t in tags:
            (d / (t + ".near.done")).write_text("offered\n")
        say("near: %d offered, %d judged, %d kept" % (len(items), n, k))
        return k, n
    return 0, 0


def land_dir(d):
    passrecord.idle_class(False)
    land_near(d)
    ready = []
    for m in sorted(d.glob("*.meta")):
        tag = m.name[:-5]
        if (d / (tag + ".done")).exists():
            continue
        where, sym, score = m.read_text(encoding="utf-8").strip().split("\t")
        base = (d / (tag + ".base.cpp")).read_text(encoding="utf-8")
        best = (d / (tag + ".best.cpp")).read_text(encoding="utf-8")
        v = land(None, {"where": where}, sym, base, best, score, merge=False)
        if v.startswith("READY "):
            ready.append((tag, v.split()[1]))
            continue
        (d / (tag + ".done")).write_text(v + "\n")
        say("win %s: %s" % (tag, v))
    if ready:   # all of this run's wins in ONE batched merge (was one merge per win, 20+ min per cycle)
        vs = merge_branches([b for _, b in ready])
        for tag, b in ready:
            (d / (tag + ".done")).write_text(vs[b] + "\n")
            say("win %s: %s" % (tag, vs[b]))


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--loop", action="store_true")
    if "--loop" in sys.argv:
        import bgidle
        bgidle.become_idle()   # SCHED_IDLE + ionice idle, inherited by the permute.py workers
    ap.add_argument("--max-diffs", type=int, default=8)
    ap.add_argument("--max-diffs2", type=int, default=30)
    ap.add_argument("--jobs", type=int, default=2, help="permute workers per function")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--out-dir", default="")
    ap.add_argument("--reverse", action="store_true")
    ap.add_argument("--skip-state", default="")
    ap.add_argument("--best-dir", default="")
    ap.add_argument("--land-dir", default="")
    ap.add_argument("--slice", default="", help="A/B: walk only the A-th of B contiguous parts of the queue")
    ap.add_argument("--stats", action="store_true")
    ap.add_argument("--rows", default="", help="g6t288: JSON rows to run instead of the best.tsv queue (see the docstring)")
    ap.add_argument("--min-rate", type=float, default=300.0, help="g6t411: stop when the last 40 rows (>= 0.5 CPU-h) kept fewer words/CPU-h than this (0 = never)")
    ap.add_argument("--mem-frac", type=float, default=0.5, help="share of MemAvailable the pool may use (0.25 on shared runs)")
    ap.add_argument("--prio", default="", help="the priority list (default cache/sweep/permbest_prio.tsv; levers.py regq writes it)")
    a = ap.parse_args()
    (G6 / "logs" / "permbest").mkdir(parents=True, exist_ok=True)
    atexit.register(kill_groups)
    for s in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP):
        signal.signal(s, _on_signal)
    if a.land_dir:
        return land_dir(Path(a.land_dir))
    if a.stats:
        q = queue(a)
        print("queue: %d (tier1 %d, tier2 %d; prio %d of them: %d nearfix, %d diffcluster REG/SCHED)" % (
            len(q), sum(r["tier"] == 1 for r in q), sum(r["tier"] == 2 for r in q), sum(r["prio"] == -1 for r in q),
            sum(r.get("bk") in ("reg", "sched") for r in q), sum(str(r.get("bk", "")).startswith("dc-") for r in q)))
        print("est. wall at box: %.1f h-workers" % (sum(minutes_for(r) for r in q) / 60))
        return
    import concurrent.futures as cf
    while True:
        q = queue(a)
        if a.limit:
            q = q[:a.limit]
        say("permbest: %d rows queued, %d workers x %d jobs" % (len(q), workers(a), a.jobs))
        pending, k = set(), 0
        with cf.ThreadPoolExecutor(max_workers=max(1, ncpu() // a.jobs)) as ex:
            for r in q:
                if low_yield(a):
                    say("permbest: yield cutoff, last %d rows %.1f words/CPU-h < %g; stage stops (next trigger resumes)" % (
                        YW.maxlen, sum(w for _, w in YW) / (sum(c for c, _ in YW) / 3600), a.min_rate))
                    break
                while True:     # memory-sized: at most workers(a) running, re-evaluated at every launch
                    pending = {f for f in pending if not f.done()}
                    if len(pending) < workers(a):
                        break
                    time.sleep(2)
                k += 1
                pending.add(ex.submit(run_one, a, r, k, len(q)))
            cf.wait(pending)
        if a.rows and a.out_dir:     # g6t288: the marker the landing step looks for
            od = Path(a.out_dir); od.mkdir(parents=True, exist_ok=True)
            (od / "list.tsv").write_text("".join("%s\t%s\n" % (r["where"], r["key"]) for r in q), encoding="utf-8")
        if not a.loop or a.limit or a.rows:
            break
        # g6t411: no timer. Wait until the inputs of the queue change (best.tsv, the prio list, permute.py), then re-queue
        say("queue drained or cut off; waiting for a trigger (best.tsv / prio list / permute.py change)")
        sig = lambda: (os.stat(SW / "best.tsv").st_mtime_ns, PRIOFILE.stat().st_mtime_ns if PRIOFILE.exists() else 0, permute_version())
        s0 = sig()
        while sig() == s0:
            time.sleep(300)
        YW.clear()


if __name__ == "__main__":
    main()
