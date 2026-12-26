"""the SWEEP: drafts -> matches with no agents, one incremental pass over every unmatched game function.

  python3 -I tools/g6/sweep.py [run] [--no-land] [--farm-min 10] [--jobs 12] [--force]   # one pass (lockfile)
  python3 -I tools/g6/sweep.py why [VERDICTS.tsv]        # failure categories of the autoport verdicts
  python3 tools/g6/sweep.py [--cron]                        # nice 19 + ionice idle; --cron: skip when nothing moved

stages (each logged as sweep_<stage> in logs/timings.tsv; a stage whose inputs did not change is skipped):
  redraft   tools/g6/redraft.sh (g6t55: incremental Ghidra sync of changed functions + autoport --redrafted)
  autoport  every game-scope function (config/scope.tsv) not in config/as-rev2/matched.csv that has a draft and
            whose key changed: sha1(draft text, typed draft preferred) + tool_key (g6t322: match.judge_stamp_parts
            minus match.py/symbols, + match.JUDGE_EPOCH + autoport.AUTOPORT_VERSION) + include/types.h (+ the headers
            and callees a typed draft uses). The judge's own result cache
            (source + include closure) makes unchanged sources free. Verdicts kept in cache/sweep/verdicts.tsv and
            mirrored to farm/sweep_verdicts.tsv (closeness.py: FAR / CLOSE / NEAR instead of UNTRIED).
  land      MATCHes into worktree wt-g6sweep (branch g6sweep, reset to oras each run): autoport.commit (portlint +
            host64 clean only, record.py), commits of <= CHUNK sources; merge: one branch g6sweep-NN per commit
            (split_branches) -> merge.sh (one full gate, bisect drops only the breaking chunk; g6t322). Lint rejects
            are kept as status "lint" and not retried until their key changes.
  variants  (g6t165) beam.py --variants --offer: every rewrite module on every non-matching best draft, once per
            (draft key, module stamp); better ones to bestof, matches land via landlint (--no-variants skips)
  beam      (g6t165) beam.py --new-only --offer: chains of the rewrite modules (width 5, depth 1, cap 48) on the
            best drafts whose (draft key, module stamp) changed; better ones to bestof (--no-beam skips)
  nearmiss  nearmiss.py --out farm/nearmiss_progress.tsv (incremental, cached)
  flagprobe flagprobe.py --set fpreg/O2 (fpregO2) --apply in wt-g6sweep + the sweep's draft near misses, hits
            spread to address neighbours, draft hits landed like matches (st_flagprobe)
  m2c       m2c_draft.py --all --near --commit g6sweep (second drafter, g6t80; best of both kept: bestof.py), then
            verdicts.tsv takes each function's best candidate over all drafters, column origin (g6t89; --no-m2c)
  fit       (g6t171) tools/g6/fitfix.py --rescore after symfix: the HGSS fitter family (const, byte, shape, frame,
            data; g6t180 dropped sibling, kill switch cache/sweep/fit.off) on the NEAR/CLOSE/FAR best drafts, origin fit in bestof (--no-fit)
  typetrial (g6t167) tools/g6/typetrial.py: callee/global/local width, const, enum and reference trials of WIDTH near misses
  learn     (g6t475) tools/g6/learnloop.py mine + promote --pending: lessonmine, lesson_asks, minedrules --mine when the win
            ledgers changed; undecided mined rules judged on a 300-draft sample (>= 1% better and fewer worse than better)
  twins     (g6t131) tools/g6/twinxfer.py stage in wt-g6sweep: matched bodies cloned to their exact / near twins (judged
            both games, recorded, committed); near misses go to cache/twins_drafts.pkl, a quirkfix variant (--no-twins)
  fuzzytwin (g6t181) tools/g6/fuzzytwin.py stage after twins: abstracted-LSH nearest matched twin of each FAR/CLOSE target;
            rescan only when the matched set changed, draft only targets whose best twin is new/changed
            (cache/fuzzytwin_state.json); method / dtor twins cloned under the target's class (vtables.csv,
            ctors.csv); matches recorded, committed (--no-twins)
  landlint  (g6t113) tools/g6/landlint.py collect/fix/land in the staging tree wt-g6sweepS at the wt-g6sweep tip: the
            lint-blocked matches (best.tsv, flagprobe hits, farm/permbest_matched, farm/landlint_extra) made port-clean
            and landed into wt-g6sweep, committed before the run's single merge (--no-landlint)
  permfarm  permfarm.py, pass 1 only, time-boxed (--farm-min), from wt-g6sweep
  loop      after each run's wait the loop re-execs the sweep.py on disk (g6t113), so merged tool fixes apply
metrics: one row per run in logs/sweep.tsv: matched game bytes (as-rev2, config/scope.tsv) before/after,
NEAR/CLOSE/FAR/UNTRIED n+bytes before/after (closeness.py), functions tried, matches, landed, cpu minutes
(this process + all waited children), wall.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import fcntl
import hashlib
import os
import re
import resource
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"
VERD = SW / "verdicts.tsv"
LOGS = G6 / "logs"
TSV = LOGS / "sweep.tsv"
BRANCH = "g6sweep"
REPO = Path(os.environ.get("G6_REPO", str(G6 / "oras")))     # metrics: what oras has (the merge target), not this tree
WT = G6 / ("wt-" + BRANCH)
PY = [sys.executable, "-I"]
COLS = ["where", "mod", "start", "key", "name", "status", "diffs", "size", "why", "src", "run", "origin"]
sys.path.insert(0, str(HERE))
import ramdir  # noqa: E402  first: .pyc files to RAM


WORKER_MB = 300     # measured peak RSS of one judge worker (python + armcc under wibo), x1.5 headroom below


def mem_jobs():
    """all cores at nice 19, but sized to memory: min(nproc, half of MemAvailable / (WORKER_MB x 1.5)) (
    several agents run bulk jobs at once, so a run assumes at most half of what is free)."""
    try:
        avail = next(int(l.split()[1]) for l in open("/proc/meminfo") if l.startswith("MemAvailable")) // 1024
    except (OSError, StopIteration):
        avail = 8192
    # g6t406: background work takes at most CORE_FRAC (default half) of the cores so agents always have headroom
    import poolsize     # g6t661: also bounded by the free cores (nproc - loadavg); the sweep keeps at least 4 workers
    cores = max(1, int((len(os.sched_getaffinity(0)) or 4) * float(os.environ.get("SWEEP_CORE_FRAC", "0.5"))))
    cores = min(cores, poolsize.free_cores(4))
    return max(1, min(cores, int(avail / 2 / (WORKER_MB * 1.5))))


def gate(name, key, min_s=None):
    """g6t411 (NO timers). True when the stage should run: its input key (tool version + the inputs it
    reads) differs from the key of its last COMPLETED run here. min_s is ignored (kept so old callers read the same).
    The key is stored at once; gate_reset(name) forgets it when the run was cut short (it resumes on the next trigger)."""
    p = SW / "stage_gate.tsv"
    old = {}
    try:
        for l in open(p, encoding="utf-8"):
            f = l.rstrip("\n").split("\t")
            if len(f) == 3:
                old[f[0]] = (f[1], float(f[2]))
    except (OSError, ValueError):
        pass
    k, t = old.get(name, ("", 0.0))
    if k == key:
        return False
    old[name] = (key, time.time())
    tmp = p.with_suffix(".tmp")
    tmp.write_text("".join("%s\t%s\t%.0f\n" % (n, kk, tt) for n, (kk, tt) in sorted(old.items())), encoding="utf-8")
    os.replace(tmp, p)
    return True


def gate_reset(name):
    p = SW / "stage_gate.tsv"
    try:
        rows = [l for l in open(p, encoding="utf-8") if l.split("\t")[0] != name]
        p.with_suffix(".tmp").write_text("".join(rows), encoding="utf-8")
        os.replace(p.with_suffix(".tmp"), p)
    except OSError:
        pass


def cpu_s():
    a, b = resource.getrusage(resource.RUSAGE_SELF), resource.getrusage(resource.RUSAGE_CHILDREN)
    return a.ru_utime + a.ru_stime + b.ru_utime + b.ru_stime


LEDGER_COLS = "when\trun\tstage\tcpu_s\titems\twords\tcloser_w\tcloser_al\n"
# g6t751: best_history origins a stage offers under (default: the stage name). The words column is matched bytes only, so
# stages that move differ rows closer booked 0 (variants 12-17 15:16-18:40: 0 words booked, 6,327 words + 1,434 aligned
# closer by its module origins). Landed offers of the same origins inside the window are counted too (an upper bound).
STAGE_ORIGINS = {"autoport": ("ghidra",), "permfarm": ("permbest", "permfarm"), "redraft": ("ghidra", "m2c"),
                 "m2c": ("m2c",), "sizemis": ("m2c",), "rejudge": ()}


def stage_origins(name):
    if name in ("variants", "beam"):
        try:
            import beam
            return {m for m, _, _ in beam.modules()} | {"variants", "beam"}
        except Exception:
            return {"variants", "beam"}
    return set(STAGE_ORIGINS.get(name, (name,)))


def stage_closer(name, t0, t1, hist=None):
    """(words closer, aligned closer) of best_history rows stamped in [t0, t1] (ISO) under the stage's origins"""
    origins = stage_origins(name)
    if not origins:
        return 0, 0
    if hist is None:
        try:
            hist = csv.DictReader(open(SW / "best_history.tsv", encoding="utf-8"), delimiter="\t")
        except OSError:
            return 0, 0

    def num(v):
        try:
            return int(v)
        except (TypeError, ValueError):
            return None
    w = al = 0
    for h in hist:
        if not (t0 <= (h.get("time") or "") <= t1) or h.get("new_origin") not in origins:
            continue
        od, nd = num(h.get("old_diffs")), (0 if h.get("new_status") == "match" else num(h.get("new_diffs")))
        if h.get("old_status") == "differ" and od is not None and nd is not None:
            w += od - nd
        oa, na = num(h.get("old_aligned")), num(h.get("new_aligned"))
        if oa is not None and na is not None:
            al += oa - na
    return w, al


def ledger_add(runid, stage, cpu, n, words, closer=(0, 0)):
    """g6t411: cache/sweep/stage_ledger.tsv, one row per stage per run: cpu_s and the words that stage kept
    (game bytes/4 of matched.csv before/after it, so landing stages show their gain at the merge); tools/g6/stage_yield.py
    sums it into words/CPU-h per stage. g6t751: + closer_w/closer_al (stage_closer: differ rows moved closer)."""
    p = SW / "stage_ledger.tsv"
    if not p.exists():
        p.write_text(LEDGER_COLS, encoding="utf-8")
    else:
        with open(p, encoding="utf-8") as f:
            head = f.readline()
        if "closer_w" not in head:           # upgrade the header once; old rows read the new columns as empty
            body = p.read_text(encoding="utf-8")
            p.write_text(LEDGER_COLS + body[len(head):], encoding="utf-8")
    with open(p, "a", encoding="utf-8", newline="\n") as f:
        f.write("%s\t%s\t%s\t%.1f\t%s\t%d\t%d\t%d\n" % (time.strftime("%Y-%m-%dT%H:%M:%S"), runid, stage, cpu, n, words,
                                                     closer[0], closer[1]))


