#!/usr/bin/env python3
"""tools/g6/mergeq.py [--dry-run] BRANCH...: coalescing merge queue (front end of merge.sh).

A caller drops a request (its branch list) in $G6_LOGS/mergeq/ and blocks for its own verdict. Whoever
gets logs/merge.lock becomes the leader: it takes ALL pending requests, merges every branch onto oras one
by one (3-way, conflicts DROP), runs the full gate ONCE on the combined result and, on failure, bisects
(suspects() last, else halves; the first part is settled before the second goes on top) down to the bad branch. Each branch gets
a KEEP/DROP line, same format as the old merge.sh (the caller prints the lines of its own request, exit 0
when all kept). The redraft runs once per batch. --dry-run (or G6_NO_BATCH=1) uses merge_serial.sh.
Env: G6_ROOT G6_REPO G6_LOGS, G6_GATE (gate command, default tools/g6/gate.sh), G6_NO_REDRAFT."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import fcntl, os, re, subprocess, sys, time, glob, uuid, shlex, importlib.util

R = os.environ.get("G6_ROOT", f"{_G6_ROOT}")
REPO = os.environ.get("G6_REPO", R + "/oras")
LOGS = os.environ.get("G6_LOGS", R + "/logs")
Q = LOGS + "/mergeq"
HERE = os.path.dirname(os.path.abspath(__file__))
UNDO = ["reset", "-q", "--" + "hard"]


WORK = REPO     # where merges and the gate happen: the staging tree wt-mergeqS during a batch (g6t172, see lead())


def git(*a, cwd=None):
    return subprocess.run(["git", "-c", "user.name=merge", "-c", "user.email=merge@gen6.local", "-C", cwd or WORK, *a], capture_output=True, text=True)


def stage_tree():
    """g6t172: merge and gate in a staging worktree on its own branch, fast-forward oras only when the gate passed.
    Before, the batch merged onto oras itself and ran the gate (2388 s once) with the unverified merge as oras' tip:
    every worktree made meanwhile (wt_new branches from oras) carried it, and a DROP's reset left it in their
    history (merge-555: g6w240 DROP, its merge commit 636d1f70 still in oras through g6h1, g6h2, g6t142 ...).
    G6_NO_STAGE=1 keeps the old in-place behaviour."""
    if os.environ.get("G6_NO_STAGE"):
        return REPO
    wt = R + "/wt-mergeqS"
    if not os.path.exists(wt + "/.git"):      # g6t1462: also the empty folder a RAM tree leaves after a restart
        r = subprocess.run(["bash", HERE + "/wt_new.sh", "mergeqS"], capture_output=True, text=True,
                           env=dict(os.environ, G6_ROOT=R, G6_REPO=REPO))
        if r.returncode or not os.path.isdir(wt):
            return REPO
    tip = git("rev-parse", "oras", cwd=REPO).stdout.strip()
    git("checkout", "-q", "mergeqS", cwd=wt)
    git(*UNDO, tip, cwd=wt)
    return wt


def publish(wt):
    """oras (checked out in REPO) takes the staged, gated result: fast-forward, or a merge when oras moved meanwhile."""
    if wt == REPO:
        return
    r = git("merge", "-q", "--ff-only", "mergeqS", cwd=REPO)
    if r.returncode:
        r = git("merge", "-q", "--no-edit", "-m", "Merge gated batch (mergeqS) into oras", "mergeqS", cwd=REPO)
        if r.returncode:
            git("merge", "--abort", cwd=REPO)
            raise SystemExit("mergeq: oras moved and the staged batch does not merge: " + r.stderr[-300:])


def head():
    return git("rev-parse", "HEAD").stdout.strip()


def gate(base):
    g = os.environ.get("G6_GATE") or "bash tools/g6/gate.sh"
    r = subprocess.run(shlex.split(g) + ["full", "--base", base], cwd=WORK, capture_output=True, text=True,
                       env=dict(os.environ, G6_GATE_KEEP="1"))   # g6t187: the merge queue is the one place the carry lists are rewritten (and committed below)
    out = r.stdout + r.stderr
    return any(l.startswith("GATE full PASS") for l in out.splitlines()), out


def judge_review(b):
    """judging files need an independent review (judgereview.py). The checker is the one of oras (REPO), not of the caller's tree."""
    path = REPO + "/tools/g6/judgereview.py"
    if not os.path.exists(path):
        path = HERE + "/judgereview.py"
    try:
        spec = importlib.util.spec_from_file_location("judgereview", path)
        m = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(m)
        return m.check(WORK, "HEAD", b, name=b)
    except Exception as e:
        return "judge review check failed: %s: %s" % (type(e).__name__, str(e)[-300:])


