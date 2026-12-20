"""the Gen 6 gate: one line `GATE quick|full PASS|FAIL`.

  python -I tools/g6/gate.py quick [--base REF]   # what changed vs the base (merge-base with oras)
  python -I tools/g6/gate.py full [--base REF]    # every matched function, both games

quick: the changed files (committed since the base and in the work tree); the sources they
reach through #include (cached include graph); every matched.csv row of those sources (and
every row new in config/as-v1.4/matched.csv) judged on as-rev2 and or-rev2 (objects from the
shared cache, batched). FAIL when a row listed in config/<v>/matched.csv no longer matches, a
new row does not match on as-rev2 or on or-rev2 (a lost match fails on both games), honest.py finds a
trick in a changed source, leakscan.py finds game bytes in a changed file, or portlint counts rise in a changed file.
full: tools/g6/carry.py on both versions (rewrites config/<v>/matched.csv): FAIL when a row
falls out of a list (vs --base, default HEAD), or a ledger row new since the base does not match
on either game; honest.py over src/; host64 ratchet (host clang -m64, tools/g6/host64.py); portlint reported.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import hashlib
import json
import os
import pickle
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import ledger
import host64
import portlint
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


def merged_away(base, gone):
    """g6t992: removed matched rows allowed by config/as-v1.4/ledger_merges.tsv ('where symbol head # why'): fnmerge
    --unmatch merged a switch-case piece (or the matched head of a cut function) into its whole function. A listed
    row passes only when the table really changed under it: its as-rev2 row is gone (merged into the head) or its
    span grew (the head took the pieces)."""
    path = ROOT / "config" / "as-v1.4" / "ledger_merges.tsv"
    if not gone or not path.exists():
        return set()
    import ledger
    listed = set()
    for line in path.read_text().splitlines():
        p = line.split("#")[0].split()
        if len(p) >= 3:
            listed.add((ledger.canon_where(p[0]), p[1]))
    cand = gone & listed
    if not cand:
        return set()
    now = table_spans((ROOT / "config" / "as-rev2" / "functions.csv").read_text())
    old = table_spans(git("show", f"{base}:config/as-rev2/functions.csv"))
    ok = set()
    for w, y in cand:
        if w not in now or (w in old and now[w][0] > old[w][0]):
            ok.add((w, y))
    return ok


def git(*a):
    return subprocess.run(["git", "-C", str(ROOT), *a], capture_output=True, text=True).stdout


def includes_graph():
    """{source: set of files it includes, recursively} for src/**/*.cpp, cached by (path, size, mtime)."""
    pk = CACHE / f"deps_{hashlib.sha1(str(ROOT).encode()).hexdigest()[:12]}.pkl"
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
        raise SystemExit("GATE judge crashed")
    for line in r.stdout.splitlines()[:-1]:       # g6t208: why a row is an error (it left the object: inlined?)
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
            out[f"{w}|{y}"] = r[0]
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


def merged_quick(base):
    """g6t384: the gate the merge queue will run. A branch cut from an older oras passed quick in its own tree
    and failed the merge gate (merge-1070/1082/1083: a header or varext baseline or a moved function changed on
    the oras side). When oras moved past the merge-base, merge HEAD (plus the uncommitted files) onto oras in a
    scratch worktree (wt-gq-NAME, reused) and run this quick there against oras. None: not applicable."""
    oras = git("rev-parse", ORAS).strip()
    if os.environ.get("G6_MERGED") or not oras or git("merge-base", "HEAD", ORAS).strip() == oras:
        return None
    t0 = time.time()
    name = f"gq-{ROOT.name}"
    wt = ROOT.parent / f"wt-{name}"
    run = lambda *a, cwd=None: subprocess.run(["git", "-c", "user.name=gq", "-c", "user.email=gq@gen6.local", "-C", str(cwd or wt), *a], capture_output=True, text=True)
    r = subprocess.run(["bash", str(HERE / "wt_new.sh"), name], capture_output=True, text=True, env=dict(os.environ, G6_REPO=str(ROOT)))
    if not wt.exists():
        print("merged quick skipped: worktree:", r.stderr[-200:])
        return None
    run("merge", "--abort")
    run("checkout", "-q", "-f", "--detach", oras)
    head = git("rev-parse", "HEAD").strip()
    dirty = git("diff", "--name-only", "HEAD").split() + git("ls-files", "--others", "--exclude-standard").split()
    if run("merge", "-q", "--no-commit", "--no-ff", "-m", "gq", head).returncode:
        run("merge", "--abort")
        print("FAIL merged quick: HEAD does not merge cleanly onto oras (the merge queue would DROP it: merge oras into the branch)")
        return False
    import shutil
    for f in dirty:                       # uncommitted work is judged too
        src, dst = ROOT / f, wt / f
        if src.is_file():
            dst.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(src, dst)
    run("add", "-A")
    print(f"merged quick: HEAD merged onto oras {oras[:9]} ({time.time() - t0:.1f} s), gating there")
    r = subprocess.run([sys.executable, "-I", str(wt / "tools/g6/gate.py"), "quick", "--base", oras], cwd=wt,
                       env=dict(os.environ, G6_MERGED="1", G6_BASE=oras))
    return r.returncode == 0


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
            y = "__sti__" if re.fullmatch(r"f_\w+_[0-9A-Fa-f]{6,8}", m.group(2)) else m.group(2)
            if (w, y) not in listed and (w, y) not in seen:
                seen.add((w, y))
                out.append({"source": f, "where": w, "symbol": y})
    return out


def tool_tests(changed):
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
    tests = {f for f in glob.glob(str(ROOT / "tools/g6/test_*.py")) if Path(f).name not in skip}
    tests |= {str(ROOT / f) for f in changed if re.fullmatch(r"tools/g6/test_\w+\.py", f) and (ROOT / f).exists()}

    def one(f):
        try:
            r = subprocess.run(["nice", "-n", "19", sys.executable, "-I", f], cwd=ROOT, capture_output=True, text=True, timeout=120)
            if r.returncode:
                return "tool test %s: %s" % (Path(f).name, (r.stderr.strip().splitlines() or ["rc %d" % r.returncode])[-1][:160])
        except subprocess.TimeoutExpired:
            return "tool test %s: timeout 120 s" % Path(f).name
        return None
    with ThreadPoolExecutor(4) as ex:
        out = [x for x in ex.map(one, sorted(tests)) if x]
    print(f"tool tests: {len(tests)} files ({len(skip)} known-broken skipped: tools/g6/gate_tests_skip.txt), {len(out)} failing, {time.time() - t0:.1f} s")
    return out


def quick(base):
    t0, c0 = time.time(), time.process_time()
    changed = set(git("diff", "--name-only", base).split()) | set(git("ls-files", "--others", "--exclude-standard").split())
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
    extra = added_source_rows(changed, base, {(r["where"], r["symbol"]) for r in all_rows})      # g6t780: //! rows of ADDED sources not in matched.csv
    rows += extra
    newk |= {(r["where"], r["symbol"]) for r in extra}
    gone = base_new - {(r["where"], r["symbol"]) for r in all_rows}
    # g6t571: a boundary fix moves a function's start (a string tail word the table counted as code): the row's
    # address changes, its match stays. config/as-v1.4/ledger_moves.tsv: old_where new_where symbol, # comments.
    mv = ROOT / "config" / "as-v1.4" / "ledger_moves.tsv"
    if mv.exists():
        have = {(r["where"], r["symbol"]) for r in all_rows}
        for line in mv.read_text().splitlines():
            p = line.split("#")[0].split()
            if len(p) == 3 and (ledger.canon_where(p[0]), p[2]) in gone and (ledger.canon_where(p[1]), p[2]) in have:
                gone.discard((ledger.canon_where(p[0]), p[2]))
            # g6t794: 'old_where new_where old_symbol new_symbol': a signature fix renamed the matched function (vf3() ->
            # vf3(u32, u32)); the renamed row is a new row, so it is judged and must match like any other
            if len(p) == 4 and (ledger.canon_where(p[0]), p[2]) in gone and (ledger.canon_where(p[1]), p[3]) in have:
                gone.discard((ledger.canon_where(p[0]), p[2]))
    gone -= merged_away(base, gone)
    fails += case_collisions()
    fails += untracked_includes(graph, hit)
    fails += [f"matched.csv: row {w} {y} removed (a match must stay listed)" for w, y in sorted(gone)]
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
                fails.append(f"{v}: {k[0]} {k[1]} was a match, now {st}" + (error_hint(v, *k) if st == "error" else ""))
            elif k in newk:
                fails.append(f"{v}: new {k[0]} {k[1]} is {st}" + (error_hint(v, *k) if st == "error" else ""))
    fails += leak_scan(sorted(f for f in changed if (ROOT / f).is_file()))
    fails += compiler_guard()
    if any(f.startswith("config/as-v1.4/symbols") for f in changed):
        fails += symbol_conflicts()
    srcs = sorted(f for f in changed if f.startswith("src/") and (ROOT / f).exists())
    if srcs:
        r = subprocess.run([sys.executable, "-I", str(HERE.parent / "honest.py"), *srcs], capture_output=True, text=True, cwd=ROOT)
        if r.returncode:
            fails.append("honest.py: " + (r.stdout + r.stderr).strip()[-400:])
    for f in sorted(x for x in changed if x.startswith(("src/", "include/")) and (ROOT / x).exists()):
        now = portlint.lint_text((ROOT / f).read_text(encoding="utf-8", errors="replace"), f)
        was = portlint.lint_text(git("show", f"{base}:{f}"), f)
        for rule, c in now.items():
            if c > was.get(rule, 0):
                fails.append(f"portlint {rule}: {f} {was.get(rule, 0)} -> {c}")
    r_fails, r_line = rawbase.check(sorted(f for f in changed if f.startswith(("src/", "include/"))))
    print(r_line)
    fails += r_fails
    v_fails, v_line = varext.check()    # g6t233: variadic externs, tree-wide (0.4 s cached)
    print(v_line)
    fails += v_fails
    try:    # g6t956: one definition per class across include/ (ratchet: tools/g6/onedef_baseline.json)
        import onedef
        o_fails, o_line = onedef.check(ROOT)
        print(o_line)
        fails += o_fails
    except Exception as e:
        print("onedef skipped:", str(e)[:100])
    try:    # g6t387: ALWAYS judge the changed sources uncached against the baseline of the base too (not only on the merged path)
        bj = git("show", f"{base}:tools/g6/varext_baseline.json")
    except Exception:
        bj = None
    fails += [x for x in varext.check_files(sorted(changed), bj) if x not in fails]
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
        print("dupscan skipped:", str(e)[:100])
    try:
        import protocheck
        pf, pline = protocheck.check(ROOT)
        print(pline)
        warns.extend(pf)    # g6t229: warning only; ratcheted by tools/g6/protocheck_baseline.json
    except Exception as e:
        print("protocheck skipped:", str(e)[:100])
    try:
        import importmap       # g6t965: a stale config/*/imports.csv fails (1-2 s); fix: importmap.py VERSION, commit it
        for v in importmap.refresh():     # g6t977: regenerate instead of failing; commit.py stages it, the merge queue commits it
            print(f"importmap: config/{v}/imports.csv regenerated (uncommitted: commit.py stages it)")
    except Exception as e:
        print("importmap check skipped:", str(e)[:100])
    fails += tool_tests(changed)
    for w in warns[:20]:
        print("WARN", w)
    for f in fails[:40]:
        print("FAIL", f)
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
            fails.append(f"carry {v} crashed")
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
    fails += symbol_conflicts()
    fails += case_collisions()
    t1 = time.time()
    fails += leak_scan()
    print(f"leakscan: {time.time() - t1:.1f} s")
    fails += compiler_guard()
    r = subprocess.run([sys.executable, "-I", str(HERE.parent / "honest.py"), "src"], capture_output=True, text=True, cwd=ROOT)
    print("honest:", (r.stdout + r.stderr).strip().splitlines()[-1][:150] if (r.stdout + r.stderr).strip() else "")
    if r.returncode:
        fails.append("honest.py")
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
        print("protocheck skipped:", str(e)[:100])
    for w in warns[:20]:
        print("WARN", w)
    for f in fails[:40]:
        print("FAIL", f)
    if not os.environ.get("G6_GATE_KEEP"):
        for q, b in saved.items():
            if q.read_bytes() != b:
                q.write_bytes(b)
    wall = time.time() - t0
    timing.log("gate.full", wall, time.process_time() - c0, 0)
    print(f"gate full: {wall:.1f} s")
    print(f"GATE full {'FAIL' if fails else 'PASS'}")
    return not fails


def main():
    a = sys.argv[1:]
    if a and a[0] == "_judge":
        return _judge()
    base = None
    if "--base" in a:
        base = a[a.index("--base") + 1]
    if not a or a[0] not in ("quick", "full"):
        raise SystemExit(__doc__)
    if a[0] == "quick":
        base = base or os.environ.get("G6_BASE") or git("merge-base", "HEAD", ORAS).strip() or "HEAD"
        m = merged_quick(base)
        if m is not None:
            print(f"GATE quick (merged onto oras) {'PASS' if m else 'FAIL'}")
            sys.exit(0 if m else 1)
        sys.exit(0 if quick(base) else 1)
    sys.exit(0 if full(base or "HEAD") else 1)


if __name__ == "__main__":
    main()