def tlog(stage, wall, cpu, n, note):
    import timing
    timing.log("sweep_" + stage, wall, cpu, n, note)
    print("[sweep] %-9s %7.1f s wall %8.1f cpu s  n=%s  %s" % (stage, wall, cpu, n, note), flush=True)


DEFAULT_WALL = 7200     # g6t661: no stage subprocess is unwalled: sh() kills the process group after this many seconds


def sh(cmd, cwd=ROOT, check=False, env=None, timeout=None, input=None):
    """g6t661: every call has a wall (timeout, else DEFAULT_WALL): on expiry the whole process group is SIGKILLed and the
    result has rc 124, so one wedged tool can no longer hold the sweep iteration (and its sweep.tsv row) hostage."""
    import signal
    wall = timeout or DEFAULT_WALL
    p = subprocess.Popen(cmd, cwd=cwd, env=env, text=True, stdin=subprocess.PIPE if input is not None else None,
                         stdout=subprocess.PIPE, stderr=subprocess.PIPE, start_new_session=True)
    try:
        out, err = p.communicate(input, timeout=wall)
    except subprocess.TimeoutExpired:
        os.killpg(p.pid, signal.SIGKILL)
        out, err = p.communicate()
        print("[sweep] %s hit the %.0f s default wall: killed" % (" ".join(map(str, cmd[:6]))[:100], wall), flush=True)
        return subprocess.CompletedProcess(cmd, 124, out or "", (err or "") + "\nHARD WALL")
    r = subprocess.CompletedProcess(cmd, p.returncode, out, err)
    if check:
        r.check_returncode()
    return r


def sh_wall(cmd, cwd=ROOT, env=None, wall=None):
    """g6t610: like sh() but a hard wall clock: on expiry the whole process group (the pool workers too) gets SIGKILL
    and the result has rc 124 with what was printed so far"""
    import signal
    p = subprocess.Popen(cmd, cwd=cwd, env=env, text=True, stdout=subprocess.PIPE, stderr=subprocess.PIPE, start_new_session=True)
    try:
        out, err = p.communicate(timeout=wall)
        return subprocess.CompletedProcess(cmd, p.returncode, out, err)
    except subprocess.TimeoutExpired:
        os.killpg(p.pid, signal.SIGKILL)
        out, err = p.communicate()
        print("[sweep] %s hit its hard wall of %.0f s: killed" % (cmd[4] if len(cmd) > 4 else cmd[0], wall), flush=True)
        return subprocess.CompletedProcess(cmd, 124, out or "", (err or "") + "\nHARD WALL")


def pool_env(a):
    """children use the whole memory-sized pool: objcache's batched armcc (G6_COMPILE_JOBS, default 16) too."""
    return dict(os.environ, G6_COMPILE_JOBS=str(a.jobs))


def canon(w):
    mod, _, a = w.rpartition(":")
    mod = mod[:-4] if mod.endswith(".cro") else mod
    return ("%s:0x%08X" % (mod, int(a, 16))) if mod and mod != "code.bin" else "0x%08X" % int(a, 16)


def read_tsv(p):
    try:
        with open(p, encoding="utf-8", newline="") as f:
            return list(csv.DictReader(f, delimiter="\t"))
    except OSError:
        return []


def write_tsv(p, cols, rows):
    tmp = Path(str(p) + ".tmp")
    with open(tmp, "w", encoding="utf-8", newline="\n") as f:
        f.write("\t".join(cols) + "\n")
        for r in rows:
            f.write("\t".join(str(r.get(c, "")) for c in cols) + "\n")
    os.replace(tmp, p)


def fhash(*paths):
    h = hashlib.sha1()
    for p in paths:
        try:
            h.update(Path(p).read_bytes())
        except OSError:
            h.update(b"-")
    return h.hexdigest()


def tree_hash(d):
    """content of every header under d, by path relative to d: a touch / checkout / other worktree that changes no byte
    keeps every draft key (it was size+mtime+absolute path: each such event re-tried all 17k drafts)."""
    h = hashlib.sha1()
    d = Path(d)
    for p in sorted(d.rglob("*.h")):
        h.update(("%s|%s\n" % (p.relative_to(d), hashlib.sha1(p.read_bytes()).hexdigest())).encode())
    return h.hexdigest()


def matched_game(root=REPO):
    """(game-scope rows {where: body}, matched where set, matched game bytes) on as-rev2."""
    scope = {canon(r["where"]): int(r["body"]) for r in read_tsv(root / "config" / "scope.tsv") if r["class"] == "game"}   # g6t800: a metric (matched game bytes), game only for continuity
    with open(root / "config" / "as-rev2" / "matched.csv", newline="") as f:
        m = {canon(r["where"]) for r in csv.DictReader(f)}
    return scope, m, sum(b for w, b in scope.items() if w in m), sum(1 for w in scope if w in m)


def matched_at(rev):
    """(game functions, game bytes) of config/as-rev2/matched.csv at a commit of oras."""
    import io
    scope = {canon(r["where"]): int(r["body"]) for r in read_tsv(REPO / "config" / "scope.tsv") if r["class"] == "game"}   # g6t800: metric, game only
    text = sh(["git", "show", rev + ":config/as-rev2/matched.csv"], cwd=REPO).stdout
    m = {canon(r["where"]) for r in csv.DictReader(io.StringIO(text))}
    return sum(1 for w in scope if w in m), sum(b for w, b in scope.items() if w in m)


def sweep_gain(since):
    """(functions, bytes) the sweep's own merges into oras added since commit SINCE (other agents' merges during
    the run are not counted): each Merge-g6sweep commit vs its first parent, the carry commit after it included."""
    n = b = 0
    log = sh(["git", "log", "--format=%H %P|%s", since + "..oras"], cwd=REPO).stdout.splitlines()
    kids = {}
    for l in log:
        f = l.partition("|")[0].split()
        if len(f) > 1:
            kids[f[1]] = f[0]
    for l in log:
        h, _, s = l.partition("|")
        f = h.split()
        if s.startswith("Merge " + BRANCH + " into oras") and len(f) > 2:
            after = kids.get(f[0], f[0])
            n1, b1 = matched_at(after)
            n0, b0 = matched_at(f[1])
            n, b = n + n1 - n0, b + b1 - b0
    return n, b


def buckets():
    out = sh(PY + [str(REPO / "tools" / "g6" / "closeness.py")], cwd=REPO).stdout.split()
    d = {}
    for i in range(0, len(out) - 2, 3):
        d[out[i].lower()] = (int(out[i + 1]), int(out[i + 2]))
    return d


# ---- stages ----
def st_redraft(a):
    """g6t55's tools/g6/redraft.sh (incremental Ghidra sync + autoport of the redrafts; merge.sh also starts it
    after each KEEP; it holds its own lock, so a running one is not doubled)."""
    if not (HERE / "redraft.sh").exists():
        return 0, "skipped (no tools/g6/redraft.sh)"
    r = sh(["bash", str(HERE / "redraft.sh")], env=dict(os.environ, G6_REPO=str(ROOT)))
    return 1, " | ".join(l for l in r.stdout.strip().splitlines() if l.startswith(("redraft", "sample", "MATCH:")))[:150] or "?"


_HCLOS = {}


def header_closure_hash(rel, root):
    """g6t153: sha1 of include/REL and every header it includes (by "x.h"), recursively"""
    if rel not in _HCLOS:
        seen, st, h = set(), [rel], hashlib.sha1()
        while st:
            x = st.pop()
            if x in seen:
                continue
            seen.add(x)
            f = root / "include" / x
            if not f.exists():
                h.update(("%s|missing\n" % x).encode())
                continue
            t = f.read_bytes()
            h.update(("%s|%s\n" % (x, hashlib.sha1(t).hexdigest())).encode())
            for m in re.finditer(r'^\s*#\s*include\s+"([^"]+)"', t.decode("utf-8", "replace"), re.M):
                inc = m.group(1)
                st.append(str(Path(x).parent / inc) if (root / "include" / Path(x).parent / inc).exists() else inc)
        _HCLOS[rel] = h.hexdigest()
    return _HCLOS[rel]


def draft_inputs(text, mod, by_name, memo):
    """g6t153: what autoport.convert reads besides the draft text: the headers of the classes the draft names (and
    what those include) and, per callee it names, its Ghidra signature and parameter count. Used instead of
    the hash of the whole include tree and the paramcount file, so an unrelated header or callee change re-tries nothing."""
    import autoport
    h = hashlib.sha1()
    incs, _ = autoport.struct_includes(text)
    for i in sorted(incs):
        h.update(header_closure_hash(re.match(r'#include "(.*)"', i).group(1), ROOT).encode())
    for c in sorted(set(autoport.IDENT.findall(text))):
        h.update(("%s|%s|%s\n" % (c, autoport.signature_of(mod, c, by_name, memo), autoport.param_count(c))).encode())
    import draftrules       # g6t415: the drafter rules that fire on this draft (a rule's version bump re-tries only those)
    st = draftrules.stamp(text)
    if st:
        h.update(("draftrules|%s\n" % st).encode())
    return h.hexdigest()


def tool_key(autoport):
    """g6t322: what an unchanged draft's verdict depends on besides its own inputs (draft_inputs): the judge's
    stamp parts minus match.py's bytes (match.JUDGE_EPOCH instead) and minus the symbol files (they change with
    nearly every merge; the draft's callees are in draft_inputs), plus autoport.AUTOPORT_VERSION. Was the sha1 of
    match.py/autoport.py/autoport_flow.py/ghidra_run.py: 26 merges a day re-judged the whole pool (~20 CPU-h)."""
    import match
    h = hashlib.sha1(("judge_epoch=%s|autoport=%s|" % (getattr(match, "JUDGE_EPOCH", 0),
                                                       getattr(autoport, "AUTOPORT_VERSION", 0))).encode())
    for name, b in match.judge_stamp_parts():
        if name not in ("match.py", "symbols") + MODULE_PARTS + match.EPOCH_CODE + match.EPOCH_DATA:   # g6t1322: see there
            h.update(("%s|%s\n" % (name, hashlib.sha1(b).hexdigest())).encode())
    return h.hexdigest()


# g6t740: the judge parts that are per-module tables. They used to sit in the global tool_key (map.csv changed 4x a
# day: the whole 14k-row pool re-autoported, ~7 CPU-h each time). Now a row's key holds only the slice of its OWN module
# (its map/datamap/stubs/vtables rows, the removed_inline bodies of src/<mod>/removed and the module's destructor names).
# Cross-module callee resolution is not in the key: a callee's own re-address re-tries it when its row changes.
MODULE_PARTS = ("map.csv", "datamap.csv", "stubs.csv", "vtables.csv", "removed", "dtors")