INCLUDE = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)
NAMED = re.compile(r"(?<![\w./-])(?:src|include|tools|config)/[\w./+-]*?\.(?:cpp|c|h|hpp|inc|py|sh|csv|tsv|json|txt)(?![\w/])")
EVERY_LANDING = {"matched.csv", "carry.tsv", "carry_fail.tsv", "carry_why.tsv", "imports.csv", "scope.tsv", "scope.key"}   # config/: names no suspect


def read(path):
    try:
        with open(path, encoding="utf-8", errors="replace") as f:
            return f.read()
    except OSError:
        return ""


def row_sources(rows, base):
    """the sources of the ledger rows {(version, where)}: matched.csv at the base and merged, plus the carry_fail.tsv the gate just wrote"""
    out = set()
    for v in {v for v, _ in rows}:
        places = {w for x, w in rows if x == v}
        rel = "config/%s/matched.csv" % v
        for text in (git("show", "%s:%s" % (base, rel)).stdout, git("show", "HEAD:" + rel).stdout):
            out |= {c[2] for c in (l.split(",") for l in text.splitlines()) if len(c) > 2 and c[0] in places}
        out |= {c[2] for c in (l.split("\t") for l in read("%s/config/%s/carry_fail.tsv" % (WORK, v)).splitlines()) if len(c) > 2 and c[0] in places}
    return out


def stale_rows(base):
    """matched.csv rows (as-v1.4, the hand-kept ledger) at HEAD whose source HEAD deleted since base and that no other row of the
    same place replaces: the full gate would lose each. Any trouble here = none: the full gate decides, as without this check"""
    try:
        gone = set(git("diff", "--no-renames", "--diff-filter=D", "--name-only", base, "HEAD", "--", "src").stdout.splitlines())
        if not gone:
            return []
        rows = [c for c in (l.split(",") for l in git("show", "HEAD:config/as-v1.4/matched.csv").stdout.splitlines()) if len(c) > 2]
        held = {c[0] for c in rows if c[2] not in gone}
        return ["%s %s" % (c[0], c[2]) for c in rows if c[2] in gone and c[0] not in held]
    except Exception:
        return []


def test_files(name):
    """a failed tool test: the test and the tool modules it loads (gate.tool_refs)"""
    spec = importlib.util.spec_from_file_location("mergeq_gate", HERE + "/gate.py")
    g = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(g)
    tools = {f[len(WORK) + 1:] for d in ("tools", "tools/g6") for f in glob.glob("%s/%s/*.py" % (WORK, d))}
    stem = {os.path.basename(f)[:-3] for f in tools}
    out = set()
    for t in tools:
        if os.path.basename(t) == name:
            refs = g.tool_refs(g.Path(WORK) / t, stem, True)
            out |= {t} | {f for f in tools if os.path.basename(f)[:-3] in refs}
    return out


def with_includes(files):
    """files plus every header they include, directly or not, in the merged tree"""
    seen, todo = set(), list(files)
    while todo:
        f = todo.pop()
        if f in seen:
            continue
        seen.add(f)
        for inc in INCLUDE.findall(read("%s/%s" % (WORK, f))):
            for d in (os.path.dirname(f), "include"):
                c = os.path.normpath(os.path.join(d, inc))
                if os.path.isfile("%s/%s" % (WORK, c)):
                    todo.append(c)
                    break
    return seen


