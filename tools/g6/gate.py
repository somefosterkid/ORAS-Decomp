"""the Gen 6 gate: one line `GATE quick|full PASS|FAIL`.

  python -I tools/g6/gate.py quick [--base REF]   # what changed vs the base (merge-base with oras)
  python -I tools/g6/gate.py full [--base REF]    # every matched function, both games

quick: the changed files (committed since the base and in the work tree); the sources they
reach through #include (cached include graph); every matched.csv row of those sources (and
every row new in config/as-v1.4/matched.csv) judged on as-rev2 and or-rev2 (objects from the
shared cache, batched). FAIL when a row listed in config/<v>/matched.csv no longer matches, a
new row does not match on as-rev2 or on or-rev2 (a lost match fails on both games), honest.py finds a
trick in a changed source, leakscan.py finds game bytes in a changed file, or portlint counts rise in a changed file, or a //~ function
(samesrc.py: typed, the game's code with other registers or order) of those sources is not proved on both games any more.
full: tools/g6/carry.py on both versions (rewrites config/<v>/matched.csv): FAIL when a row
falls out of a list (vs --base, default HEAD), or a ledger row new since the base does not match
on either game, or a //~ function is not proved on both; honest.py over src/; host64 ratchet (host clang -m64, tools/g6/host64.py); portlint reported.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import shutil
import contextlib
import csv
import hashlib
import json
import os
import pickle
import re
import signal
import subprocess
import sys
import tempfile
import threading
import time
import traceback
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import ledger
import ledgermoves
import host64
import portlint
import ramdir
import rawbase
import varext
import timing

VERSIONS = ("as-rev2", "or-rev2")
INCLUDE = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)
CACHE = Path(os.environ.get("G6_CACHE", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/cache"))


def table_spans(text):
    """{(canon where, ) : (end, body)} of an as-rev2 functions.csv text, keyed by main address where strings"""
    out = {}
    rows = list(csv.reader(text.splitlines()))
    if not rows:
        return out
    ix = {c: i for i, c in enumerate(rows[0])}
    for r in rows[1:]:
        if len(r) > ix["main"] and r[ix["main"]]:
            mod = r[0]
            w = ("0x" if mod == "code.bin" else mod + ":0x") + r[ix["main"]].upper().zfill(8)
            out[w] = (int(r[ix["end"]], 16) - int(r[ix["start"]], 16), r[ix["body"]])
    return out


def off_game_source(source):
    """g6t7757: a //@flags: set no module of the game was built with (/fpic forbids the tail calls the game has).
    g6t7837: config.flags_line, the compiler step's own reader, on the raw bytes: pass a file's read_bytes(), never a
    decoded copy (a str is a draft not yet written, read as the UTF-8 it will be). any spelling of fpic* counts."""
    tools = str(HERE.parent)
    if tools not in sys.path:
        sys.path.insert(0, tools)
    import config
    data = source if isinstance(source, bytes) else (source or "").encode("utf-8", "replace")
    return (config.flags_line(data) or "").lower().startswith("fpic")


def blob(spec):
    """a committed file's raw bytes (git() decodes and turns a lone CR into a newline the compiler never sees)."""
    return subprocess.run(["git", "-C", str(ROOT), "show", spec], capture_output=True).stdout


def off_game_rows(base, gone):
    """g6t7757: removed matched rows whose source AT BASE was built with such flags: never a match, so not a lost one."""
    if not gone:
        return set()
    import ledger
    src = {(ledger.canon_where(r["where"]), r["symbol"]): r["source"]
           for r in csv.DictReader(git("show", f"{base}:config/as-v1.4/matched.csv").splitlines()) if r.get("source")}
    return {k for k in gone if k in src and off_game_source(blob(f"{base}:{src[k]}"))}


def merged_away(base, gone):
    """g6t992: removed matched rows allowed by config/as-v1.4/ledger_merges.tsv ('where symbol head # why'): fnmerge
    --unmatch merged a switch-case piece (or the matched head of a cut function) into its whole function. A listed
    row passes only when the table really changed under it: its as-rev2 row is gone (merged into the head) or its
    span grew (the head took the pieces)."""
    ok_flags = off_game_rows(base, gone)
    gone = gone - ok_flags
    path = ROOT / "config" / "as-v1.4" / "ledger_merges.tsv"
    if not gone or not path.exists():
        return ok_flags
    import ledger
    listed = set()
    for line in path.read_text().splitlines():
        p = line.split("#")[0].split()
        if len(p) >= 3:
            listed.add((ledger.canon_where(p[0]), p[1]))
    cand = gone & listed
    if not cand:
        return ok_flags
    now = table_spans((ROOT / "config" / "as-rev2" / "functions.csv").read_text())
    old = table_spans(git("show", f"{base}:config/as-rev2/functions.csv"))
    ok = set()
    for w, y in cand:
        if w not in now or (w in old and now[w][0] > old[w][0]):
            ok.add((w, y))
    return ok | ok_flags


def git(*a):
    return subprocess.run(["git", "-C", str(ROOT), *a], capture_output=True, text=True).stdout


def crashed(check, e):
    """the FAIL text of a check that crashed: it has checked nothing (these were printed as "skipped", and the gate passed)"""
    print(traceback.format_exc().rstrip())
    at = traceback.extract_tb(e.__traceback__)[-1]
    return f"{check} crashed, nothing was checked: {type(e).__name__}: {str(e)[:200]} ({Path(at.filename).name}:{at.lineno} {at.name})"


def ended(rc):
    """how a child ended, in words"""
    if rc >= 0:
        return "exit code %d" % rc
    try:
        return "ended by " + signal.Signals(-rc).name
    except ValueError:
        return "ended by signal %d" % -rc