def module_stamps():
    """{module: sha1 of the module's slice of the per-module judge tables}; modules named .cro are folded to the base name"""
    import match
    import config
    acc = {}

    def add(mod, tag, line):
        acc.setdefault(mod, hashlib.sha1()).update(tag + line)

    for name, b in match.judge_stamp_parts():
        if name in ("map.csv", "datamap.csv", "stubs.csv", "vtables.csv"):
            for line in b.splitlines(True):
                add(line.split(b",", 1)[0].decode("utf-8", "replace"), name.encode() + b"|", line)
    for f in sorted((config.ROOT / "src").glob("*/removed/*.cpp")):
        add(f.parent.parent.name, b"removed|" + f.name.encode() + b"|", f.read_bytes())
    path = config.CONFIG / "functions.csv"
    if path.exists():
        import csv
        with open(path, encoding="utf-8", newline="") as fh:
            for r in csv.DictReader(fh):
                if r["method"].startswith("~"):
                    add(r["module"], b"dtor|", ("%s:%s|" % (r["start"], r["class"])).encode())
    return {m: h.hexdigest() for m, h in acc.items()}


def pool_keys(a):
    import ghidra_run
    import autoport
    queue = ghidra_run.queue_rows()
    scope, matched, _, _ = matched_game()
    tool = tool_key(autoport)
    mstamp = module_stamps()
    types_h = fhash(ROOT / "include" / "types.h")
    typed_dir = getattr(ghidra_run, "TYPED", None)
    keys, bn, memo = {}, {}, {}
    for (mod, start), r in queue.items():
        w = canon(r["where"])
        if w not in scope or w in matched:
            continue
        d = None
        if typed_dir is not None and (typed_dir / mod / ("%08X.c" % start)).exists():
            d, extra = typed_dir / mod / ("%08X.c" % start), None
        elif (ghidra_run.CACHE / mod / ("%08X.c" % start)).exists():
            d, extra = ghidra_run.CACHE / mod / ("%08X.c" % start), ""
        if d is None:
            continue
        body = d.read_bytes()
        h = hashlib.sha1(body)
        if extra is None:       # typed: only the headers and callees this draft uses (g6t153; was the whole include tree)
            if mod not in bn:
                bn[mod], memo[mod] = autoport.names_of(mod), {}
            extra = draft_inputs(body.decode("utf-8", "replace"), mod, bn[mod], memo[mod])
        h.update((tool + types_h + extra + mstamp.get(mod[:-4] if mod.endswith(".cro") else mod, "")).encode())
        fs = autoport.feature_stamp(body.decode("utf-8", "replace"))      # g6t470: per-feature versions (empty at baseline)
        if fs:
            h.update(("feat|" + fs).encode())
        if mod != "code.bin" and autoport.CRO_GLOB.search(body.decode("utf-8", "replace")):
            h.update(b"croglob1")       # g6t463: only CRO rows with a module-own global redraft when data_symbol changes
        keys[w] = (mod, start, h.hexdigest()[:16])
    return keys, scope, matched


def st_autoport(a, run):
    keys, scope, matched = pool_keys(a)
    old = {r["where"]: r for r in read_tsv(VERD)}
    todo = [(w, k) for w, k in keys.items() if a.force or w not in old or old[w]["key"] != k[2]]
    if a.limit:
        todo = todo[:a.limit]
    new = {}
    if todo:
        lst, out = SW / "todo.txt", SW / "last_all.tsv"
        lst.write_text("".join("%s\t%08X\n" % (k[0], k[1]) for _, k in todo))
        r = sh_wall(["nice", "-n", "19"] + PY + ["tools/g6/autoport.py", "--list", str(lst), "--typed", "--skip-sdk", "--flow",
                    "--jobs", str(a.jobs), "--all-out", str(out)], cwd=ROOT, env=pool_env(a), wall=4 * 3600)    # g6t661: walled
        (SW / "last_autoport.log").write_text(r.stdout + r.stderr)
        for row in read_tsv(out):
            w = canon(row["where"])
            if w not in keys:
                continue
            mod, start, key = keys[w]
            st = row["status"]
            if st == "unconverted" and row["why"] in ("sdk", "no draft"):
                st = "skip"
            new[w] = dict(row, where=w, mod=mod, start="%08X" % start, key=key, status=st, run=run)
    rows = {w: r for w, r in old.items() if w in keys}         # matched since / out of scope: dropped
    rows.update(new)
    write_tsv(VERD, COLS, sorted(rows.values(), key=lambda r: r["where"]))
    write_tsv(G6 / "farm" / "sweep_verdicts.tsv", ["where", "status", "diffs", "size"], sorted(rows.values(), key=lambda r: r["where"]))
    cnt = {}
    for r in new.values():
        cnt[r["status"]] = cnt.get(r["status"], 0) + 1
    return len(todo), new, "pool %d, tried %d: %s" % (len(keys), len(todo), " ".join("%s=%d" % kv for kv in sorted(cnt.items())))


def m2c_pending():
    """g6t713: number of rows whose m2c key has no cached output (m2c_draft --pending-out); a failed scan counts as 1"""
    out = SW / "m2c_pending.txt"
    out.write_text("")
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/m2c_draft.py", "--all", "--near", "--gotos", "--pending-out", str(out)])
    if r.returncode != 0:
        return 1
    return len([l for l in out.read_text().splitlines() if l])


def st_m2c(a):
    """m2c_draft.py --all --near (g6t80; cached by asm + context; typefix and the g6t83 idiom-7 variant on): its
    matches land into wt-g6sweep (port-clean, autoport.commit), its near misses go to farm/nearmiss.tsv; then the
    verdicts take each function's best candidate of all drafters (bestof.py) with its origin."""
    hdr = ROOT / "include"
    base = fhash(HERE / "m2c_draft.py", HERE / "m2c_typefix.py", HERE / "draftrules.py",       # g6t415: drafter rules
                             HERE / "m2c_arm" / "__init__.py") + (tree_hash(hdr) if hdr.is_dir() else "")
    npend = m2c_pending()    # g6t713: rows with no cached m2c output also trigger the stage (trigger only, no timer)
    if not gate("m2c", base + ("|p%d" % npend if npend else "")):
        return 0, "gated (g6t411): m2c tools and the headers are unchanged and no row is pending since its last run; best.tsv keeps its drafts"
    cmd = ["nice", "-n", "19"] + PY + ["tools/g6/m2c_draft.py", "--all", "--near", "--gotos"]   # g6t815: +go variants (work scope)
    if not a.no_land:
        cmd += ["--commit", BRANCH]
    r = sh(cmd, env=pool_env(a))
    (SW / "last_m2c.log").write_text(r.stdout + r.stderr)
    if r.returncode != 0:   # g6t587: a crashed run (ENOSPC 12-16 21:53) must not keep the gate key, or m2c stays gated
        gate_reset("m2c")
    elif npend:
        gate("m2c", base)   # g6t713: the pending rows are drafted now; store the plain key so the next run stays gated
    tot = [l for l in r.stdout.splitlines() if l.startswith("total")]
    better = best_verdicts()
    return 1, "%s; verdicts improved by another drafter: %d" % ((tot or ["m2c: no total line (cache/sweep/last_m2c.log)"])[-1][:100], better)


def st_sizemis(a):
    """g6t979: work-scope rows whose kept draft is over 2x / under half the game body (a draft from before a function
    split) get an m2c redraft, up to 300 untried rows a pass (tools/g6/sizemis.py; tried = where+size+body+key)."""
    import sizemis
    rows = sizemis.load()
    t = sizemis.todo(rows, sizemis.seen_keys(), int(os.environ.get("G6_SIZEMIS_CAP", "300")))
    if not t:
        return 0, "sizemis: %d mismatch rows, none untried" % len(rows)
    lst = SW / "sizemis_todo.txt"
    lst.write_text("".join(x[2] + "\n" for x in t))
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/m2c_draft.py", "--where", "@" + str(lst), "--gotos"], env=pool_env(a))
    (SW / "last_sizemis.log").write_text(r.stdout + r.stderr)
    if r.returncode == 0:
        sizemis.mark(t)
    tot = [l for l in r.stdout.splitlines() if l.startswith("total")]
    return len(t), "sizemis: %d of %d mismatch rows redrafted; %s" % (len(t), len(rows), (tot or ["no total line"])[-1][:80])


def st_gototidy(a):
    """g6t815: tools/g6/gototidy.py --hack --offer: the byte-equal rows whose only trick is goto (or unused m2c helpers)
    get their gotos rewritten as structured C, kept only while both games stay byte-equal (verdicts cached by text)"""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/gototidy.py", "--hack", "--offer", "--jobs", "4"], env=pool_env(a))
    (SW / "last_gototidy.log").write_text(r.stdout + r.stderr)
    m = re.search(r"kept (\d+)", r.stdout)
    n = int(m.group(1)) if m else 0
    return n, ([l for l in r.stdout.splitlines() if "rows rewritten" in l] or ["gototidy: nothing to do"])[-1][:120]




def st_symfix(a):
    """g6t127: tools/g6/symfix.py scan, fix, thumb (Rev 2 names -> main-version names, Thumb flag sets) over the
    drafts that still differ, before scoring; its better candidates are offered to bestof.
    g6t841: batch jobs (symfix job) for the rows not yet queued; G6_SWEEP_LOCAL=1 keeps the local run."""
    out = []
    for step in (["scan"], ["fix", "--offer"], ["thumb", "--offer"]):
        r = sh(["nice", "-n", "19"] + PY + ["tools/g6/symfix.py"] + step, env=pool_env(a))
        out.append("== %s rc=%d\n%s%s" % (step[0], r.returncode, r.stdout, r.stderr))
    (SW / "last_symfix.log").write_text("\n".join(out))
    return 1, "symfix scan/fix/thumb (cache/sweep/last_symfix.log)"


def st_openrefs(a):
    """g6t2961: 'match?' rows whose open reference the game names (tools/g6/openrefs.py): bind the proven names in the
    sweep's worktree and re-offer the rows that then match (stale ones too)."""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/openrefs.py", "--apply", "--offer"], cwd=WT, env=pool_env(a))
    (SW / "last_openrefs.log").write_text(r.stdout + r.stderr)
    m = re.search(r"openrefs: \d+ match\? rows, (\d+) names added", r.stdout)
    n = int(m.group(1)) if m else 0
    return n, "rc=%d, %d names bound (cache/sweep/last_openrefs.log)" % (r.returncode, n)


def hard_wall(a):
    """g6t610: beam.py --max-minutes is a soft budget (one run took 56k s and starved landing): the stage's subprocess
    is killed at 1.25 x the budget + 5 min"""
    return a.variants_min * 60 * 1.25 + 300