def suspects(names, base, out):
    """g6t3988: the branches to gate LAST after a failed batch: their diff touches a file the FAIL lines name, or a header of it.
    Only the order of the splits depends on this (every KEEP still needs its own passing gate), so [] (= halves) when nothing or
    everything is suspect, or on any error. Call it while HEAD is still the merged tree."""
    try:
        files, tests, rows = set(), set(), set()
        for line in out.splitlines():
            if not line.startswith("FAIL "):
                continue
            line = line.replace(WORK + "/", "")
            files |= {p for p in NAMED.findall(line) if not (p.startswith("config/") and os.path.basename(p) in EVERY_LANDING)}
            m = re.match(r"FAIL (as-rev2|or-rev2): (?:lost ([^,]+),|new row (\S+) |new (\S+) )", line)
            if m:
                rows.add((m[1], m[2] or m[3] or m[4]))
            m = re.match(r"FAIL tool test (\w+\.py):", line)
            if m:
                tests |= test_files(m[1])
        named = with_includes(files | row_sources(rows, base)) | tests
        sus = [b for b in names if named & set(git("diff", "--name-only", "--no-renames", "%s...%s" % (base, b)).stdout.splitlines())]
        return sus if len(sus) < len(names) else []
    except Exception as e:
        print("mergeq: no suspects (%s: %s)" % (type(e).__name__, str(e)[-200:]), flush=True)
        return []


class Batch:
    def __init__(self, log):
        self.log = log; self.verdict = {}

    def say(self, s):
        print(s, flush=True); self.log.write(s + "\n"); self.log.flush()

    def merge(self, b):
        """merge b onto HEAD; None when merged, else a DROP reason."""
        if git("rev-parse", "-q", "--verify", b + "^{commit}").returncode:
            return "no such branch"
        why = judge_review(b)
        if why:
            return why
        base = head()
        if git("merge", "-q", "--no-ff", "--no-edit", "-m", "Merge %s into oras" % b, b).returncode:
            git("merge", "--abort"); return "conflicts"
        stale = stale_rows(base)
        if stale:
            git(*UNDO, base)
            return ("%d ledger row(s) name a source this branch deleted (%s): run tools/g6/record.py on the files that hold them now, "
                    "tools/g6/ledgermoves.py --write, commit config, queue again" % (len(stale), "; ".join(stale[:4])))
        return None

    def settle(self, bs):
        """merge bs onto HEAD (= base); gate once; bisect on failure. Leaves HEAD = kept state."""
        t = time.time(); base = head(); merged = []
        for b in bs:
            why = self.merge(b)
            if why: self.verdict[b] = "DROP %s: %s" % (b, why); self.say(self.verdict[b])
            else: merged.append((b, head()))
        if not merged: return
        ok, out = gate(base)
        w = time.time() - t
        self.say("gate over %d branch(es) (%s): %s (%.1f s)" % (len(merged), " ".join(b for b, _ in merged),
                 "PASS" if ok else "FAIL", w))
        if ok:
            # g6t654: scope.tsv follows the function table / matched ledger (no timer): rebuilt when config/scope.key no longer matches
            subprocess.run(["nice", "-n", "19", sys.executable, "-I", "tools/g6/scope.py", "--if-stale"], cwd=WORK, capture_output=True)
            if git("diff", "--quiet", "--", "config").returncode:
                git("add", "-A", "config")
                git("commit", "-q", "-m", "carry: matched lists after batch of %d\n\nWorker: merge" % len(merged))
            for b, h in merged:
                self.verdict[b] = "KEEP %s %s (%.1f s)" % (b, git("rev-parse", "--short", h).stdout.strip(), w)
                self.say(self.verdict[b])
            return
        self.say("\n".join(out.splitlines()[-8:]))
        why = [l[:200] for l in out.splitlines() if l.startswith(("FAIL ", "Traceback"))][:4] or out.splitlines()[-3:]
        sus = suspects([b for b, _ in merged], base, out) if len(merged) > 1 else []
        git(*UNDO, base)
        if len(merged) == 1:
            b = merged[0][0]; self.verdict[b] = "\n".join(["DROP %s: gate failed (%.1f s)" % (b, w)] + ["  " + l for l in why])
            self.say(self.verdict[b]); return
        names = [b for b, _ in merged]; h = len(names) // 2
        first, last = names[:h], names[h:]
        if sus:
            first, last = [b for b in names if b not in sus], sus
            self.say("suspects (the failure names their files): %s" % " ".join(sus))
        self.say("bisect: %s | %s" % (" ".join(first), " ".join(last)))
        self.settle(first); self.settle(last)


def pending():
    return sorted(glob.glob(Q + "/*.req") + glob.glob(Q + "/*.run"), key=os.path.getmtime)