def includes_graph():
    """{source: set of files it includes, recursively} for src/**/*.cpp, cached by (path, size, mtime)."""
    pk = ramdir.cache(CACHE / f"deps_{hashlib.sha1(str(ROOT).encode()).hexdigest()[:12]}.pkl")
    try:
        direct = pickle.loads(pk.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        direct = {}
    files = [p for d in ("src", "include") for p in (ROOT / d).rglob("*") if p.suffix in (".cpp", ".c", ".h", ".hpp", ".inc")]
    new = {}
    for p in files:
        st = p.stat()
        key = (st.st_size, st.st_mtime_ns)
        rel = str(p.relative_to(ROOT))
        if rel in direct and direct[rel][0] == key:
            new[rel] = direct[rel]
            continue
        incs = []
        for inc in INCLUDE.findall(p.read_text(encoding="utf-8", errors="replace")):
            for base in (p.parent, ROOT / "include"):
                c = base / inc
                if c.is_file():
                    incs.append(os.path.relpath(os.path.normpath(c), ROOT))
                    break
        new[rel] = (key, incs)
    if new != direct:
        CACHE.mkdir(parents=True, exist_ok=True)
        tmp = pk.with_suffix(f".{os.getpid()}.tmp")
        tmp.write_bytes(pickle.dumps(new))
        os.replace(tmp, pk)
    memo = {}

    def closure(f, stack=()):
        if f in memo:
            return memo[f]
        out = set()
        for i in new.get(f, (None, []))[1]:
            if i not in stack:
                out.add(i)
                out |= closure(i, stack + (f,))
        memo[f] = out
        return out
    return {f: closure(f) for f in new if f.startswith("src/")}


def rows_of(path):
    p = ROOT / path
    return ledger.read(p) if p.exists() else []


MISSING = []


def error_hint(version, where, sym):
    """g6t208: a ledgered row that is 'error' is either a compile failure or a function that left the
    object (the compiler inlined it: its rows would otherwise vanish without a word)."""
    for m in MISSING:
        if sym in m or where in m:
            return " (NOT IN THE OBJECT: the compiler inlined it or the symbol changed; keep it out-of-line, or re-ledger it)"
    return " (compile error, or the function is no longer out-of-line in the object: inlined? run match.py check)"


BADSRC = {}     # (version, where, symbol) -> the source that did not match


def judge(version, rows):
    """{(where, symbol): status} on a version, in a child process (MATCH_VERSION is read at import)."""
    if not rows:
        return {}
    inp = json.dumps([[r["source"], r["where"], r["symbol"]] for r in rows])
    env = dict(os.environ, MATCH_VERSION=version)
    r = subprocess.run([sys.executable, "-I", str(HERE / "gate.py"), "_judge"], input=inp, env=env,
                       capture_output=True, text=True, cwd=ROOT)
    if r.returncode:
        print(r.stderr[-2000:])
        raise SystemExit(f"GATE judge crashed on {version}: {ended(r.returncode)}: {(r.stderr.strip().splitlines() or ['no output'])[-1][:200]}")
    for line in r.stdout.splitlines()[:-1]:       # g6t208: why a row is an error (it left the object: inlined?)
        if line.startswith("bad-source\t"):
            _, k, src = line.split("\t")
            BADSRC[(version, *k.split("|", 1))] = src
        if "no function named" in line:
            MISSING.append(line.split(": no function named", 1)[0][-120:] + " no function named" + line.split("no function named", 1)[1][:90])
    return {tuple(k.split("|", 1)): v for k, v in json.loads(r.stdout.splitlines()[-1]).items()}


def judge_all(rows, versions=VERSIONS):
    """{version: judge(version, rows)}, the games judged at the same time (one child each, half the
    workers each when both run; a source that does not use GAME_VERSION has one object for both:
    objcache locks the keys, so only one child compiles it)."""
    from concurrent.futures import ThreadPoolExecutor
    if len(versions) > 1 and not os.environ.get("G6_JOBS"):
        n = len({r["source"] for r in rows})
        os.environ["G6_JOBS"] = str(max(2, _gate_jobs(n) // 2))
        try:
            with ThreadPoolExecutor(max_workers=len(versions)) as pool:
                return dict(zip(versions, pool.map(lambda v: judge(v, rows), versions)))
        finally:
            os.environ.pop("G6_JOBS", None)
    return {v: judge(v, rows) for v in versions}


def _gate_jobs(n_sources):
    """g6t661: 4 workers for a quick gate, 16 for a full one, never more than the free cores (nproc - loadavg, min 2)"""
    import poolsize
    return max(2, min(4 if n_sources <= 40 else 16, poolsize.free_cores()))


def _judge():
    sys.path.insert(0, str(HERE.parent))
    import match
    rows = json.loads(sys.stdin.read())
    by = {}
    for s, w, y in rows:
        by.setdefault(s, []).append((w, y))
    # a quick gate judges a few sources: 4 workers do them nearly as fast as 16, and 25 workers' gates
    # at once (measured) need 40% less CPU and finish sooner than with 16 each. G6_JOBS overrides.
    workers = int(os.environ.get("G6_JOBS") or _gate_jobs(len(by)))
    res = match.check_parallel([(ROOT / s, items) for s, items in by.items()], workers=workers)
    out = {}
    for (s, items), (results, tricks) in zip(by.items(), res):
        for (w, y), r in zip(items, results):
            if out.get(f"{w}|{y}", "match") == "match":     # two sources under one (where, symbol): keep the non-match
                out[f"{w}|{y}"] = r[0]
                if r[0] != "match":
                    print(f"bad-source\t{w}|{y}\t{s}")
    print(json.dumps(out))


def symbol_conflicts():
    """a name with two addresses for one program over symbols.txt + symbols.d/ (symbols.py)."""
    r = subprocess.run([sys.executable, "-I", str(HERE / "symbols.py"), "check"], capture_output=True, text=True, cwd=ROOT)
    return [] if r.returncode == 0 else ["symbols: " + l for l in r.stdout.splitlines() if l.startswith("CONFLICT")] or ["symbols.py check failed"]



def compiler_guard():
    """g6t857: ratrace check: the tree's armcc is the recorded real exe and no allocator-trace copy (tools/g6/ratrace.py,
    level getter patched) stands in for it; a judged match is only real with the real compiler"""
    t = time.time()
    try:
        import ratrace
        ok, msg = ratrace.real_compiler_ok()
    except Exception as e:      # noqa
        ok, msg = False, "ratrace check crashed: %s" % e
    print(f"ratrace check: {'OK' if ok else 'FAIL'} {msg} ({time.time() - t:.1f} s)")
    return [] if ok else ["ratrace check: " + msg]

def leak_scan(files=None):
    """FAIL lines from leakscan.py: game bytes in tracked files (files=None: all tracked files)."""
    argv = [sys.executable, "-I", str(HERE / "leakscan.py")]
    if files is not None:
        argv += ["--files"] + list(files)
    r = subprocess.run(argv, capture_output=True, text=True, cwd=ROOT)
    out = [l for l in r.stdout.splitlines() if l.startswith("FAIL")]
    return out or (["leak: leakscan.py crashed: " + r.stderr[-200:]] if r.returncode else [])


def case_collisions():
    """two tracked paths equal ignoring case break Windows/macOS checkouts (one git ls-files, no I/O)"""
    seen, out = {}, []
    for p in git("ls-files").split("\n"):
        k = p.lower()
        if k in seen and seen[k] != p:
            out.append(f"case-colliding paths: {seen[k]} / {p}")
        seen.setdefault(k, p)
    return out


ORAS = os.environ.get("G6_ORAS", "oras")    # the ref a branch is merged onto (tests: an older oras)


def untracked_includes(graph, hit):
    """g6t887: a source that is in the index (tracked or staged with git add) but includes a header that is still
    untracked. Quick judges the files on disk and passes; a commit of the staged files has no such header, so the
    merge gate's tree fails 'error' (g6t875: 4 landlint rows named main/sub_main_00398A90.h, never committed; DROP
    after 55 s). A tree where nothing is staged yet is not flagged (the worker has not committed anything)."""
    untracked = set(git("ls-files", "--others", "--exclude-standard").split())
    if not untracked:
        return []
    indexed = set(git("ls-files", "--", "src", "include").split())
    out = []
    for s in sorted(hit):
        if s in indexed:
            miss = sorted(graph.get(s, set()) & untracked)
            if miss:
                out.append(f"untracked include: {s} (tracked/staged) includes {miss[0]}" + (f" +{len(miss) - 1} more" if len(miss) > 1 else "") + " which is not in git: git add it, or the merge tree will not compile")
    return out


@contextlib.contextmanager
def gate_tree(repo, root, commit):
    """a temporary worktree of REPO at COMMIT under ROOT with the links of the checkout; removed afterwards"""
    top = tempfile.mkdtemp(prefix="wt-gq-", dir=root)
    wt = os.path.join(top, "tree")
    try:
        r = subprocess.run(["git", "-C", repo, "worktree", "add", "-q", "--detach", wt, commit], capture_output=True, text=True)
        if r.returncode:
            raise RuntimeError("git worktree add: " + r.stderr.strip()[-300:])
        for name in ("orig", "toolchain", "build"):
            src = os.path.join(repo, name)
            if os.path.exists(src) and not os.path.lexists(os.path.join(wt, name)):
                os.symlink(os.path.realpath(src), os.path.join(wt, name))
        yield wt
    finally:
        subprocess.run(["git", "-C", repo, "worktree", "remove", "--force", wt], capture_output=True)
        shutil.rmtree(top, ignore_errors=True)
        subprocess.run(["git", "-C", repo, "worktree", "prune"], capture_output=True)


def merged_quick(base):
    """g6t384: the gate the merge queue will run. A branch cut from an older oras passed quick in its own tree
    and failed the merge gate (merge-1070/1082/1083: a header or varext baseline or a moved function changed on
    the oras side). When oras moved past the merge-base, merge HEAD (plus the uncommitted files) onto oras in a
    temporary worktree and run this quick there against oras. None: not applicable."""
    oras = git("rev-parse", "-q", "--verify", ORAS + "^{commit}").strip()     # without --verify git prints an unknown name back
    if os.environ.get("G6_MERGED"):
        return None
    if not oras:
        print(f"FAIL merged quick: no ref {ORAS} here, so the merged tree cannot be checked")
        return False
    if git("merge-base", "HEAD", ORAS).strip() == oras:
        return None
    t0 = time.time()
    try:
        with gate_tree(str(ROOT), str(ROOT.parent), oras) as tree:
            return not review_refused("quick", base) and gate_merged(Path(tree), oras, t0)
    except (RuntimeError, OSError) as e:
        # g6t1442: this was "skipped", and the branch then passed on its own old tree alone.
        print(f"FAIL merged quick: no merged check: {type(e).__name__}: {str(e)[-300:]}")
        return False


def gate_merged(wt, oras, t0):
    run = lambda *a, cwd=None: subprocess.run(["git", "-c", "user.name=gq", "-c", "user.email=gq@gen6.local", "-C", str(cwd or wt), *a], capture_output=True, text=True)
    head = git("rev-parse", "HEAD").strip()
    dirty = git("diff", "--name-only", "HEAD").split() + git("ls-files", "--others", "--exclude-standard").split()
    m = run("merge", "-q", "--no-commit", "--no-ff", "-m", "gq", head)
    if m.returncode:
        run("merge", "--abort")
        print("FAIL merged quick: HEAD does not merge cleanly onto oras (the merge queue would DROP it: merge oras into the branch): "
              + " | ".join((m.stdout + m.stderr).strip().splitlines()[-3:])[:300])
        return False
    import shutil
    for f in dirty:                       # uncommitted work is judged too
        src, dst = ROOT / f, wt / f
        if src.is_file():
            dst.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(src, dst)
    a = run("add", "-A")
    if a.returncode:
        print("FAIL merged quick: git add in the merged tree: " + a.stderr.strip()[-300:])
        return False
    print(f"merged quick: HEAD merged onto oras {oras[:9]} ({time.time() - t0:.1f} s), gating there")
    return inner_gate([sys.executable, "-I", str(wt / "tools/g6/gate.py"), "quick", "--base", oras], wt,
                      dict(os.environ, G6_MERGED="1", G6_BASE=oras))


def inner_gate(argv, cwd, env):
    """g6t1442: run the gate of the merged tree and pass its output on. It passed only with exit code 0 AND its own PASS line;
    else the reason comes last, where a cut output still shows it: its FAIL lines again, or how it ended and its last lines."""
    p = subprocess.Popen(argv, cwd=cwd, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, errors="replace")
    lines = []

    def read():
        for l in p.stdout:
            lines.append(l.rstrip("\n"))
            try:
                print(lines[-1], flush=True)
            except (OSError, ValueError):   # our own reader is gone, or cannot take a character: read on, else the inner gate blocks on a full pipe
                pass
    t = threading.Thread(target=read, daemon=True)
    t.start()
    try:
        rc = p.wait()
    except BaseException:       # this gate is being stopped: the inner one must not go on in a tree whose lock is free
        p.terminate()
        p.wait()
        raise
    t.join(30)                  # not for ever: a child of a crashed gate may still hold the pipe
    said = [l for l in list(lines) if l.strip()]
    if rc == 0 and "GATE quick PASS" in said:
        return True
    why = [l for l in said if l.startswith("FAIL ")]
    print(f"FAIL merged quick: the gate of the merged tree: {ended(rc)}, " + (f"{len(why)} FAIL lines, again:" if why else "no FAIL line; its last lines:"))
    for l in why[:10] or said[-12:]:
        print("  " + l[:400])
    return False


def added_source_rows(changed, base, listed):
    """g6t780: the quick gate only judged rows listed in matched.csv, so a new source file whose //! rows were not (yet)
    listed was compiled and never judged ('0 rows x 2 games'). Rows (dicts where/symbol/source) of the //! markers of every
    ADDED src/*.cpp (git status A or untracked) that matched.csv does not list; each must judge as a match."""
    added = {f for f in set(git("diff", "--name-only", "--diff-filter=A", base).split()) | set(git("ls-files", "--others", "--exclude-standard").split())
             if f.startswith("src/") and f.endswith((".cpp", ".c")) and (ROOT / f).is_file()}
    out, seen = [], set()
    for f in sorted(added):
        for m in re.finditer(r"^//! (\S+) (\S+)", (ROOT / f).read_text(encoding="utf-8", errors="replace"), re.M):
            try:
                w = ledger.canon_where(m.group(1))
            except Exception:
                continue
            if listed.get((w, m.group(2))) == f:       # g6t1344: listed under its own f_ name (a function, not a static init): the ledger pass judges it
                continue
            y = "__sti__" if re.fullmatch(r"f_\w+_[0-9A-Fa-f]{6,8}", m.group(2)) else m.group(2)
            if listed.get((w, y)) != f and (f, w, y) not in seen:   # a wrong copy of a listed sub_/_Z row is judged too
                seen.add((f, w, y))
                out.append({"source": f, "where": w, "symbol": y})
    return out


def tool_refs(path, names, run_too=False):
    """the tool modules (of NAMES) this file loads: imports and loader calls (_load("X"), spec_from_file_location(.. "X.py"),
    import_module); run_too (test files): also any "X.py" string. A mere mention or subprocess is no import."""
    import ast
    try:
        tree = ast.parse(path.read_text(encoding="utf-8", errors="replace"))
    except (OSError, SyntaxError, ValueError):
        return set()
    stem = lambda v: v[:-3].split("/")[-1] if v.endswith(".py") else v
    text = lambda n: isinstance(n, ast.Constant) and isinstance(n.value, str)
    out = set()
    for n in ast.walk(tree):
        if isinstance(n, ast.Import):
            out |= {a.name.split(".")[-1] for a in n.names}
        elif isinstance(n, ast.ImportFrom):
            out |= {(n.module or "").split(".")[-1]} | {a.name for a in n.names}
        elif isinstance(n, ast.Call):
            f = n.func.attr if isinstance(n.func, ast.Attribute) else getattr(n.func, "id", "")
            if re.search(r"load|import|spec_from|^_?mod", f, re.I):
                out |= {stem(c.value) for x in n.args for c in ast.walk(x) if text(c)}
        elif run_too and text(n) and n.value.endswith(".py"):
            out.add(stem(n.value))
    return out & names


def is_test(name):
    """g6t1219: a tool test is test_*.py or *_tests.py (gamemeaning_tests.py failed through many merges: no gate ran it)"""
    return name.startswith("test_") or name.endswith("_tests")


def affected_tests(changed, root=None):
    """g6t1174: the tools/g6/test_*.py that use a changed tools/*.py or tools/g6/*.py, directly or through other modules
    (the merge gate ran no tool test: an ownerclass change merged with test_g6t866 failing). Changed tests are included."""
    root = root or ROOT
    files = {f.stem: f for d in ("tools", "tools/g6") for f in (root / d).glob("*.py")}
    hit = {Path(f).stem for f in changed if re.fullmatch(r"tools/(g6/)?\w+\.py", f)}
    if not hit:
        return set()
    names = set(files)
    refs = {m: tool_refs(f, names) for m, f in files.items() if not is_test(m)}
    while True:
        more = {m for m, r in refs.items() if m not in hit and r & hit}
        if not more:
            break
        hit |= more
    return {str(f) for m, f in files.items() if is_test(m) and (m in hit or tool_refs(f, names, True) & hit)}


# g6t2071: what every landing rewrites under config/: no tool test is picked for it
LEDGER_OUT = {"matched.csv", "carry.tsv", "carry_fail.tsv", "imports.csv", "scope.tsv", "scope.key"}
TREE_TESTS = {"test_gatenames_g6t1219.py", "test_g6t746.py", "test_judgestate_g6t1322.py",
              "test_checkcache_crash_g6t1377.py", "test_weakstub_g6t1219.py", "test_sweep_prelint.py"}      # any change under tools/
HEADER_TESTS = {"test_nwnames_g6t810.py", "test_sdk_surface_g6t926.py", "test_stdcat_g6t768.py"}     # they check committed headers: any change under include/


def whole_suite(changed, root=None):
    """why every tool test runs, '' when the picked ones do. affected_tests only follows imports and "X.py" strings of
    tools/*.py and tools/g6/*.py: anything else a test may read runs them all. G6_TOOLS_ALL=1 forces it (the periodic run)."""
    root = root or ROOT
    if os.environ.get("G6_TOOLS_ALL"):
        return "G6_TOOLS_ALL"
    for f in sorted(changed):
        if f in ("project.toml", ".gitattributes"):
            return f
        if f.startswith("config/") and f.rsplit("/", 1)[-1] not in LEDGER_OUT:
            return f
        if f.startswith(("tools/", "scripts/")) and not f.endswith(".md"):
            if not re.fullmatch(r"tools/(g6/)?\w+\.py", f):
                return f                        # data, shell script, template, a module in a subfolder
            if not (root / f).exists():
                return f + " (removed)"         # its importers are no longer found
    return ""


def extra_tests(changed, root=None):
    """tests affected_tests cannot find: TREE_TESTS for a change under tools/, and the tests that name a changed .md file or file of docs/"""
    root = root or ROOT
    docs = [Path(f).name for f in changed if f.endswith(".md") or f.startswith("docs/")]    # docs/g6/lesson_keys.tsv is checked by a test only
    under_tools = any(f.startswith("tools/") for f in changed)
    playbook = any(f.startswith("docs/playbook/") for f in changed)
    under_include = any(f.startswith("include/") for f in changed)
    out = set()
    for f in (root / "tools/g6").glob("*.py"):
        if is_test(f.stem) and (under_tools and f.name in TREE_TESTS
                                or under_include and f.name in HEADER_TESTS
                                or playbook and f.name == "test_playbook.py"        # reads the folder, names no file
                                or docs and any(d in f.read_text(encoding="utf-8", errors="replace") for d in docs)):
            out.add(str(f))
    return out


def tool_tests(changed, affected_only=False):
    """g6t1377: the tests' temp files are in RAM and go away together (tests left about 1,300 directories an hour behind)"""
    td = tempfile.TemporaryDirectory(prefix="gate-", dir=ramdir.tmp())
    try:
        out = run_tool_tests(changed, affected_only, td.name)
    except BaseException:
        clear(td)
        raise
    return out + end_tests(td)


def clear(td):
    """'' when the temp folder is gone, else why not"""
    try:
        td.cleanup()
    except OSError as e:
        return str(e) or type(e).__name__
    return ""


def left_running(td):
    """{pid: (test, command)} of the processes that tests of the folder TD started and that still run (by G6_GATE_TEST)"""
    mark, out = b"G6_GATE_TEST=" + os.fsencode(td) + b"/", {}
    for pid in filter(str.isdigit, os.listdir("/proc")):
        try:
            with open(f"/proc/{pid}/environ", "rb") as f:
                test = [v[len(mark):].decode() for v in f.read().split(b"\0") if v.startswith(mark)]
            if test:
                with open(f"/proc/{pid}/cmdline", "rb") as f:
                    out[int(pid)] = (test[0], f.read().decode(errors="replace").replace("\0", " ").strip()[:160])
        except OSError:
            pass
    return out


def end_tests(td, wait=10):
    """FAIL lines; clears TD. g6t1442: a detached process of a test wrote into TD while it was being cleared: the gate died without a
    reason. So TD goes only when no process of a test runs any more; one that does not end is a FAIL with its test's name."""
    t0 = time.time()
    first = left = left_running(td.name)
    while left and time.time() - t0 < wait:
        time.sleep(0.05)
        left = left_running(td.name)
    if first:
        print(f"tool tests: waited {time.time() - t0:.1f} s for processes left by " + ", ".join(sorted({t for t, _ in first.values()})))
    why = clear(td)
    if left:
        return [f"tool test {t}: its process {pid} still runs {wait} s after the tests: {c}" for pid, (t, c) in sorted(left.items())]
    return [f"tool tests: the temp folder cannot be cleared (does a process of a test still write there?): {why}"] if why else []


def run_tool_tests(changed, affected_only, td):
    """g6t1015: the tool tests of the g6t10xx wave (tools/g6/test_*_g6t10*.py) and every tools/g6/test_*.py the
    branch changes run in the quick gate (all 16 took 3.9 s; g6t1011 merged a failing test the gate never ran)."""
    import glob
    from concurrent.futures import ThreadPoolExecutor
    t0 = time.time()
    # g6t1047: EVERY tools/g6/test_*.py (264 of 265 run under 10 s, 48 s serial, ~13 s on 4 workers), except the
    # known-broken ones listed in tools/g6/gate_tests_skip.txt (name<TAB>reason); a changed test always runs
    skip = {}
    sf = ROOT / "tools/g6/gate_tests_skip.txt"
    if sf.exists():
        for ln in sf.read_text().splitlines():
            if ln.strip() and not ln.startswith("#"):
                skip[ln.split("\t")[0].strip()] = ln
    tests = {f for f in glob.glob(str(ROOT / "tools/g6/*.py")) if is_test(Path(f).stem) and Path(f).name not in skip}
    if affected_only:       # g6t1174: the merge gate; g6t2071: quick too
        why = whole_suite(changed)
        if why:
            print(f"tool tests: the whole suite, because of {why}")
        else:
            tests &= affected_tests(changed) | extra_tests(changed)
    tests |= {str(ROOT / f) for f in changed if re.fullmatch(r"tools/g6/(test_\w+|\w+_tests)\.py", f) and (ROOT / f).exists()}

    def one(f):
        tmp = Path(td) / Path(f).name      # one folder and one mark per test: what is left names the test
        tmp.mkdir()
        try:
            # g6t1153: a caller's MATCH_VERSION (landlint imports flagprobe, which sets it) must not reach the tests
            r = subprocess.run(["nice", "-n", "19", sys.executable, "-I", f], cwd=ROOT, capture_output=True, text=True,
                               timeout=120, env=dict({k: v for k, v in os.environ.items() if k != "MATCH_VERSION"}, TMPDIR=str(tmp), G6_GATE_TEST=str(tmp)))
            if r.returncode:     # g6t1153: name the failing test and keep its output (intermittent failures were unreadable)
                log = Path(f"{_G6_ROOT}/tmp") / ("gate_fail_%s_%d.log" % (Path(f).stem, int(time.time())))
                try:
                    log.write_text(r.stdout + r.stderr)
                except OSError:
                    pass
                names = " ".join(re.findall(r"^(?:FAIL|ERROR): (\w+)", r.stderr, re.M))
                return "tool test %s: %s %s (%s)" % (Path(f).name, (r.stderr.strip().splitlines() or [ended(r.returncode)])[-1][:160], names, log)
        except subprocess.TimeoutExpired:
            return "tool test %s: timeout 120 s" % Path(f).name
        return None
    with ThreadPoolExecutor(4) as ex:
        out = [x for x in ex.map(one, sorted(tests)) if x]
    print(f"tool tests: {len(tests)} files ({len(skip)} known-broken skipped: tools/g6/gate_tests_skip.txt), {len(out)} failing, {time.time() - t0:.1f} s")
    return out


def header_checks(base, changed, strict):
    """(fails, warns, lines) of the per-change header checks that quick AND the merge gate (full) run; g6t1149:
    full skipped them, so a second struct Unk_Curve was merged. strict (quick): every duplicate class not in the
    onedef baseline fails; the merge gate fails only a duplicate one of whose headers changed since the base
    (one that is already in oras must not drop every later branch), the others are warnings."""
    fails, warns, lines = [], [], []
    for f in sorted(x for x in changed if x.startswith(("src/", "include/")) and (ROOT / x).exists()):
        now = portlint.lint_text((ROOT / f).read_text(encoding="utf-8", errors="replace"), f)
        was = portlint.lint_text(git("show", f"{base}:{f}"), f)
        for rule, c in now.items():
            if rule == "member_offset" and git("ls-tree", "--name-only", base, "--", f).strip():
                warns.append(f"portlint member_offset (old file, not refused): {f} {c}")     # g6t1393
            elif c > was.get(rule, 0):
                fails.append(f"portlint {rule}: {f} {was.get(rule, 0)} -> {c}")
    try:    # g6t956: one definition per class across include/ (ratchet: tools/g6/onedef_baseline.json)
        import onedef
        dup, known = onedef.scan(ROOT), onedef.baseline()
        new = sorted(q for q in dup if q not in known)
        for q in new:
            msg = "onedef: %s defined in %s (one shared header per class: include the owner instead)" % (q, " and ".join(dup[q]))
            ours = strict or any(x.rsplit(":", 1)[0] in changed for x in dup[q])
            (fails if ours else warns).append(msg)
        lines.append("onedef: %d classes defined in two headers (baseline %d, new %d)" % (len(dup), len(known), len(new)))
    except Exception as e:
        fails.append(crashed("onedef", e))
    try:    # g6t387: ALWAYS judge the changed sources uncached against the baseline of the base too (not only on the merged path)
        bj = git("show", f"{base}:tools/g6/varext_baseline.json")
    except Exception:
        bj = None
    fails += varext.check_files(sorted(changed), bj)
    return fails, warns, lines


def same_code(base, only):
    """(fails, warns) of the //~ functions (samesrc.py: typed, the game's code with other registers or order, no matches). only: the
    sources whose functions are proved again on both games (None = all)"""
    try:
        import samesrc
        texts = samesrc.tree(ROOT)
        matched = {r["where"] for r in rows_of("config/as-v1.4/matched.csv")}
        fails, line = samesrc.faults(texts, matched, samesrc.at_base(base, ROOT), only)
        print(line)
        again = [r for r in samesrc.rows(texts) if r["where"] and (only is None or r["source"] in only)]
        got = judge_all(again) if again else {}
        return fails, ["%s %s matches now: python3 -I tools/g6/record.py %s turns its marker" % (r["where"], r["symbol"], r["source"])
                       for r in again if all(got[v].get((r["where"], r["symbol"])) == "match" for v in VERSIONS)]
    except (Exception, SystemExit) as e:        # noqa
        return [crashed("samesrc", e)], []


def proof_changed(changed):
    """does the branch change what a proof rests on besides the sources: a judging file, the game's tables, the names of functions?"""
    import judgereview
    return any(judgereview.JUDGING.match(f) or f.startswith("config/as-v1.4/symbols") for f in changed)


def moves_precheck(base):
    """g6t1285: every matched row of the base is still listed, or config/as-v1.4/ledger_moves.tsv leads to its new
    address/name (g6t571, g6t794), or ledger_merges.tsv excuses it (g6t992). Prints and returns True on failure;
    the renamed rows are new rows, so the gate still judges them."""
    fails = ledgermoves.messages(*ledgermoves.check(ROOT, base, git, merged_away, table_spans))
    print_fails(fails)
    if fails:
        print("GATE quick FAIL")
    return bool(fails)


def changed_files(base):
    """every file that differs from BASE, untracked ones too. --no-renames: git names only the new path of a renamed file, so whole_suite never
    saw that the old module is gone (g6t2116: lonecheck.py renamed, 7 tests picked and all passing, 5 others broken)"""
    return set(git("diff", "--no-renames", "--name-only", base).split()) | set(git("ls-files", "--others", "--exclude-standard").split())


def quick(base):
    t0, c0 = time.time(), time.process_time()
    if moves_precheck(base):    # g6t1285: a lost/renamed row or a bad ledger_moves line costs seconds, not the whole gate
        return False
    changed = changed_files(base)
    bad = sorted(f for f in changed if f.startswith("src/") and (ROOT / f).is_file() and off_game_source((ROOT / f).read_bytes()))
    if bad:     # g6t7757
        print_fails(["%s: //@flags: fpic, the game was not built with it" % f for f in bad])
        print("GATE quick FAIL")
        return False
    graph = includes_graph()
    hit = {s for s, inc in graph.items() if s in changed or inc & changed}
    fails, warns = [], []
    base_new = {(ledger.canon_where(r["where"]), r["symbol"]) for r in csv.DictReader(git("show", f"{base}:config/as-v1.4/matched.csv").splitlines())}
    all_rows = rows_of("config/as-v1.4/matched.csv")
    new_rows = [r for r in all_rows if (r["where"], r["symbol"]) not in base_new]
    hit |= {r["source"] for r in new_rows}
    base_src = {(ledger.canon_where(r["where"]), r["symbol"]): r["source"] for r in csv.DictReader(git("show", f"{base}:config/as-v1.4/matched.csv").splitlines())}
    now_k = {(r["where"], r["symbol"]) for r in all_rows}
    hit |= {base_src[(r["where"], r["symbol"])] for r in all_rows if base_src.get((r["where"], r["symbol"]), r["source"]) != r["source"]}   # g6t384: moved: the file that held it
    hit |= {s for k, s in base_src.items() if k not in now_k}
    rows = [r for r in all_rows if r["source"] in hit]
    newk = {(r["where"], r["symbol"]) for r in new_rows}
    extra = added_source_rows(changed, base, {(r["where"], r["symbol"]): r["source"] for r in all_rows})      # g6t780: //! rows of ADDED sources not in matched.csv
    rows += extra
    newk |= {(r["where"], r["symbol"]) for r in extra}
    fails += case_collisions()
    fails += untracked_includes(graph, hit)
    n = 0
    judged = judge_all(rows)
    for v in VERSIONS:
        listed = {(r["where"], r["symbol"]) for r in rows_of(f"config/{v}/matched.csv")}
        got = judged[v]
        n += len(got)
        for k, st in got.items():
            if st == "match":
                continue
            if k in listed:
                fails.append(f"{v}: {k[0]} {k[1]} was a match, now {st}" + (error_hint(v, *k) if st == "error" else "") + f" [{BADSRC.get((v, *k), '?')}]")
            elif k in newk:
                fails.append(f"{v}: new {k[0]} {k[1]} is {st}" + (error_hint(v, *k) if st == "error" else "") + f" [{BADSRC.get((v, *k), '?')}]")
    s_fails, s_warns = same_code(base, None if proof_changed(changed) else hit)
    fails += s_fails
    warns += s_warns
    fails += leak_scan(sorted(f for f in changed if (ROOT / f).is_file()))
    fails += compiler_guard()
    if any(f.startswith("config/as-v1.4/symbols") for f in changed):
        fails += symbol_conflicts()
    srcs = sorted(f for f in changed if f.startswith("src/") and (ROOT / f).exists())
    if srcs:
        r = subprocess.run([sys.executable, "-I", str(HERE.parent / "honest.py"), *srcs], capture_output=True, text=True, cwd=ROOT)
        if r.returncode:
            fails.append("honest.py: " + (r.stdout + r.stderr).strip()[-400:])
    r_fails, r_line = rawbase.check(sorted(f for f in changed if f.startswith(("src/", "include/"))))
    print(r_line)
    fails += r_fails
    v_fails, v_line = varext.check()    # g6t233: variadic externs, tree-wide (0.4 s cached)
    print(v_line)
    fails += v_fails
    f2, w2, lines = header_checks(base, changed, strict=True)
    print("\n".join(lines))
    fails += [x for x in f2 if x not in fails]
    warns += w2
    h_fails, h_line, _ = host64.ratchet(sorted(hit | {f for f in changed if f.startswith("src/")}))
    print(h_line)
    if h_fails:
        host64.explain(sorted(hit | {f for f in changed if f.startswith("src/")}), h_fails)
    fails += h_fails
    try:
        import dupscan
        dl, dn = dupscan.lint_warn(ROOT, 5)
        print(f"dupscan (warning): {dn} duplicate-class candidates (python3 -I tools/g6/dupscan.py)")
        added = set(git("diff", "--name-only", "--diff-filter=A", base).split()) | set(git("ls-files", "--others", "--exclude-standard").split())
        tw = dupscan.new_this_warn(ROOT, sorted(added))     # g6t294: a new this_ header that repeats a class
        warns[:0] = tw
        if tw:
            print(f"dupscan: {len(tw)} new this_ header(s) repeat an existing class (WARN lines)")
        warns.extend(dl)
    except Exception as e:
        fails.append(crashed("dupscan", e))
    try:
        import protocheck
        pf, pline = protocheck.check(ROOT)
        print(pline)
        warns.extend(pf)    # g6t229: warning only; ratcheted by tools/g6/protocheck_baseline.json
    except Exception as e:
        fails.append(crashed("protocheck", e))
    try:
        import importmap       # g6t965: a stale config/*/imports.csv fails (1-2 s); fix: importmap.py VERSION, commit it
        for v in importmap.refresh():     # g6t977: regenerate instead of failing; commit.py stages it, the merge queue commits it
            print(f"importmap: config/{v}/imports.csv regenerated (uncommitted: commit.py stages it)")
    except Exception as e:
        fails.append(crashed("importmap", e))
    fails += tool_tests(changed, affected_only=True)    # g6t2071: as full (the whole suite cost 130 CPU s per quick gate)
    for w in warns[:20]:
        print("WARN", w)
    print_fails(fails)
    if any(" was a match, now " in f for f in fails) and git("status", "--porcelain", "--untracked-files=no").strip():
        print("hint: the tree has uncommitted changes (a landing stage?): commit first, then gate again (g6t1274)")
    wall = time.time() - t0
    timing.log("gate.quick", wall, time.process_time() - c0, n, f"changed={len(changed)} sources={len(hit)}")
    print(f"gate quick: {len(changed)} changed files, {len(hit)} sources, {len(rows)} rows x {len(VERSIONS)} games, {wall:.1f} s")
    print(f"GATE quick {'FAIL' if fails else 'PASS'}")
    return not fails


def fail_keys(text):
    return {(ledger.canon_where(l.split("\t")[0]), l.split("\t")[1]) for l in text.splitlines()[1:] if l.strip()}


def full(base="HEAD"):
    t0, c0 = time.time(), time.process_time()
    fails, warns = [], []
    # g6t187: full must not write tracked files; carry.py rewrites the ledger outputs, so they are restored at the end
    # (G6_GATE_KEEP=1 keeps them: that is how a worker refreshes the ledger on purpose, via carry.py)
    saved = {}
    listed = {(r["where"], r["symbol"]): r["source"] for r in rows_of("config/as-v1.4/matched.csv")}    # before carry rewrites it
    for v in VERSIONS:
        for n in ("matched.csv", "carry.tsv", "carry_fail.tsv"):
            q = ROOT / "config" / v / n
            if q.exists():
                saved[q] = q.read_bytes()
    # both games at once, half the workers (and compile jobs) each: a source without GAME_VERSION has one
    # object for both, built by whichever carry asks first (objcache locks the keys), the other compares
    half = str(max(2, int(os.environ.get("G6_JOBS", "16")) // 2))
    procs = {v: subprocess.Popen([sys.executable, "-I", str(HERE / "carry.py")],
                                 env=dict(os.environ, MATCH_VERSION=v, G6_JOBS=half, G6_COMPILE_JOBS=half),
                                 stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, cwd=ROOT) for v in VERSIONS}
    done = {}
    for v, pr in procs.items():
        out, _ = pr.communicate()
        done[v] = subprocess.CompletedProcess([], pr.returncode, out, "")
        # the full carry log is kept (it was only echoed as its last line: g6t174 could not tell why 5 rows failed cold)
        try:
            lg = Path(os.environ.get("G6_LOGS", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/logs")) / f"gate-carry-{ROOT.name}-{v}.log"
            lg.parent.mkdir(parents=True, exist_ok=True)
            lg.write_text(out)
        except OSError:
            pass
    for v in VERSIONS:
        r = done[v]
        print((r.stdout + r.stderr).strip().splitlines()[-1] if (r.stdout + r.stderr).strip() else f"{v}: no output")
        if r.returncode:
            fails.append(f"carry {v} crashed: {ended(r.returncode)}: {(r.stdout.strip().splitlines() or ['no output'])[-1][:200]}")
        if (ROOT / "config" / v / "carry_fail.tsv").exists() and fail_keys((ROOT / "config" / v / "carry_fail.tsv").read_text(encoding="utf-8")):
            print(f"{v}: carry_fail rows; full carry log in logs/gate-carry-{ROOT.name}-{v}.log")
        lost = [l for l in git("diff", "-U0", base, "--", f"config/{v}/matched.csv").splitlines()
                if l.startswith("-") and not l.startswith("---")]
        # a row whose key changed (its source or a header it includes was edited) shows as -old +new:
        # lost only when its place (the where column) is gone from the ledger
        now_places = {ln.split(",", 1)[0] for ln in (ROOT / "config" / v / "matched.csv").read_text().splitlines()}
        now_places = {ledger.canon_where(w) for w in now_places if w != "where"}
        lost = [l for l in lost if l[1:].split(",", 1)[0] == "where" or ledger.canon_where(l[1:].split(",", 1)[0]) not in now_places]
        # g6t992: a case piece merged into its whole function (ledger_merges.tsv + the table changed) is no lost match
        def _wk(l):
            p = l[1:].split(",")
            return (ledger.canon_where(p[0]), p[1]) if len(p) > 1 and p[0] != "where" else None
        ok = merged_away(base, {_wk(l) for l in lost} - {None})
        lost = [l for l in lost if _wk(l) is None or _wk(l) not in ok]
        fails += [f"{v}: lost {l[1:60]}" for l in lost]
        # a ledger row new since the base that does not match: FAIL on both games
        p = ROOT / "config" / v / "carry_fail.tsv"
        newfail = fail_keys(p.read_text(encoding="utf-8")) - fail_keys(git("show", f"{base}:config/{v}/carry_fail.tsv")) if p.exists() else set()
        fails.extend(f"{v}: new row {w} {y} does not match" for w, y in sorted(newfail))
    mv = ROOT / ledgermoves.MOVES      # g6t1285: union-merged: two branches may have moved one name to two
    edges, errors = ledgermoves.parse(mv.read_text(encoding="utf-8") if mv.exists() else "")
    fails += errors + ledgermoves.conflicts(edges)
    fails += symbol_conflicts()
    fails += case_collisions()
    t1 = time.time()
    changed = changed_files(base)
    bad = sorted(f for f in changed if f.startswith("src/") and (ROOT / f).is_file() and off_game_source((ROOT / f).read_bytes()))
    if bad:     # g6t7757
        print_fails(["%s: //@flags: fpic, the game was not built with it" % f for f in bad])
        print("GATE quick FAIL")
        return False
    graph = includes_graph()
    fails += untracked_includes(graph, {s for s, inc in graph.items() if s in changed or inc & changed})
    f2, w2, lines = header_checks(base, changed, strict=base == "HEAD")
    print("\n".join(lines))
    fails += f2
    warns += w2
    print(f"header checks: {len(changed)} changed files, {time.time() - t1:.1f} s")
    t1 = time.time()
    extra = added_source_rows(changed, base, listed)    # //! rows of ADDED sources, as in quick: carry judges the ledger only
    newk = {(r["where"], r["symbol"]) for r in extra}
    for v, got in judge_all(extra).items():
        fails += [f"{v}: new {k[0]} {k[1]} is {st}" + (error_hint(v, *k) if st == "error" else "") + f" [{BADSRC.get((v, *k), '?')}]" for k, st in got.items() if st != "match" and k in newk]
    print(f"added-source rows: {len(extra)}, {time.time() - t1:.1f} s")
    t1 = time.time()
    s_fails, s_warns = same_code(base, None)
    fails += s_fails
    warns += s_warns
    print(f"same code: {time.time() - t1:.1f} s")
    t1 = time.time()
    fails += leak_scan()
    print(f"leakscan: {time.time() - t1:.1f} s")
    fails += tool_tests(changed, affected_only=True)    # g6t1174: tests that use a changed tool module
    fails += compiler_guard()
    r = subprocess.run([sys.executable, "-I", str(HERE.parent / "honest.py"), "src"], capture_output=True, text=True, cwd=ROOT)
    print("honest:", (r.stdout + r.stderr).strip().splitlines()[-1][:150] if (r.stdout + r.stderr).strip() else "")
    if r.returncode:
        fails.append(f"honest.py: {ended(r.returncode)}: " + (r.stdout + r.stderr).strip()[-400:])
    tot = {}
    for p in (ROOT / "src").rglob("*.cpp"):
        for k, c in portlint.lint_text(p.read_text(encoding="utf-8", errors="replace"), str(p.relative_to(ROOT))).items():
            tot[k] = tot.get(k, 0) + c
    print("portlint (reported):", " ".join(f"{k}={v}" for k, v in sorted(tot.items())))
    r_fails, r_line = rawbase.check(None)
    print(r_line)
    fails += r_fails
    v_fails, v_line = varext.check()    # g6t233: variadic externs (...), tools/g6/varext_baseline.json only goes down
    print(v_line)
    fails += v_fails
    h_fails, h_line, _ = host64.ratchet(None)
    print(h_line)
    fails += h_fails
    t1 = time.time()
    r = subprocess.run([sys.executable, "-I", str(HERE / "host64.py"), "layout", "-n", "30"], capture_output=True, text=True, cwd=ROOT)
    print((r.stdout.splitlines() or ["layout: no output"])[0] + f" (worst 30: tools/g6/host64.py layout) [{time.time() - t1:.1f} s]")
    try:    # g6t229: one declaration per function; a warning, ratcheted by protocheck_baseline.json
        import protocheck
        pf, pline = protocheck.check(ROOT)
        print(pline)
        warns.extend(pf)
    except Exception as e:
        fails.append(crashed("protocheck", e))
    for w in warns[:20]:
        print("WARN", w)
    print_fails(fails)
    if not os.environ.get("G6_GATE_KEEP"):
        for q, b in saved.items():
            if q.read_bytes() != b:
                q.write_bytes(b)
    wall = time.time() - t0
    timing.log("gate.full", wall, time.process_time() - c0, 0)
    print(f"gate full: {wall:.1f} s")
    print(f"GATE full {'FAIL' if fails else 'PASS'}")
    return not fails


def print_fails(fails):
    for f in fails[:40]:
        print("FAIL", f)
    if len(fails) > 40:
        print(f"FAIL ... and {len(fails) - 40} more")


def review_refused(mode, base):
    """judging files need an independent review (judgereview.py). quick also refuses uncommitted changes of them.
    The full gate on oras/mergeqS checks each merged branch again: merges run the caller's own mergeq.py."""
    try:
        import importlib.util
        main = Path(os.environ.get("G6_REPO") or os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/oras") / "tools/g6/judgereview.py"
        spec = importlib.util.spec_from_file_location("judgereview", main if main.exists() else HERE / "judgereview.py")
        judgereview = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(judgereview)
        if mode == "full":
            merged = git("rev-parse", "--abbrev-ref", "HEAD").strip() in ("oras", "mergeqS")
            why = (judgereview.check_merges if merged else judgereview.check)(ROOT, base, "HEAD")
        else:
            loose = git("diff", "--name-only", "--no-renames", "HEAD").split("\n") + git("ls-files", "--others", "--exclude-standard").split("\n")
            loose = [f for f in loose if judgereview.JUDGING.match(f)]
            why = (f"uncommitted judging files ({', '.join(loose[:3])}): commit them, then have the commit reviewed" if loose
                   else judgereview.check(ROOT, ORAS, "HEAD"))
    except Exception as e:
        why = f"check failed: {type(e).__name__}: {str(e)[-300:]}"
    if why:
        print("FAIL judge review: " + why)
        print(f"GATE {mode} FAIL")
    return bool(why)


def run(mode, base):
    if mode == "full":
        if review_refused(mode, base or "HEAD"):
            return False
        return full(base or "HEAD")
    base = base or os.environ.get("G6_BASE") or git("merge-base", "HEAD", ORAS).strip() or "HEAD"
    if moves_precheck(base):    # before the merged worktree is built
        return False
    m = merged_quick(base)
    if m is None:      # the merged tree has no commits of its own (G6_MERGED): checked by the gate that built it
        return (bool(os.environ.get("G6_MERGED")) or not review_refused("quick", base)) and quick(base)
    print(f"GATE quick (merged onto oras) {'PASS' if m else 'FAIL'}")
    return m


def stopped(sig, _frame):
    raise SystemExit("stopped by " + signal.Signals(sig).name)


def main():
    a = sys.argv[1:]
    os.environ["TMPDIR"] = tempfile.tempdir = ramdir.tmp()
    if a and a[0] == "_judge":
        return _judge()
    if not a or a[0] not in ("quick", "full"):
        raise SystemExit(__doc__)
    if hasattr(sys.stdout, "reconfigure"):      # g6t1442: in a pipe the outer gate's lines came out after the inner gate's
        sys.stdout.reconfigure(line_buffering=True)
    for sig in (signal.SIGTERM, signal.SIGHUP):
        if signal.getsignal(sig) != signal.SIG_IGN:     # started with nohup: a closed connection does not stop it
            signal.signal(sig, stopped)
    try:
        ok = run(a[0], a[a.index("--base") + 1] if "--base" in a else None)
    except BaseException as e:      # a crash is a FAIL with its reason, never a bare exit code
        if not isinstance(e, SystemExit):
            print(traceback.format_exc().rstrip())
        at = traceback.extract_tb(e.__traceback__)[-1]
        print(f"FAIL gate {a[0]} crashed: {type(e).__name__}: {str(e)[:400]} ({Path(at.filename).name}:{at.lineno} {at.name})")
        print(f"GATE {a[0]} FAIL")
        ok = False
    sys.exit(0 if ok else 1)


if __name__ == "__main__":
    main()