def st_variants(a):
    """g6t165: tools/g6/beam.py --variants: every rewrite module (quirk, regfix, switchfix, twinxfer, loopfix, farfix,
    scout_*) applied to every non-matching best draft it has not seen yet ((draft key, module stamp) pairs in
    cache/beam/variants_state.tsv); better ones offered to bestof (origin variants), matches land via landlint."""
    r = sh_wall(["nice", "-n", "19"] + PY + ["tools/g6/beam.py", "--variants", "--offer", "--max-minutes", str(a.variants_min), "--jobs", str(a.jobs)], env=pool_env(a), wall=hard_wall(a))
    (SW / "last_variants.log").write_text(r.stdout + r.stderr)
    last = [l for l in r.stdout.splitlines() if l.startswith("variants: ") and "total" in l]
    return 1, (last[-1][10:200] if last else "variants rc=%d (cache/sweep/last_variants.log)" % r.returncode)


def st_beam(a):
    """g6t165: tools/g6/beam.py beam search over chains of the rewrite modules (width 5, depth 1 since g6t688, 48 candidates per
    function) on the best drafts that changed since its last run (--new-only); better ones offered to bestof."""
    r = sh_wall(["nice", "-n", "19"] + PY + ["tools/g6/beam.py", "--new-only", "--offer", "--depth", "1", "--cap", "48", "--max-minutes", str(a.variants_min), "--jobs", str(a.jobs)],
           env=pool_env(a), wall=hard_wall(a))
    (SW / "last_beam.log").write_text(r.stdout + r.stderr)
    last = [l for l in r.stdout.splitlines() if l.startswith("beam: ") and "total" in l]
    return 1, (last[-1][6:200] if last else "beam rc=%d (cache/sweep/last_beam.log)" % r.returncode)


def st_poolglob(a):
    """g6t463: tools/g6/poolglob.py pool, deref, const, level (--offer) over the differing best drafts that name a
    global: the pool words read as globals, the object a word points to, code/strings the draft takes the address of, the
    level a global is read at. Trigger-only (gate: poolglob/bestof bytes + best.tsv); poolglob_seen.tsv keeps a judged
    text from being judged again, so only new/redrafted drafts cost a compile."""
    if not gate("poolglob", fhash(HERE / "poolglob.py", HERE / "bestof.py", SW / "best.tsv")):
        return 0, "gated (g6t463): poolglob/bestof and best.tsv unchanged since its last run"
    out = []
    for mode in ("pool", "deref", "const", "level", "bss"):
        r = sh(["nice", "-n", "19"] + PY + ["tools/g6/poolglob.py", "--offer", "--mode", mode], env=pool_env(a))
        out.append("== %s rc=%d\n%s%s" % (mode, r.returncode, r.stdout, r.stderr))
        if r.returncode:
            gate_reset("poolglob")
    (SW / "last_poolglob.log").write_text("\n".join(out))
    kept = [l for l in "\n".join(out).splitlines() if l.startswith("offer:")]
    return 1, "; ".join(k[:40] for k in kept)[:150] or "poolglob (cache/sweep/last_poolglob.log)"


def st_fit(a):
    """g6t171: tools/g6/fitfix.py --rescore (const/byte/shape/frame/data fitters from the aligned game code)
    over the NEAR/CLOSE/FAR best drafts; better drafts offered to bestof as origin fit (evidence cached by draft key,
    the judge's cache makes unchanged variants free). Matches land through landlint (best.tsv)."""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/fitfix.py", "--rescore"], env=pool_env(a))
    (SW / "last_fit.log").write_text("rc=%d\n%s%s" % (r.returncode, r.stdout, r.stderr))
    last = [l for l in r.stdout.splitlines() if l.startswith("fitfix: ") and " kept" in l]
    return 1, (last[-1][8:120] if last else "fitfix rc=%d (cache/sweep/last_fit.log)" % r.returncode)


def best_verdicts():
    """verdicts.tsv / farm/sweep_verdicts.tsv: per function the best candidate over the drafters (bestof.py:
    match > fewest differing words > compiles), origin ghidra / flagprobe / m2c."""
    import bestof
    best = bestof.table()
    rows = read_tsv(VERD)
    n = 0
    for r in rows:
        r["origin"] = r.get("origin") or "ghidra"
        b = best.get(r["where"])
        if b and bestof.rank(b["status"], b["diffs"]) < bestof.rank(r["status"], r["diffs"]):
            r.update(status=b["status"], diffs=b["diffs"], origin=b["origin"], src=b["path"])
            n += 1
    write_tsv(VERD, COLS, rows)
    write_tsv(G6 / "farm" / "sweep_verdicts.tsv", ["where", "status", "diffs", "size", "origin"], rows)
    return n


def wt_sync():
    if not WT.exists():
        sh(["bash", str(HERE / "wt_new.sh"), BRANCH], check=True)
    if sh(["git", "status", "--porcelain", "--untracked-files=no"], cwd=WT).stdout.strip():
        sh(["git", "checkout", "-q", "--", "."], cwd=WT)
    # g6t270: never wedge. (1) unmerged sweep commits are kept under refs/sweep-keep/ before the reset,
    # (2) a stale index.lock goes, (3) untracked sweep output (include/, src/) that oras has meanwhile landed
    # as tracked files ("untracked working tree files would be overwritten") is cleaned, and the checkout retried.
    left = sh(["git", "log", "--oneline", "oras.." + BRANCH], cwd=ROOT).stdout.strip()
    if left:
        sh(["git", "update-ref", "refs/sweep-keep/" + time.strftime("%Y%m%dT%H%M%S"), BRANCH], cwd=ROOT)
        print("[sweep] wt_sync: %d unmerged commits on %s kept in refs/sweep-keep/" % (len(left.splitlines()), BRANCH), flush=True)
    r = sh(["git", "checkout", "-q", "-B", BRANCH, "oras"], cwd=WT)
    if r.returncode:
        lock = Path(sh(["git", "rev-parse", "--git-path", "index.lock"], cwd=WT).stdout.strip())
        lock = lock if lock.is_absolute() else WT / lock
        if lock.exists() and not sh(["fuser", str(lock)]).stdout.strip():
            lock.unlink()
        sh(["git", "clean", "-fdq", "--", "include", "src"], cwd=WT)
        sh(["git", "checkout", "-q", "-B", BRANCH, "oras"], cwd=WT, check=True)
    sh(["bash", str(HERE / "wt_new.sh"), BRANCH], check=True)


def st_land(a, new):
    """the new MATCHes -> wt-g6sweep, lint-clean only, gate quick, commit (merge happens after flagprobe)."""
    ms = [r for r in new.values() if r["status"] == "match"]
    if not ms:
        return 0, [], "no new matches"
    matches = [((r["mod"], int(r["start"], 16)), r["name"], r["where"], r["src"]) for r in ms]
    (SW / "last_land.log").write_text("")
    land_matches([[list(k), n, w, p] for k, n, w, p in matches])
    kept = sh(["git", "status", "--porcelain", "--untracked-files=all", "--", "src"], cwd=WT).stdout.split("\n")
    files = [l[3:].strip() for l in kept if l.strip()]
    landed = set()
    for fl in files:
        m = re.search(r"_([0-9A-F]{8})\.cpp$", fl)
        if m:
            landed.add(m.group(1))
    for r in ms:
        if r["start"] not in landed:
            r["status"] = "lint"
    return len(ms), files, "matches %d, lint-clean %d" % (len(ms), len(files))


LINT_CHECK = """
import sys
sys.path.insert(0, 'tools/g6'); sys.path.insert(0, 'tools')
import varext, rawbase, host64
fs = sys.argv[1:]
f1 = varext.check_files(fs)
f2, _ = rawbase.check(fs)
f3, _, _ = host64.ratchet([f for f in fs if f.startswith('src/')])
bad = sorted({l.split(':')[1].split()[0] for l in f1 + f2 + f3 if ':' in l})
print('\\n'.join(f1 + f2 + f3)[:3000]); print('LINTBAD ' + ' '.join(bad))
sys.exit(1 if (f1 or f2 or f3) else 0)
"""


def prelint(cwd):
    """g6t282: varext (variadic externs) + raw_offset lint of the changed files BEFORE the commit (the twin stages
    used to commit rows that failed the full gate): try the repair tools on the offenders once, then re-check."""
    st = sh(["git", "status", "--porcelain", "--untracked-files=all", "--", "src", "include"], cwd=cwd).stdout.splitlines()
    fs = [l[3:] for l in st if l[3:].startswith(("src/", "include/"))]
    if not fs:
        return True, ""
    r = sh(PY + ["-c", LINT_CHECK] + fs, cwd=cwd)
    if r.returncode == 0:
        return True, ""
    bad = [x for x in (re.findall(r"LINTBAD (.*)", r.stdout) or [""])[-1].split() if x.startswith(("src/", "include/"))]
    srcs = [x for x in bad if x.startswith("src/")]
    if srcs:
        sh(PY + ["tools/g6/varext.py", "fix", "--mkheader", "--retype", "--only"] + srcs, cwd=cwd)
        for s in srcs:
            sh(PY + ["tools/g6/rawoff_run.py", s], cwd=cwd)
        # the repair tools work tree-wide: put back every tracked file that was not part of this stage's change
        for l in sh(["git", "status", "--porcelain", "--", "src", "include"], cwd=cwd).stdout.splitlines():
            if l[:2] == " M" and l[3:] not in fs:
                subprocess.run("git show HEAD:%s > %s" % (l[3:], l[3:]), shell=True, cwd=cwd)
        r = sh(PY + ["-c", LINT_CHECK] + fs, cwd=cwd)
        if r.returncode == 0:
            return True, "lint repaired: " + " ".join(srcs[:5])
    (SW / "last_prelint.log").write_text(r.stdout + r.stderr)
    # g6t610: a failing file is dropped from the stage (refused list, logged), the rest still commits
    drop = [x for x in bad if x in fs]
    if not drop:
        return False, "varext/raw_offset/host64 lint FAIL, no droppable file (cache/sweep/last_prelint.log): " + " ".join(bad[:4])
    drop_files(cwd, drop)
    rest = [x for x in fs if x not in drop]
    if rest:
        r2 = sh(PY + ["-c", LINT_CHECK] + rest, cwd=cwd)
        if r2.returncode:
            (SW / "last_prelint.log").write_text(r2.stdout + r2.stderr)
            return False, "lint FAIL after dropping %d file(s) (cache/sweep/last_prelint.log)" % len(drop)
    return True, "lint dropped %d file(s) (cache/sweep/refused_lint.tsv): %s" % (len(drop), " ".join(drop[:4]))