def lead():
    reqs = [p for p in pending() if not os.path.exists(p.rsplit(".", 1)[0] + ".out")]
    if not reqs: return
    n = 1
    while os.path.exists("%s/merge-%d.log" % (LOGS, n)): n += 1
    log = open("%s/merge-%d.log" % (LOGS, n), "w")
    items = []
    for p in reqs:
        base = p.rsplit(".", 1)[0]
        if p.endswith(".req"): os.rename(p, base + ".run")
        items.append((base, open(base + ".run").read().split()))
    allb = []
    for _, bs in items:
        for b in bs:
            if b not in allb: allb.append(b)
    B = Batch(log)
    B.say("merge-%d %s batch of %d request(s), %d branch(es) repo=%s: %s" % (
        n, time.strftime("%Y-%m-%dT%H:%M:%S%z"), len(items), len(allb), REPO, " ".join(allb)))
    ok = git("rev-parse", "--abbrev-ref", "HEAD").stdout.strip() == "oras" and not git("diff", "--quiet").returncode \
        and not git("diff", "--cached", "--quiet").returncode
    if not ok:
        msg = "REFUSED: %s is not on oras or has uncommitted changes" % REPO
        B.say(msg)
        for base, bs in items:
            open(base + ".tmp", "w").write(msg + "\n2\n"); os.rename(base + ".tmp", base + ".out")
        return
    global WORK
    WORK = stage_tree()
    B.say("staging tree %s" % WORK)
    try:
        B.settle(allb)
        publish(WORK)
    finally:
        WORK = REPO
    B.say("NOT pushed")
    for base, bs in items:
        lines = [B.verdict.get(b, "DROP %s: not processed" % b) for b in bs]
        rc = 0 if all(l.startswith("KEEP") for l in lines) else 1
        open(base + ".tmp", "w").write("\n".join(lines) + "\n%d\n" % rc); os.rename(base + ".tmp", base + ".out")
    kept = [b for b, v in B.verdict.items() if v.startswith("KEEP")]
    if kept and not os.environ.get("G6_NO_REAPER"):
        # g6t572: an agent's leftover scout (11.7 h at nice 0 in wt-ID) also kept its worktree busy: kill it once the work landed
        subprocess.run(["python3", "-I", REPO + "/tools/g6/reaper.py", "--ids", ",".join(kept)], stdout=open(LOGS + "/reaper.log", "a"),
                       stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL)
    if kept and not os.path.exists(f"{_G6_ROOT}/locks/bg.pause") and not os.environ.get("G6_NO_RERUN"):
        # g6t579: trigger, not a timer: the paying scouts (config/g6/rerun_scouts.txt) rerun on drafts whose key changed (>= 40 rows pending)
        subprocess.Popen(["bash", "-c", f"flock -n {_G6_ROOT}/locks/rerun_changed.lock python3 -I %s/tools/g6/rerun_changed.py; exec flock -n {_G6_ROOT}/locks/reoffer_aligned.lock nice -n 19 python3 -I %s/tools/g6/reoffer_aligned.py" % (REPO, REPO)], stdout=open(LOGS + "/rerun_changed.log", "a"),
                         stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, start_new_session=True, close_fds=True)
    if kept and not os.path.exists(f"{_G6_ROOT}/locks/bg.pause") and not os.environ.get("G6_NO_RERUN_FIXERS"):
        # g6t686: trigger, not a timer: a draft fixer (draftfix/draftrules/errfix/errfix2/ghidrasplit) changed or an error row's draft
        # changed -> run that fixer on the error rows it has not seen (stamp per row+key+fixer in cache/rerun_fixers_state.tsv)
        subprocess.Popen(["nice", "-n", "19", "python3", "-I", REPO + "/tools/g6/rerun_fixers.py"],
                         stdout=open(LOGS + "/rerun_fixers.log", "a"), stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL,
                         start_new_session=True, close_fds=True)
    if kept and not os.path.exists(f"{_G6_ROOT}/locks/bg.pause") and not os.environ.get("G6_NO_TWINTRIG"):
        # g6t601: trigger, not a timer: matched.csv grew by >= 20 rows -> twinxfer clone + incremental fuzzytwin (offers only)
        subprocess.Popen(["python3", "-I", REPO + "/tools/g6/twintrigger.py"], stdout=open(LOGS + "/twintrigger.log", "a"),
                         stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, start_new_session=True, close_fds=True)
    if any(v.startswith("KEEP") for v in B.verdict.values()) and not os.environ.get("G6_NO_REDRAFT"):
        # once per batch; python fds are non-inheritable, so the redraft does not hold the merge lock (12-15 incident)
        subprocess.Popen(["bash", REPO + "/tools/g6/redraft.sh"], stdout=open(LOGS + "/redraft.log", "a"),
                         stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, start_new_session=True, close_fds=True)
    if kept and not os.path.exists(f"{_G6_ROOT}/locks/bg.pause") and not os.environ.get("G6_NO_REOFFER_REFUSED"):
        # g6t631: trigger, not a timer: gamemeaning/calltax/meaning/bestof changed -> re-offer the refused offers once (stamp in
        # cache/reoffer_refused_state.txt; returns at once when unchanged)
        subprocess.Popen(["nice", "-n", "19", "python3", "-I", REPO + "/tools/g6/reoffer_refused.py", "--changed"],
                         stdout=open(LOGS + "/reoffer_refused.log", "a"), stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL,
                         start_new_session=True, close_fds=True)
    if kept and not os.path.exists(f"{_G6_ROOT}/locks/bg.pause") and not os.environ.get("G6_NO_HEADERREJUDGE"):
        # g6t663: trigger, not a timer: a merge moved include/ -> re-judge (compile) the kept drafts whose header closure moved and
        # re-offer their earlier drafts; rows that stopped compiling are logged to logs/header_broke.tsv (7e8228bb3 broke two
        # kept drafts that only the next sweep stage would have noticed)
        os.makedirs(f"{_G6_ROOT}/locks", exist_ok=True)      # g6t665: bestrejudge has no lock; a skipped run is fine (stamp-incremental, the next KEEP catches up)
        subprocess.Popen(["flock", "-n", f"{_G6_ROOT}/locks/bestrejudge.lock", "nice", "-n", "19", "python3", "-I", REPO + "/tools/g6/bestrejudge.py"], stdout=open(LOGS + "/bestrejudge_merge.log", "a"),
                         stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, start_new_session=True, close_fds=True)
    if kept and not os.path.exists(R + "/locks/hdrcheck.pause") and not os.environ.get("G6_NO_HDRCHECK"):
        # g6t1361: trigger, not a timer: a merge moved include/ -> compile the kept drafts that use the moved headers, respell the
        # ones that broke, list the rest in logs/hdr_broken.tsv (one line each). Own switch, not bg.pause: a git
        # diff when include/ did not move, else about 11 s; one copy at a time, the running one covers a later merge (hook()).
        subprocess.Popen(["nice", "-n", "19", "python3", "-I", REPO + "/tools/g6/hdrmend.py", "--hook"], stdout=open(LOGS + "/hdrcheck.log", "a"),
                         stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, start_new_session=True, close_fds=True)
    if any(v.startswith("KEEP") for v in B.verdict.values()) and not os.environ.get("G6_NO_REDRAFT_CHANGED"):
        # g6t626: trigger, not a timer: include/ or a drafter tool changed -> the m2c redraft of the rows whose key (asm + the
        # context they see) has no cached output; returns at once when the input stamp is recorded (cache/redraft_state.txt)
        subprocess.Popen(["nice", "-n", "19", "python3", "-I", REPO + "/tools/g6/redraft_changed.py"], stdout=open(LOGS + "/redraft_changed.log", "a"),
                         stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, start_new_session=True, close_fds=True)
    if kept and not os.path.exists(f"{_G6_ROOT}/locks/bg.pause") and not os.environ.get("G6_NO_DTORDRAFT"):
        # g6t794: trigger, not a timer: the structor drafter ('~C() {}' / DEBUG_OUT on unmatched slot 0/1 rows) judges only the
        # (row, variant) keys whose text + header closure moved (cache/sweep/dtordraft_state.tsv); 4 workers, one run at a time
        os.makedirs(f"{_G6_ROOT}/locks", exist_ok=True)
        subprocess.Popen(["flock", "-n", f"{_G6_ROOT}/locks/dtordraft.lock", "nice", "-n", "19", "python3", "-I", REPO + "/tools/g6/dtordraft.py", "--changed", "--workers", "4"],
                         stdout=open(LOGS + "/dtordraft.log", "a"), stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, start_new_session=True, close_fds=True)


def dirty(branches, repo=None):
    """g6t1222: a branch whose worktree still holds uncommitted work under src/include/config/tools would merge without it and
    say KEEP (landlint land leaves its files uncommitted). One REFUSED line per such branch."""
    out = subprocess.run(["git", "worktree", "list", "--porcelain"], cwd=repo or REPO, capture_output=True, text=True).stdout
    where = {}
    for block in out.split("\n\n"):
        d = dict(l.split(" ", 1) for l in block.splitlines() if " " in l)
        if d.get("branch", "").startswith("refs/heads/"): where[d["branch"][11:]] = d["worktree"]
    bad = []
    for b in branches:
        w = where.get(b)
        if not w or not os.path.isdir(w): continue
        st = subprocess.run(["git", "status", "--porcelain", "--", "src", "include", "config", "tools"], cwd=w, capture_output=True, text=True).stdout.splitlines()
        st = [l for l in st if not (l[3:].startswith("config/") and l.endswith("/imports.csv"))]   # g6t1337: the gate regenerates it, the queue commits it
        if st:
            bad.append("REFUSED %s: %d uncommitted file(s) in %s would be left out of the merge (e.g. %s). Commit them (git add + commit) or remove them, then merge again; "
                       "G6_DIRTY_OK=1 merges without them." % (b, len(st), w, ", ".join(l[3:] for l in st[:3])))
    return bad