def drop_files(cwd, drop):
    """g6t610: take DROP (rel paths) out of the work tree (untracked: clean, tracked: checkout) and out of the
    matched.csv ledgers' changed rows; one line per file in cache/sweep/refused_lint.tsv"""
    dset = set(drop)
    for f in drop:
        if sh(["git", "ls-files", "--error-unmatch", f], cwd=cwd).returncode == 0:
            sh(["git", "checkout", "-q", "--", f], cwd=cwd)
        else:
            sh(["git", "clean", "-fq", "--", f], cwd=cwd)
    for l in sh(["git", "status", "--porcelain", "--", "config"], cwd=cwd).stdout.splitlines():
        rel = l[3:].strip()
        if not rel.endswith("/matched.csv"):
            continue
        head = set(sh(["git", "show", "HEAD:" + rel], cwd=cwd).stdout.splitlines())
        cur = (Path(cwd) / rel).read_text(errors="replace").splitlines()
        keep = [x for x in cur if x in head or not (x.count(",") >= 3 and x.split(",")[2] in dset)]
        (Path(cwd) / rel).write_text("".join(x + "\n" for x in keep))
    with open(SW / "refused_lint.tsv", "a") as fh:
        for f in drop:
            fh.write("%s\t%s\n" % (time.strftime("%Y%m%dT%H%M%S"), f))
    print("[sweep] prelint dropped: " + " ".join(drop), flush=True)


def gate_commit(msg):
    if not sh(["git", "status", "--porcelain", "--", "src", "config", "include"], cwd=WT).stdout.strip():
        return False, "nothing to commit"
    ok, why = prelint(WT)
    if not ok:
        return False, why
    # g6t322: no gate quick here (one bad file failed the whole stage, twice on 12-16): commit in chunks of CHUNK
    # sources; st_merge gives every commit its own branch and merge.sh's queue gates them together, bisecting a failure
    # down to the chunk that breaks it.
    st = sh(["git", "status", "--porcelain", "--untracked-files=all", "--", "src", "config", "include"], cwd=WT).stdout
    paths = sorted({l[3:].strip().split(" -> ")[-1] for l in st.splitlines() if l.strip()})
    ledgers = [p for p in paths if p.endswith("/matched.csv")]
    srcs = [p for p in paths if p.startswith("src/")]
    rest = [p for p in paths if p not in ledgers and p not in srcs]
    chunks = [srcs[i:i + CHUNK] for i in range(0, len(srcs), CHUNK)] or [[]]
    for i, ch in enumerate(chunks):
        part = "" if len(chunks) == 1 else " (part %d/%d)" % (i + 1, len(chunks))
        if i == len(chunks) - 1:
            sh(["git", "add", "-A", "src", "config", "include"], cwd=WT)
        else:
            sh(["git", "add", "-A", "--"] + ch + (rest if i == 0 else []), cwd=WT)
            for rel in ledgers:
                blob = sh(["git", "hash-object", "-w", "--stdin"], cwd=WT, input=ledger_part(rel, set(ch))).stdout.strip()
                sh(["git", "update-index", "--add", "--cacheinfo", "100644,%s,%s" % (blob, rel)], cwd=WT)
        sh(["git", "commit", "-q", "-m", msg + part + "\n\nWorker: g6t75"], cwd=WT)
    return True, "committed in %d chunk(s)" % len(chunks)


CHUNK = 120     # sources per landing commit (= per merge.sh branch)


def ledger_part(rel, files):
    """config/*/matched.csv as of HEAD plus only the rows of FILES from the work tree's version (row: where,sym,path,hash)."""
    head = sh(["git", "show", "HEAD:" + rel], cwd=WT).stdout.splitlines()
    cur = (WT / rel).read_text(errors="replace").splitlines()
    hs, cs = set(head), set(cur)
    path = lambda l: l.split(",")[2] if l.count(",") >= 3 else None
    out = [l for l in cur if l in hs or path(l) in files]
    out += [l for l in head if l not in cs and path(l) not in files]      # rows this chunk does not replace yet
    return "".join(l + "\n" for l in out)


def split_branches():
    """g6t322: one branch BRANCH-NN per sweep commit, each the commit's own change on top of oras (git merge-tree);
    a commit that needs an earlier one (no clean merge alone) keeps its stacked history. -> branch names."""
    revs = sh(["git", "rev-list", "--reverse", "--first-parent", "oras.." + BRANCH], cwd=ROOT).stdout.split()
    names = []
    for i, c in enumerate(revs):
        name = "%s-%02d" % (BRANCH, i + 1)
        r = sh(["git", "merge-tree", "--write-tree", "--merge-base=%s^" % c, "oras", c], cwd=ROOT)
        tip = c
        if r.returncode == 0 and r.stdout.strip():
            msg = sh(["git", "log", "-1", "--format=%B", c], cwd=ROOT).stdout
            tip = sh(["git", "commit-tree", r.stdout.split()[0], "-p", "oras"], cwd=ROOT, input=msg).stdout.strip() or c
        sh(["git", "branch", "-f", name, tip], cwd=ROOT)
        names.append(name)
    return names


STAGE = G6 / ("wt-" + BRANCH + "S")     # landlint's staging tree (detached)


def landlint_steps(branch):
    """the landlint commands of one sweep run, in order. proto sits between fix and land (g6t611 lesson, PLAN_1217PM5
    P2, done g6t766): without it every matching draft that declares a callee f(...) or re-declares a header function is
    refused by honesty at land on every run. Measured 12-18 on 1,134 candidates: collect/fix/land staged 1, with proto
    (default set: fresh + never-blocked variadic drafts, 28 s, 310 MB) land staged 85 (84 new rows, gate quick PASS)."""
    return (["collect"], ["fix"], ["proto"], ["land", branch])


def st_landlint(a):
    """g6t113: the lint-blocked matches (tools/g6/landlint.py, g6t107: sweep best.tsv, flagprobe hits,
    farm/permbest_matched, farm/landlint_extra) -> collect + fix (M2C_FIELD -> typed structs, judged on both games) in
    a staging tree at this run's wt-g6sweep tip (so what this run landed is already in its ledger), then land copies
    the port-clean ones into wt-g6sweep and records them; gate_commit + the run's single merge take them to oras."""
    t_ll = time.time()
    behind = sh(["git", "log", "--oneline", BRANCH + "..oras"], cwd=ROOT).stdout.strip()
    if behind:       # g6t610: staging on a stale wt-g6sweep re-lands what oras already has
        print("[sweep] landlint: wt-%s is %d commits behind oras: wt_sync first" % (BRANCH, len(behind.splitlines())), flush=True)
        wt_sync()
    tip = sh(["git", "rev-parse", "HEAD"], cwd=WT).stdout.strip()
    if not STAGE.exists():
        sh(["git", "worktree", "add", "-q", "--detach", str(STAGE), tip], cwd=REPO, check=True)
    for ln, to in (("orig", (REPO / "orig").resolve()), ("toolchain", (REPO / "toolchain").resolve()),
                   ("build", G6 / "cache" / "build")):     # the shared links wt_new.sh gives a worktree
        if not os.path.lexists(STAGE / ln):
            os.symlink(to, STAGE / ln)
    sh(["git", "checkout", "-q", "--", "."], cwd=STAGE)
    sh(["git", "clean", "-fdq", "--", "src", "include"], cwd=STAGE)   # last run's staged drafts and headers
    sh(["git", "checkout", "-q", "--detach", tip], cwd=STAGE, check=True)
    out = []
    for step in landlint_steps(BRANCH):
        t_st = time.time()
        r = sh(PY + ["tools/g6/landlint.py"] + step, cwd=STAGE, env=pool_env(a))
        print("[sweep] landlint %s: %.0f s rc=%d" % (step[0], time.time() - t_st, r.returncode), flush=True)
        out.append("== %s rc=%d\n%s%s" % (step[0], r.returncode, r.stdout, r.stderr))
        if r.returncode:
            break
    (SW / "last_landlint.log").write_text("\n".join(out))
    if r.returncode:
        return 0, "landlint %s failed rc=%d (cache/sweep/last_landlint.log)" % (step[0], r.returncode)
    n = sum(1 for l in sh(["git", "status", "--porcelain", "--untracked-files=all", "--", "src"], cwd=WT).stdout.split("\n")
            if "/landlint/" in l)
    land = [l for l in out[-1].splitlines() if l.startswith("land:")]
    return n, "staged %d lint-blocked matches in wt-%s; %s" % (n, BRANCH, (land or ["land: no summary"])[0][:120])


def st_ctorgen(a):
    """g6t613: the vtable-hack rows (best.tsv status hack) -> tools/g6/ctorgen.py gen/judge/land in wt-g6sweep: a ctor/dtor
    draft that stores its vtable by hand becomes a real C++ constructor/destructor; D1/D0 pairs land with their matching
    marker. gen skips rows already matched; judge's closer drafts go to bestof (origin ctorgen)."""
    lst, out = SW / "ctorgen_hacks.tsv", G6 / "farm" / "ctorgen"
    rows = ["%s\t%s\t%s\n" % (r["where"], r["origin"], r["path"])
            for r in csv.DictReader(open(SW / "best.tsv", encoding="utf-8"), delimiter="\t") if r["status"] == "hack"]
    lst.write_text("".join(rows))
    last = ""
    for step in (["gen", str(lst), "--out", str(out)], ["judge", "--out", str(out)], ["land", "--out", str(out)]):
        r = sh(["nice", "-n", "19"] + PY + ["tools/g6/ctorgen.py"] + step, cwd=WT, env=pool_env(a))
        last = (r.stdout.strip().splitlines() or ["?"])[-1]
        if r.returncode:
            return 0, "ctorgen %s failed rc=%d: %s" % (step[0], r.returncode, last[:100])
    m = re.search(r"'staged': (\d+)", last)
    n = int(m.group(1)) if m else 0
    return n, last[:120]


def st_twins(a):
    """g6t131: twin transfer (tools/g6/twinxfer.py stage) in wt-g6sweep: every match (this run's too) spreads to its
    exact and near twins; matches recorded there, near misses offered to the drafters (quirkfix variant hook)"""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/twinxfer.py", "stage"], cwd=WT, env=pool_env(a))
    last = (r.stdout.strip().splitlines() or ["?"])[-1]
    m = re.match(r"twins: (\d+) recorded", last)
    return (int(m.group(1)) if m else 0), last[:120]


def st_fuzzytwin(a):
    """g6t181: tools/g6/fuzzytwin.py stage in wt-g6sweep: rescans only when the matched set changed, drafts only the
    targets whose best twin is new or changed (methods and dtors cloned under the target's class when known)"""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/fuzzytwin.py", "stage"], cwd=WT, env=pool_env(a))
    last = (r.stdout.strip().splitlines() or ["?"])[-1]
    m = re.match(r"fuzzytwin: (\d+) recorded", last)
    return (int(m.group(1)) if m else 0), last[:120]


def st_twindraft(a):
    """g6t413: tools/g6/twindraft.py stage: an unmatched exact-code twin gets the closer twin's draft; a pair runs again
    only when the source draft or the tool changed (cache/twindraft_state.tsv), offers go to bestof (rule C)"""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/twindraft.py", "--stage"], cwd=WT, env=pool_env(a))
    last = (r.stdout.strip().splitlines() or ["?"])[-1]
    m = re.match(r"twindraft: (\d+) kept", last)
    # g6t923: the masked-shape clone groups (every module, matched members as donors): only the targets whose candidate
    # set changed are judged (cache/twindraft_shape_state.tsv), at most 300 per sweep
    r2 = sh(["nice", "-n", "19"] + PY + ["tools/g6/twindraft.py", "--shape", "--stage", "--rows", "300"], cwd=WT, env=pool_env(a))
    last2 = (r2.stdout.strip().splitlines() or ["?"])[-1]
    m2 = re.match(r"twindraft: (\d+) kept", last2)
    return (int(m.group(1)) if m else 0) + (int(m2.group(1)) if m2 else 0), (last[:60] + " | shape " + last2[:50])


def st_merge():
    if sh(["git", "log", "--oneline", "oras.." + BRANCH], cwd=ROOT).stdout.strip() == "":
        return 0, "nothing to merge"
    names = split_branches()
    r = sh(["bash", str(HERE / "merge.sh")] + (names or [BRANCH]), cwd=ROOT)
    (SW / "last_merge.log").write_text(r.stdout + r.stderr)
    keep = [l for l in r.stdout.splitlines() if l.startswith(("KEEP", "DROP"))]
    return 1, " ".join(keep)[:150] or "merge: no verdict"


def st_nearmiss(a):
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/nearmiss.py", "--out", str(G6 / "farm" / "nearmiss_progress.tsv"), "--jobs", str(a.jobs)], env=pool_env(a))
    return 1, (r.stdout.strip().splitlines() or ["?"])[-1][:120]


def st_learn(a):
    """g6t475: the tool-learning loop (tools/g6/learnloop.py): the win ledgers (matched.csv, best_history.tsv) changed ->
    lessonmine + lesson_asks + minedrules --mine, then the undecided mined rules are judged on a sample of 300 drafts and
    promoted (cache/learnloop/promoted_pending.json; 'learnloop.py adopt' moves them into tools/g6) or dropped. Gated
    inside learnloop on the key of its inputs (no timer)."""
    out = []
    for c in (["mine"], ["promote", "--pending", "--jobs", str(a.jobs or 0)]):
        r = sh(["nice", "-n", "19"] + PY + ["tools/g6/learnloop.py"] + c, env=pool_env(a))
        out.append((r.stdout.strip().splitlines() or ["?"])[-1][:100] + ("" if not r.returncode else " (rc=%d)" % r.returncode))
    return 1, " | ".join(out)


def st_oracle(a):
    """judge oracle (tools/g6/oracle.py): every matched row re-judged on both games; skipped when nothing moved."""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/oracle.py"], env=pool_env(a))
    out = r.stdout.strip().splitlines()
    return 1, ("FAIL " if r.returncode else "") + (" | ".join(l for l in out if "listed" in l or "moved" in l) or "?")[:200]


def st_rejudge(a):
    """g6t205: tools/g6/bestrejudge.py: best.tsv rows whose header closure / judge stamp moved since their last judge are
    re-judged (statuses went stale: 20 of 200 sampled 'differ' rows matched), through bestof.rejudge (history kept)."""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/bestrejudge.py"], env=pool_env(a))
    out = r.stdout.strip().splitlines()
    return 1, ("FAIL " if r.returncode else "") + (out[-1] if out else "?")[:200]


def st_diffcluster(a):
    """g6t205: refresh the diffcluster hunks of the (re-judged) best drafts, then levers.py regq rebuilds permbest's prio queue
    from them (it reads the hunks at each draft's current key; stale hunks drop rows from the queue)."""
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/diffcluster.py", "--jobs", str(a.jobs)], env=pool_env(a))
    q = sh(["nice", "-n", "19"] + PY + ["tools/g6/levers.py", "regq"], env=pool_env(a))
    last = [l for l in q.stdout.strip().splitlines() if l.startswith("levers regq")]
    return 1, ("FAIL " if r.returncode or q.returncode else "") + (last[-1] if last else "?")[:200]


FLAGSETS = ("fpreg", "O2")      # flagprobe composes fpreg + O2 = fpregO2 for a source already in fpreg (g6t78)


def flag_tag(sets=FLAGSETS + ("fpregO2",)):
    """the flag cache's tag (g6t1024): what a probe IS = the compiler, the default flags, the probed sets'
    flags and flagprobe.py; other project.toml lines (new flag sets, comments, versions) do not count."""
    import config
    h = hashlib.sha1()
    h.update(repr((config.DEFAULT_CC, config.DEFAULT_FLAGS, [(s, config.FLAGSETS.get(s)) for s in sets])).encode())
    h.update(fhash(HERE / "flagprobe.py").encode())
    return h.hexdigest()[:16]


def st_flagprobe(a):
    """every near miss under the other flag sets (fpreg, O2, fpregO2: g6t64, g6t78): tree attempts are moved by
    flagprobe --apply in wt-g6sweep; autoport drafts (the sweep's differ rows, <= 40 lines) that MATCH with the
    flag line go through autoport.commit like any match (g6t78's land_o2.py folded in). A hit spreads: its
    address neighbours (same module, 6 functions either side: one source file = one flag set) are probed too."""
    if not WT.exists():
        wt_sync()
    import flagprobe
    rows = read_tsv(VERD)
    near = [r for r in rows if r["status"] == "differ" and r["diffs"] and int(r["diffs"]) <= 40 and r["src"]]
    bymod = {}
    for r in rows:
        if r["status"] == "differ" and r["src"]:
            bymod.setdefault(r["mod"], []).append(r)
    for v in bymod.values():
        v.sort(key=lambda r: int(r["start"], 16))
    notes, hits, n = [], [], 0
    # g6t95: EVERY non-matching best.tsv draft (g6t94: 81 extra matches over the near rows alone), cached by
    # (draft key, flag set) in cache/sweep/flag_cache.tsv: an unchanged draft is never probed twice per set
    cache = SW / "flag_cache.tsv"
    # the cache also depends on what a probe IS: project.toml (flags, [flagsets]) and flagprobe.py. A change drops the cache;
    # the first run after this fix adopts the existing one (its entries were made with the current files)
    # g6t1024: only the compiler, the default flags and the sets this stage probes count (flag_tag): adding an unrelated
    # [flagsets] entry (fpic, Os) no longer drops the 104k-row cache. flag_cache.tag2 is the new tag; the first run adopts.
    ctag, tagf = flag_tag(), SW / "flag_cache.tag2"
    if cache.exists() and tagf.exists() and tagf.read_text().strip() != ctag:
        cache.replace(SW / "flag_cache.tsv.old")
    tagf.write_text(ctag + "\n")
    seen = set(l.rstrip("\n") for l in open(cache)) if cache.exists() else set()
    bestrows = []
    for r in read_tsv(SW / "best.tsv"):
        if r["status"] == "differ" and Path(r["path"]).exists():
            sym = (re.search(r"^//! \S+ (\S+)", Path(r["path"]).read_text(errors="replace"), re.M) or [0, ""])[1]
            mod, _, off = r["where"].rpartition(":")
            if sym and re.fullmatch(r"0x[0-9A-Fa-f]+", off):
                bestrows.append(dict(where=r["where"], src=r["path"], name=sym, key=r["key"], mod=mod or "code.bin", start="%08X" % int(off, 16)))
    for s in FLAGSETS:
        out = G6 / "farm" / ("route_%s.tsv" % s)
        r = sh(["nice", "-n", "19"] + PY + ["tools/g6/flagprobe.py", "--set", s, "--apply", "--jobs", str(a.jobs), "--out", str(out)], cwd=WT, env=pool_env(a))
        (SW / ("last_flagprobe_%s.log" % s)).write_text(r.stdout + r.stderr)
        fresh = [r for r in bestrows if "%s\t%s" % (r["key"], s) not in seen]
        probe, done = near + [r for r in fresh if r["where"] not in {x["where"] for x in near}], set()
        for rnd in range(2):
            probe = [p for p in probe if p["where"] not in done]
            if not probe:
                break
            done |= {p["where"] for p in probe}
            lst = SW / ("flag_%s_%d.txt" % (s, rnd))
            lst.write_text("".join("%s %s %s\n" % (p["where"], p["src"], p["name"]) for p in probe))
            out2 = SW / ("flag_%s_%d.tsv" % (s, rnd))
            sh(["nice", "-n", "19"] + PY + ["tools/g6/flagprobe.py", "--set", s, "--list", str(lst), "--jobs", str(a.jobs), "--out", str(out2)], cwd=WT, env=pool_env(a))
            n += len(probe)
            if rnd == 0:
                with open(cache, "a") as cf:
                    cf.write("".join("%s\t%s\n" % (r["key"], s) for r in fresh))
                seen |= {"%s\t%s" % (r["key"], s) for r in fresh}
            got = [h for h in read_tsv(out2) if h.get("result") == "match"]
            hits += [(s, h) for h in got]
            spread = []
            for h in got:
                v = bymod.get(next((p["mod"] for p in probe if p["where"] == h["where"]), ""), [])
                i = next((k for k, p in enumerate(v) if p["where"] == h["where"]), None)
                if i is not None:
                    spread += v[max(0, i - 6):i + 7]
            probe = spread
        notes.append("%s: %s" % (s, (r.stdout.strip().splitlines() or ["?"])[-1][:60]))
    matches, seen = [], set()
    fdir = SW / "flagged"
    fdir.mkdir(exist_ok=True)
    for s, h in hits:
        m = re.match(r"(.+)_([0-9A-F]{8})_\w+\.cpp$", Path(h["source"]).name)
        if not m:   # a best.tsv draft (named by its address): module and start from where
            mod, _, off = h["where"].rpartition(":")
            m = re.match(r"(.+)\|([0-9A-F]{8})$", "%s|%08X" % (mod or "code.bin", int(off, 16))) if off.startswith("0x") else None
        if not m or h["where"] in seen:
            continue
        seen.add(h["where"])
        text, used = flagprobe.toggled(Path(h["source"]).read_text(), s)
        dst = fdir / Path(h["source"]).name
        dst.write_text(text)
        matches.append(([m.group(1), int(m.group(2), 16)], h["symbol"], h["where"], str(dst)))
    if matches:
        land_matches(matches)
    return n, "probed %d draft rows; %d draft hits; %s" % (n, len(matches), " | ".join(notes))


def land_matches(matches):
    import json
    out = sh(PY + ["-c", "import sys; sys.path[:0]=[%r,%r,%r]; import autoport, json; autoport.commit(%r, [(tuple(k), n, w, p) for k, n, w, p in json.loads(sys.argv[1])])"
                   % (str(HERE), str(ROOT / "tools"), str(ROOT / "scripts"), BRANCH), json.dumps(matches)], cwd=ROOT)
    with open(SW / "last_land.log", "a") as f:
        f.write(out.stdout + out.stderr)