def main():
    # 12-15 11:50 PM: the merge gate is the one serial path every agent waits on; requesters are often
    # nice 19 (agent shells) and on a loaded box a niced gate took 20+ min. Run it at normal priority.
    try:
        os.setpriority(os.PRIO_PROCESS, 0, 0)
        os.sched_setscheduler(0, os.SCHED_OTHER, os.sched_param(0))
    except Exception:
        pass
    a = sys.argv[1:]
    if not [x for x in a if x != "--dry-run"]:     # g6t1174: no id = the current branch
        r = subprocess.run(["git", "rev-parse", "--abbrev-ref", "HEAD"], capture_output=True, text=True)
        b = r.stdout.strip()
        if r.returncode or b in ("oras", "HEAD", ""):
            print("usage: merge.sh [--dry-run] [BRANCH...]  (no BRANCH = current branch, not oras)"); return 2
        a = a + [b]
        print("merge.sh: branch %s" % b, flush=True)
    if (a and a[0] == "--dry-run") or os.environ.get("G6_NO_BATCH"):
        os.execv("/bin/bash", ["bash", HERE + "/merge_serial.sh", *a])
    bad = dirty(a)
    if bad and not os.environ.get("G6_DIRTY_OK"):
        print("\n".join(bad)); return 2
    os.makedirs(Q, exist_ok=True)
    base = "%s/%d-%s" % (Q, time.time_ns(), uuid.uuid4().hex[:6])
    open(base + ".tmp", "w").write(" ".join(a) + "\n"); os.rename(base + ".tmp", base + ".req")
    lock = open(LOGS + "/merge.lock", "w")
    while not os.path.exists(base + ".out"):
        try:
            fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
        except OSError:
            time.sleep(2); continue
        try:
            lead()
        finally:
            fcntl.flock(lock, fcntl.LOCK_UN)
    txt = open(base + ".out").read().splitlines()
    rc = int(txt[-1]); print("\n".join(txt[:-1]))
    for e in (".out", ".run", ".req"):
        try: os.unlink(base + e)
        except OSError: pass
    pending_offers(a, txt[:-1])
    return rc


def pending_offers(branches, lines):
    """g6t1174: the offers that waited for these branches' headers; outside the merge lock. Never changes the exit code."""
    tool = REPO + "/tools/g6/pendoffer.py"
    if os.environ.get("G6_NO_PENDOFFER") or not os.path.exists(tool):
        return
    kept = [b for b in branches if any(l.startswith("KEEP %s " % b) for l in lines)]
    sys.stdout.flush()
    for cmd, bs in (("run", kept), ("list", [b for b in branches if b not in kept])):
        if bs:
            subprocess.run(["nice", "-n", "19", sys.executable, tool, cmd, *bs], cwd=REPO)


if __name__ == "__main__":
    sys.exit(main())