def st_typetrial(a):
    """g6t167: judge-driven type trials (tools/g6/typetrial.py) over the WIDTH-signature near misses of best.tsv: callee
    parameter/return widths, const on globals, int vs enum locals, pointer vs reference, in the draft's own declarations.
    Winners are offered to bestof; matches land like flagprobe's (autoport.commit); the header asks go to farm/typetrial_asks.tsv."""
    out = SW / "typetrial_hits.json"
    out.unlink(missing_ok=True)
    r = sh(["nice", "-n", "19"] + PY + ["tools/g6/typetrial.py", "--json", str(out), "--jobs", str(a.jobs)], cwd=WT if WT.exists() else ROOT, env=pool_env(a))
    (SW / "last_typetrial.log").write_text(r.stdout + r.stderr)
    n = 0
    if out.exists():
        import json
        hits = json.loads(out.read_text())
        n = len(hits)
        if hits:
            land_matches(hits)
    return n, (r.stdout.strip().splitlines() or ["?"])[-1][:120]


def st_permfarm(a):
    if a.farm_min <= 0:
        return 0, "skipped (--farm-min 0)"
    # g6t411: trigger-only. Key = the farm and permuter versions + the near-miss list; permfarm's own state.tsv skips every
    # (row hash, lever hash) it ran, so a changed list or tool re-runs only the dirty rows. A time-boxed slice is
    # forgotten (gate_reset) so the next trigger resumes it; a finished one stays done until something changes.
    if not gate("permfarm", fhash(HERE / "permfarm.py", HERE / "permute.py", HERE / "cxxmut.py", G6 / "farm" / "nearmiss.tsv")):
        return 0, "gated (g6t411): farm tools and near-miss list unchanged since the last finished farm"
    if "permfarm.py" in sh(["ps", "-eo", "args"]).stdout:
        return 0, "skipped (a permfarm.py is already running: one farm at a time)"
    import signal
    try:
        (SW / "resume").unlink()
    except OSError:
        pass
    p = subprocess.Popen(["nice", "-n", "19", "ionice", "-c3"] + PY + ["tools/g6/permfarm.py", "--no-pass2", "--jobs", str(a.jobs),
                         "--max-load", str(3 * (len(os.sched_getaffinity(0)) or 4))], env=pool_env(a),
                         cwd=WT if WT.exists() else ROOT, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, start_new_session=True)
    try:
        out, _ = p.communicate(timeout=a.farm_min * 60)
        tail = (out.strip().splitlines() or ["?"])[-1][:120]
    except subprocess.TimeoutExpired:
        os.killpg(p.pid, signal.SIGTERM)        # the farm and its workers (own session), waited so their cpu is counted
        try:
            out = p.communicate(timeout=60)[0]
        except subprocess.TimeoutExpired:
            os.killpg(p.pid, signal.SIGKILL)
            out = p.communicate()[0]
        tail = "time box %g min reached (resumes on the next trigger)" % a.farm_min
        gate_reset("permfarm")
        (SW / "resume").write_text("permfarm\n")
    (SW / "last_permfarm.log").write_text(out or "")
    return 1, tail


def cron_stamp():
    """what a --cron run compares: oras's commit, the draft folders' mtimes, the tools' text."""
    import ghidra_run
    h = hashlib.sha1(sh(["git", "rev-parse", "oras"]).stdout.encode())
    for base in (ghidra_run.CACHE, getattr(ghidra_run, "TYPED", None)):
        if base is not None and Path(base).exists():
            for d in sorted(Path(base).iterdir()):
                h.update(("%s|%d\n" % (d.name, d.stat().st_mtime_ns)).encode())
    red = getattr(ghidra_run, "REDRAFTED", None)
    if red is not None and Path(red).exists():
        h.update(str(Path(red).stat().st_mtime_ns).encode())
    h.update(fhash(HERE / "autoport.py", HERE / "autoport_idioms.py", HERE / "sweep.py", HERE / "m2c_draft.py",
                   HERE / "m2c_typefix.py", HERE / "rules.py", HERE / "bestof.py", HERE / "draftrules.py").encode())
    for p in sorted((ROOT / "config" / "g6" / "rules").glob("*.json")):
        h.update(fhash(p).encode())
    return h.hexdigest()


def st_housekeeping():
    """every run: trim the object cache to its budget (objcache.py trim).
    Runs after every gate of this run, never inside one (trim also refuses while any gate or merge process exists)."""
    t = time.time()
    tools = REPO / "tools" / "g6"
    r2 = sh([sys.executable, "-I", str(tools / "objcache.py"), "trim"], timeout=3600)
    note = "%s; %.0f s" % ((r2.stdout.strip().splitlines() or ["objcache trim failed"])[-1], time.time() - t)
    print("[sweep] housekeeping:", note, flush=True)
    return 0, note


LONG_STAGES = {"variants", "beam", "nearmiss", "flagprobe", "typetrial", "permfarm", "rejudge", "poolglob", "twindraft"}


def run(a):
    LOGS.mkdir(parents=True, exist_ok=True)
    SW.mkdir(parents=True, exist_ok=True)
    lock = open(LOGS / "sweep.lock", "w")
    try:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("sweep: another run holds logs/sweep.lock")
        return 3
    stamp = cron_stamp()
    if a.cron and (SW / "stamp").exists() and (SW / "stamp").read_text() == stamp \
            and not (SW / "resume").exists():       # g6t411: no 6 h timer; a time-boxed farm slice is the only other trigger
        print("sweep --cron: nothing moved since the last run (oras, drafts, tools)")
        st_housekeeping()
        return 0
    t0, c0 = time.time(), cpu_s()
    runid = time.strftime("%Y%m%dT%H%M%S")
    head = sh(["git", "rev-parse", "--short", "oras"]).stdout.strip()
    head_full = sh(["git", "rev-parse", "oras"], cwd=REPO).stdout.strip()
    _, _, mb0, mn0 = matched_game()
    b0 = buckets()
    stats = {}

    def stage(name, fn, *args):
        t, c = time.time(), cpu_s()
        if name in LONG_STAGES and t - t0 > a.iter_hours * 3600:     # g6t661: land + write the row; the long ones resume next run
            tlog(name, 0.0, 0.0, 0, "skipped: iteration over its %g h budget (--iter-hours)" % a.iter_hours)
            stats[name] = (0, "skipped (iteration budget)")
            return stats[name]
        w0 = matched_game()[2]
        iso0 = time.strftime("%Y-%m-%dT%H:%M:%S")
        res = fn(*args)
        tlog(name, time.time() - t, cpu_s() - c, res[0], res[-1])
        try:
            closer = stage_closer(name, iso0, time.strftime("%Y-%m-%dT%H:%M:%S"))
        except Exception:
            closer = (0, 0)
        ledger_add(runid, name, cpu_s() - c, res[0], max(0, matched_game()[2] - w0) // 4, closer)
        stats[name] = res
        return res

    stage("redraft", st_redraft, a)
    tried, new, _ = stage("autoport", st_autoport, a, runid)
    nmatch, landed = 0, []
    merged = "no merge"
    if not a.no_land:
        wt_sync()       # wt-g6sweep = oras, fresh each run
        nmatch, landed, _ = stage("land", st_land, a, new)
        if landed:
            ok, why = gate_commit("sweep %s: %d autoport matches (tools/g6/sweep.py)" % (runid, len(landed)))
            print("[sweep] commit:", why)
        if landed:   # verdicts of lint rejects
            rows = {r["where"]: r for r in read_tsv(VERD)}
            for w, r in new.items():
                if r["status"] == "lint" and w in rows:
                    rows[w]["status"] = "lint"
            write_tsv(VERD, COLS, sorted(rows.values(), key=lambda r: r["where"]))
    if not a.no_m2c:
        stage("m2c", st_m2c, a)
        if not a.no_land:
            ok, why = gate_commit("sweep %s: m2c matches (tools/g6/m2c_draft.py)" % runid)
            print("[sweep] m2c commit:", why)
        stage("sizemis", st_sizemis, a)         # g6t979: kept drafts spanning another body (split rows) get redrafted
        stage("gototidy", st_gototidy, a)       # g6t815: byte-equal goto drafts -> structured matches, before landlint lands them
    if not a.no_land and not a.no_landlint:    # g6t590: land + landlint come before the long variants/beam stages
        n, _ = stage("landlint", st_landlint, a)
        if n:
            ok, why = gate_commit("sweep %s: %d lint-blocked matches made port-clean (tools/g6/landlint.py)" % (runid, n))
            print("[sweep] landlint commit:", why)
    if not a.no_land and not a.no_ctorgen:     # g6t613: after landlint, before the long stages
        n, _ = stage("ctorgen", st_ctorgen, a)
        if n:
            ok, why = gate_commit("sweep %s: %d vtable-hack ctors/dtors rewritten as real C++ (tools/g6/ctorgen.py)" % (runid, n))
            print("[sweep] ctorgen commit:", why)
    if not a.no_m2c:
        stage("symfix", st_symfix, a)
        stage("poolglob", st_poolglob, a)
        if not a.no_fit:
            stage("fit", st_fit, a)
        if a.variants:      # g6t752: off by default (151 CPU-h for ~3.4k words on 12-16/17); batch jobs run the variants
            stage("variants", st_variants, a)
        if a.beam_inline and not a.no_beam:     # g6t802: default off, beam runs in its own process (beam_loop, lock logs/beam.lock)
            stage("beam", st_beam, a)
        best_verdicts()
        if not a.no_land and not a.no_landlint and not ((a.no_variants or not a.variants) and (a.no_beam or not a.beam_inline)):   # matches the long stages just found
            n, _ = stage("landlint2", st_landlint, a)
            if n:
                ok, why = gate_commit("sweep %s: %d lint-blocked matches from variants/beam (tools/g6/landlint.py)" % (runid, n))
                print("[sweep] landlint2 commit:", why)
    if not a.no_land:     # g6t2961: names the game proves close 'match?' rows
        n, _ = stage("openrefs", st_openrefs, a)
        if n:
            ok, why = gate_commit("sweep %s: %d names proven by the game (tools/g6/openrefs.py)" % (runid, n))
            print("[sweep] openrefs commit:", why)
    stage("nearmiss", st_nearmiss, a)
    if not a.no_land:
        stage("flagprobe", st_flagprobe, a)
        ok, why = gate_commit("sweep %s: flagprobe fpreg moves" % runid)
        n, _ = stage("typetrial", st_typetrial, a)
        if n:
            ok, why = gate_commit("sweep %s: %d type-trial matches (tools/g6/typetrial.py)" % (runid, n))
            print("[sweep] typetrial commit:", why)
        if not a.no_twins:
            n, _ = stage("twins", st_twins, a)
            if n:
                ok, why = gate_commit("sweep %s: %d twin transfers (tools/g6/twinxfer.py)" % (runid, n))
                print("[sweep] twins commit:", why)
        if not a.no_twins:
            n, _ = stage("fuzzytwin", st_fuzzytwin, a)
            if n:
                ok, why = gate_commit("sweep %s: %d fuzzy twin transfers (tools/g6/fuzzytwin.py)" % (runid, n))
                print("[sweep] fuzzytwin commit:", why)
            stage("twindraft", st_twindraft, a)
        _, merged = stage("merge", st_merge)
    stage("permfarm", st_permfarm, a)
    stage("learn", st_learn, a)
    stage("oracle", st_oracle, a)
    stage("rejudge", st_rejudge, a)
    stage("diffcluster", st_diffcluster, a)
    stage("housekeeping", st_housekeeping)
    _, _, mb1, mn1 = matched_game()
    gn, gb = sweep_gain(head_full)
    b1 = buckets()
    wall, cpu = time.time() - t0, cpu_s() - c0
    cols = ["run", "oras", "wall_s", "cpu_min", "tried", "matches", "landed", "matched_n0", "matched_n1", "matched_b0",
            "matched_b1", "gain_b", "sweep_gain_n", "sweep_gain_b"] + ["%s_%s%d" % (k, u, i) for k in ("near", "close", "far", "untried") for i in (0, 1) for u in ("n", "b")] + ["merge"]
    row = [runid, head, "%.0f" % wall, "%.2f" % (cpu / 60), tried, sum(1 for r in new.values() if r["status"] in ("match", "lint")),
           len(landed), mn0, mn1, mb0, mb1, mb1 - mb0, gn, gb]
    for k in ("near", "close", "far", "untried"):
        for i, b in ((0, b0), (1, b1)):
            for u in (0, 1):
                row.append(b.get(k, (0, 0))[u])
    row.append(merged.replace("\t", " "))
    (SW / "stamp").write_text(cron_stamp())
    new_file = not TSV.exists()
    with open(TSV, "a", encoding="utf-8", newline="\n") as f:
        if new_file:
            f.write("\t".join(cols) + "\n")
        f.write("\t".join(map(str, row)) + "\n")
    print("[sweep] run %s: wall %.0f s, cpu %.1f min, tried %d, oras game bytes %d -> %d, sweep's own +%d fns +%d B, %s" % (
        runid, wall, cpu / 60, tried, mb0, mb1, gn, gb, " ".join("%s %d->%d" % (k.upper(), b0.get(k, (0, 0))[0], b1.get(k, (0, 0))[0]) for k in b1)))
    return 0


# ---- failure categories ----
CATS = [
    ("undefined identifier", r"#20: identifier"),
    ("type mismatch assign", r"#513"),
    ("type mismatch arg", r"#167"),
    ("no conversion/ptr-int", r"#(?:120|144|171|119)\b"),
    ("bad operand types", r"#(?:31|32|42|44|852|153)\b"),
    ("too few/many args", r"#(?:140|165)\b"),
    ("expression must be lvalue/modifiable", r"#(?:137|138)\b"),
    ("incomplete type / sizeof", r"#(?:70|833|409|852)\b"),
    ("unknown type", r"#(?:20|757|65)\b"),
    ("goto/label", r"#(?:114|546)\b"),
    ("member access", r"#(?:135|153|1020)\b"),
]


def why(path):
    rows = read_tsv(path)
    st, conv, err = {}, {}, {}
    for r in rows:
        st[r["status"]] = st.get(r["status"], 0) + 1
        if r["status"] in ("unconverted", "skip"):
            k = re.sub(r"global (\w+?)_.*", r"global \1_", r["why"])
            conv[k] = conv.get(k, 0) + 1
        elif r["status"] == "error":
            m = re.search(r"Error:\s+(#\d+): (.{0,60})", r["why"])
            k = (m.group(1) + " " + re.sub(r'"[^"]*"', '"X"', m.group(2))) if m else r["why"][:60] or "compile error"
            err[k] = err.get(k, 0) + 1
    print("statuses:", " ".join("%s=%d" % kv for kv in sorted(st.items(), key=lambda kv: -kv[1])))
    far = [int(r["diffs"]) for r in rows if r["status"] == "differ" and r["diffs"]]
    print("differ: <=2 %d, 3-10 %d, 11-40 %d, >40 %d" % tuple(sum(1 for d in far if lo <= d <= hi) for lo, hi in ((0, 2), (3, 10), (11, 40), (41, 10 ** 9))))
    print("not converted:")
    for k, v in sorted(conv.items(), key=lambda kv: -kv[1])[:15]:
        print("  %5d  %s" % (v, k))
    print("compile errors (first error):")
    for k, v in sorted(err.items(), key=lambda kv: -kv[1])[:20]:
        print("  %5d  %s" % (v, k))


def beam_loop(a):
    """g6t802: the beam stage out of the sweep lock. One process (logs/beam.lock; a second start exits at once) runs
    st_beam, then, only if oras / the drafts / the tools moved meanwhile (cron_stamp), runs it again; else it exits. The
    sweep loop starts it at every iteration (beam_kick), so it is trigger-driven, no timer. beam.py --new-only skips
    (draft key, module stamp) pairs it has done, so a rerun on an unchanged tree is cheap. Offers go through bestof's own
    best.lock; the matches it finds are lint-landed by the next sweep run's landlint stage."""
    lock = open(LOGS / "beam.lock", "w")
    try:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("beam loop: already running")
        return 0
    while True:
        stamp = cron_stamp()
        t = time.time()
        n, why = st_beam(a)
        line = "%s\t%d\t%.0f\t%s\n" % (time.strftime("%Y%m%dT%H%M%S"), n, time.time() - t, why)
        with open(LOGS / "beam_loop.tsv", "a") as f:
            f.write(line)
        print("[beam loop]", line.strip(), flush=True)
        if cron_stamp() == stamp:
            return 0


def beam_kick():
    """start beam_loop detached unless one holds logs/beam.lock; returns True when a process was started"""
    probe = open(LOGS / "beam.lock", "a+")
    try:
        fcntl.flock(probe, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        return False
    fcntl.flock(probe, fcntl.LOCK_UN)
    probe.close()
    log = open(LOGS / "beam_loop.log", "a")
    subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", SELF, "beam"], stdout=log, stderr=log,
                     stdin=subprocess.DEVNULL, start_new_session=True, cwd=str(ROOT))
    return True


def loop(a):
    """run, then wait (no lock held) until a trigger (oras moves, a draft folder or a tool changes), forever; one loop per box (sweep_loop.lock).
    A run whose inputs did not change is cheap (per-function keys + judge cache)."""
    fd = os.environ.pop("SWEEP_LOOP_FD", "")
    if fd.isdigit():    # g6t113: re-executed by the loop below, the lock is still held through this inherited fd
        me = os.fdopen(int(fd), "w")
    else:
        me = open(LOGS / "sweep_loop.lock", "w")
        try:
            fcntl.flock(me, fcntl.LOCK_EX | fcntl.LOCK_NB)
        except OSError:
            print("sweep loop: already running")
            return 0
    (LOGS / "sweep_loop.pid").write_text(str(os.getpid()))
    sha0 = hashlib.sha1(Path(SELF).read_bytes()).hexdigest()     # g6t610: the code this process runs
    head = sh(["git", "rev-parse", "oras"], cwd=REPO).stdout.strip()
    if not a.beam_inline and not a.no_beam:
        try:
            print("sweep loop: beam loop", "started" if beam_kick() else "already running", flush=True)
        except Exception as e:  # noqa: BLE001
            print("sweep loop: beam kick skipped (%s)" % e)
    a.cron = True       # g6t411: trigger-only. run() returns at once while its stamp (oras, drafts, tool text) is unchanged
    run(a)
    # wait for a trigger: oras moved (merge), a draft folder changed (bestof offer), a tool was committed. Nothing else
    # wakes it. The check is a git rev-parse plus a few stats every 2 min, i.e. no measurable CPU while idle.
    while (SW / "stamp").exists() and not (SW / "resume").exists() and cron_stamp() == (SW / "stamp").read_text():
        time.sleep(120)
        if hashlib.sha1(Path(REPO / "tools" / "g6" / "sweep.py").read_bytes()).hexdigest() != sha0:
            print("[sweep] loop: sweep.py changed on oras, fresh process", flush=True)
            break
    # g6t113: every run starts in a fresh process of the sweep.py on disk (the merged tip when the loop runs in the
    # main repo), so tool fixes merged meanwhile reach the next run without anyone killing the loop. Same pid, the
    # loop lock passes through the inherited fd; stdout/stderr (logs/sweep.log) are inherited too.
    sys.stdout.flush()
    sys.stderr.flush()
    os.set_inheritable(me.fileno(), True)
    os.environ["SWEEP_LOOP_FD"] = str(me.fileno())
    os.execv(sys.executable, [sys.executable] + (["-I"] if sys.flags.isolated else []) + [SELF] + sys.argv[1:])


SELF = os.path.abspath(__file__)


def main():
    if "loop" in sys.argv[1:2]:
        import bgidle
        bgidle.become_idle()
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", nargs="?", default="run", choices=["run", "why", "loop", "beam"])
    ap.add_argument("path", nargs="?")
    ap.add_argument("--no-land", action="store_true")
    ap.add_argument("--no-m2c", action="store_true", help="skip the m2c drafter stage (best-of keeps its old drafts)")
    ap.add_argument("--no-landlint", action="store_true", help="skip the lint-blocked lander (tools/g6/landlint.py)")
    ap.add_argument("--no-ctorgen", action="store_true", help="skip the vtable-hack ctor/dtor rewriter (tools/g6/ctorgen.py)")
    ap.add_argument("--variants", action="store_true", help="g6t752: run the variants stage (default off: batch jobs, make-variants)")
    ap.add_argument("--no-variants", action="store_true", help="skip the variants stage (tools/g6/beam.py --variants)")
    ap.add_argument("--no-beam", action="store_true", help="skip the beam stage (tools/g6/beam.py, module chains)")
    ap.add_argument("--beam-inline", action="store_true", help="g6t802: run beam inside the sweep lock again (default: own process, see beam_loop)")
    ap.add_argument("--no-twins", action="store_true", help="skip the twin transfer stage (tools/g6/twinxfer.py)")
    ap.add_argument("--no-fit", action="store_true", help="skip the fitter stage (tools/g6/fitfix.py)")
    ap.add_argument("--force", action="store_true", help="retry every function (keys ignored)")
    ap.add_argument("--limit", type=int, default=0, help="at most this many changed functions (tests)")
    ap.add_argument("--iter-hours", type=float, default=6, help="g6t661: once an iteration is this old the long stages (LONG_STAGES) are skipped so it lands and writes its sweep.tsv row")
    ap.add_argument("--variants-min", type=float, default=90, help="wall budget (min) of the variants and of the beam stage; resumes next run")
    ap.add_argument("--farm-min", type=float, default=10)
    ap.add_argument("--jobs", type=int, default=0, help="default: nproc, capped by memory (mem_jobs)")
    ap.add_argument("--cron", action="store_true", help="exit at once when oras, the drafts and the tools did not move ")
    a = ap.parse_args()
    a.jobs = a.jobs or mem_jobs()
    if a.cmd == "why":
        return why(a.path or VERD)
    if a.cmd == "loop":
        return loop(a)
    if a.cmd == "beam":
        return beam_loop(a)
    return run(a)


if __name__ == "__main__":
    sys.exit(main())
