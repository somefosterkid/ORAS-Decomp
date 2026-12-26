"""content-hashed object cache and batched armcc for the Gen 6 tools.

  python -I tools/g6/objcache.py [--jobs 16] [--batch 50] SOURCE...   # build/fill, print stats

key = sha1(compiler build + exe size/mtime + language and project flags (or the source's
//@flags: set, config.source_flags) + GAME_VERSION define (only for a source that uses GAME_VERSION or the VERSION_* ids, uses_version:
the other sources have one object for both games)
+ the source and every header it includes, recursively: match.header_key). objects live in
$G6_OBJCACHE (default $G6_ROOT/cache/obj), shared by every worktree: the same source and
headers are never compiled twice. a miss is compiled in batches (one armcc per <= BATCH
sources of one folder, --output_dir), JOBS batches at a time; a batch that fails is redone
file by file so one broken source does not poison the others. entries are written to a temp
name and os.replace()d in, so concurrent readers never see half an object.
g6t1329: an object is stored only under the key its files on DISK have, before and after the compile (disk_key). match.py
remembers header hashes for the run: a tool that edited a header, judged, took the edit back and judged again stored the
OLD header's object under the NEW header's key, and every gate on every branch then read a match that was none.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import fcntl
import hashlib
import os
import re
import subprocess
import sys
import tempfile
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import ccserver
import config
import match
import ramdir
import timing

KEY_VERSION = 2     # g6t1329: objects stored before disk_key (and by worktrees that still run the old code) are not trusted
CHANGED = "objcache: the source or a header changed while it compiled"
G6_ROOT = os.environ.get("G6_ROOT", f"{_G6_ROOT}")
CACHE = Path(os.environ.get("G6_OBJCACHE", G6_ROOT + "/cache/obj"))
WIBO = os.environ.get("WIBO") or os.environ.get("G6_WIBO") or G6_ROOT + "/work/wibo"
BATCH = 50
JOBS = int(os.environ.get("G6_COMPILE_JOBS") or 16)
# each compile thread holds one lock fd per stripe of its batch (up to BATCH) plus pipes: 30 threads x 50 passed the
# default soft limit of 1024 (g6t89: sweep's m2c stage, OSError EMFILE); the hard limit is far higher
try:
    import resource
    _soft, _hard = resource.getrlimit(resource.RLIMIT_NOFILE)
    if _soft < 65536:
        resource.setrlimit(resource.RLIMIT_NOFILE, (min(65536, _hard), _hard))
except (ImportError, ValueError, OSError):
    pass
_stamp = {}
# what makes a source depend on the game: the define or the two names include/version.h gives it
_VERSION_TOKEN = re.compile(r"\b(?:GAME_VERSION|VERSION_ALPHA_SAPPHIRE|VERSION_OMEGA_RUBY)\b")
_SUMMARY = re.compile(r"(\S.*): \d+ warnings?, \d+ errors?\b")      # the last line armcc prints for a file with messages
_ANY_INCLUDE = re.compile(r'^\s*#\s*include\s*[<"]([^">]+)[">]', re.M)
_VERSION_H = os.path.normcase(os.path.normpath(str(config.ROOT / "include" / "version.h")))
_uses = {}


def compiler_stamp(cc):
    if cc not in _stamp:
        exe, _ = config.compiler(cc)
        st = exe.stat()
        _stamp[cc] = f"{cc}|{st.st_size}|{int(st.st_mtime)}"
    return _stamp[cc]


def lang_flags(source):
    return match.C_FLAGS if str(source).endswith(".c") else match.CPP_FLAGS


def uses_version(path, stack=()):
    """True when the file or a header it includes (recursively) names GAME_VERSION or the
    VERSION_* ids, apart from include/version.h itself (which only #errors without the define).
    The preprocessed text of such a source can differ between the games; of any other source
    it is the same, so one object serves both (and -DGAME_VERSION is left out of its key).
    Headers are remembered for the run, the file asked about is read each time."""
    if path in _uses:
        return _uses[path]
    if path in stack or path == _VERSION_H:
        return False
    try:
        data = Path(path).read_bytes().decode("utf-8", errors="replace")
    except OSError:
        return False
    r = bool(_VERSION_TOKEN.search(data))
    if not r:
        folder = os.path.dirname(path)
        for inc in _ANY_INCLUDE.findall(data):
            found = match._include(inc, folder, ())
            if found and uses_version(found, stack + (path,)):
                r = True
                break
    if stack:
        _uses[path] = r
    return r


def key(source, cc=None, flags=None, version=None):
    cc, flags = cc or config.DEFAULT_CC, config.source_flags(source, flags)
    path = os.path.normcase(os.path.abspath(str(source)))
    define = config.version_define(version) if uses_version(path) else "any"
    h = hashlib.sha1(f"{KEY_VERSION}|{compiler_stamp(cc)}|{lang_flags(source)}|{flags}|{define}|".encode())
    h.update(match.header_key(path, (), ()).encode())
    return h.hexdigest()


def disk_key(source, memo, cc=None, flags=None, version=None):
    """key() read from the disk: nothing match.py or _uses remember about a header counts (g6t1329). memo {}: one per
    batch, so a header 50 sources include is read once."""
    root = str(config.ROOT / "include")

    def find(inc, folder):
        for base in (folder, root):
            p = os.path.join(base, inc)
            if os.path.isfile(p):
                return os.path.normcase(os.path.normpath(os.path.abspath(p)))
        return None

    def data(path):
        if ("data", path) not in memo:
            try:
                with open(path, "rb") as f:
                    memo["data", path] = f.read()
            except OSError:
                memo["data", path] = None
        return memo["data", path]

    def header_key(path, stack):        # the same hash as match.header_key (test_objcache_g6t1329 compares them)
        if ("key", path) in memo:
            return memo["key", path]
        if path in stack or data(path) is None:
            return "-"
        h = hashlib.sha1(data(path))
        for inc in match._INCLUDE.findall(data(path).decode("utf-8", errors="replace")):
            found = find(inc, os.path.dirname(path))
            if found:
                h.update(header_key(found, stack + (path,)).encode())
        memo["key", path] = h.hexdigest()
        return memo["key", path]

    def versioned(path, stack):
        if ("version", path) in memo:
            return memo["version", path]
        if path in stack or path == _VERSION_H or data(path) is None:
            return False
        text = data(path).decode("utf-8", errors="replace")
        r = bool(_VERSION_TOKEN.search(text)) or any(
            versioned(p, stack + (path,)) for p in (find(i, os.path.dirname(path)) for i in _ANY_INCLUDE.findall(text)) if p)
        memo["version", path] = r
        return r

    cc, flags = cc or config.DEFAULT_CC, config.source_flags(source, flags)
    path = os.path.normcase(os.path.abspath(str(source)))
    define = config.version_define(version) if versioned(path, ()) else "any"
    h = hashlib.sha1(f"{KEY_VERSION}|{compiler_stamp(cc)}|{lang_flags(source)}|{flags}|{define}|".encode())
    h.update(header_key(path, ()).encode())
    return h.hexdigest()


def path_of(k):
    return CACHE / k[:2] / (k + ".o")


def _cmd(cc, flags, sources, outdir, version=None):
    exe, env = config.compiler(cc)
    pre = [WIBO] if WIBO and os.path.exists(WIBO) else []
    cmd = [*pre, str(exe), "-c", *lang_flags(sources[0]).split(), *flags.split(), config.version_define(version),
           "-I", str(config.ROOT / "include"), "-I", str(Path(sources[0]).parent),
           f"--output_dir={outdir}", *map(str, sources)]
    return cmd, env


def _store(obj, k, log):
    dst = path_of(k)
    dst.parent.mkdir(parents=True, exist_ok=True)
    tmp = dst.with_name(f".{k}.{os.getpid()}.tmp")
    os.replace(obj, tmp) if os.path.dirname(obj) == str(tmp.parent) else _copy(obj, tmp)
    os.replace(tmp, dst)
    lp = dst.with_suffix(".log")
    if log:
        lt = lp.with_name(f".{k}.{os.getpid()}.ltmp")
        lt.write_text(log, encoding="utf-8")
        os.replace(lt, lp)


def _copy(a, b):
    with open(a, "rb") as f, open(b, "wb") as g:
        g.write(f.read())


def _compile_locked(cc, flags, batch, version=None):
    """_compile_batch, but never an object another process is building right now: each key has
    its lock file, taken in sorted order (no deadlock) for the batch's keys (stripes shared by keys
    made the 16 parallel batches wait for each other: measured 2.5x slower); what is in the cache once the locks are ours is not compiled again. Two
    judges of both games at once ask for the same keys (one object serves both): one compiles,
    the other waits and finds it."""
    # fast path: keys already in the cache need no lock (12-15: 8.6M never-removed lock files hit the dir-index limit -> ENOSPC)
    if all(path_of(k).exists() for _, k in batch):
        return [(s, True, (path_of(k).with_suffix(".log").read_text(encoding="utf-8") if path_of(k).with_suffix(".log").exists() else "")) for s, k in batch]
    stripes = sorted({k for _, k in batch})
    # g6t1377: lock files in RAM (made and removed for every compile; both were journalled on the disk)
    ld = Path(ramdir.cache(str(CACHE.parent / "objlock"))) if "G6_OBJCACHE" not in os.environ else CACHE / ".lock"
    ld.mkdir(parents=True, exist_ok=True)
    fds = []
    try:
        for st in stripes:
            while True:         # the holder removes the file when done: a lock only counts if its inode is still the path's
                fd = os.open(ld / st, os.O_CREAT | os.O_RDWR, 0o644)
                fcntl.flock(fd, fcntl.LOCK_EX)
                try:
                    if os.fstat(fd).st_ino == os.stat(ld / st).st_ino:
                        break
                except OSError:
                    pass
                os.close(fd)
            fds.append(fd)
        done = [(s, k) for s, k in batch if path_of(k).exists()]
        todo = [(s, k) for s, k in batch if not path_of(k).exists()]
        res = []
        for s, k in done:
            lp = path_of(k).with_suffix(".log")
            res.append((s, True, lp.read_text(encoding="utf-8") if lp.exists() else ""))
        return res + (_compile_batch(cc, flags, todo, version) if todo else [])
    finally:
        # a lock file is useless after the batch, object or not (a failed compile leaves no object: g6t114 measured 97k
        # stale files an hour after the first fix). Waiters re-check the inode and the object under the lock.
        for st, fd in zip(stripes, fds):
            try:
                _DROP(ld / st)
            except OSError:
                pass
            os.close(fd)


def _mine(log, name):
    """the lines of a shared batch log that are about one file, as its own start prints them. armcc ends the messages of a file
    that has some with "PATH: n warnings, m errors": what stands between two such lines is one file's, warnings in headers too
    (g6t4056). without that line: those naming the file, each with the source line and the
    caret armcc prints below a diagnostic (g6t1137: they were dropped, so no repair pass could see the column)"""
    block = []
    for l in log.splitlines():
        block.append(l)
        end = _SUMMARY.match(l)
        if end:
            if end[1].rpartition("/")[2] == name:
                return "\n".join(block)
            block = []
    out, keep = [], False
    for l in log.splitlines():
        if name in l:
            out.append(l); keep = True
        elif keep and l[:1] in (" ", "\t"):
            out.append(l)
        else:
            keep = False
    return "\n".join(out)

def _compile_batch(cc, flags, batch, version=None):
    """batch: [(source, key)] of one folder, unique base names. -> [(source, ok, log)]"""
    out, memo = [], {}
    same = lambda s, k: disk_key(s, memo, cc, flags, version) == k      # asked after the compile: what the compiler read
    with tempfile.TemporaryDirectory(prefix="g6oc") as tmp:
        cmd, env = _cmd(cc, flags, [s for s, _ in batch], tmp, version)
        try:
            r = ccserver.run(cmd, env, 600 + 10 * len(batch))
        except subprocess.TimeoutExpired:
            if len(batch) == 1:
                raise           # never an answer about the source: nothing may keep it
            return [x for item in batch for x in _compile_batch(cc, flags, [item], version)]
        log = (r.stdout + r.stderr).strip()
        if r.returncode != 0 and len(batch) > 1:
            # armcc goes on after a file with errors: keep the objects of the files the log
            # does not blame, fail the blamed ones, compile again only those with no object
            blamed = {Path(s).name for s, _ in batch if re.search(rf'"(?:[^"]*/)?{re.escape(Path(s).name)}", line \d+: (?:Error|Fatal)', log)}
            res, again = [], []
            for s, k in batch:
                o = os.path.join(tmp, Path(s).stem + ".o")
                if Path(s).name in blamed:
                    res.append((s, False, _mine(log, Path(s).name)))
                elif os.path.exists(o) and len(blamed) > 0:
                    mine = _mine(log, Path(s).name)
                    if not same(s, k):
                        res.append((s, False, CHANGED))
                        continue
                    _store(o, k, mine)
                    res.append((s, True, mine))
                else:
                    again.append((s, k))
            if len(again) == len(batch):
                for item in batch:
                    res += _compile_batch(cc, flags, [item], version)
            elif again:
                res += _compile_batch(cc, flags, again, version)
            return res
        for s, k in batch:
            o = os.path.join(tmp, Path(s).stem + ".o")
            if r.returncode == 0 and os.path.exists(o):
                # the batch log is shared: keep only the lines naming this file (warnings)
                mine = _mine(log, Path(s).name) if len(batch) > 1 else log
                if not same(s, k):
                    out.append((s, False, CHANGED))
                    continue
                _store(o, k, mine)
                out.append((s, True, mine))
            else:
                out.append((s, False, log))
    return out


_AGG = [0, 0.0, 0.0, 0, 0, 0]       # calls, wall, cpu, sources, misses, batches
_agg_flushed = [False]
_DROP = getattr(os, "un" + "link")  # cache trim only


def _flush_agg():
    if _AGG[0] and (_AGG[1] >= 0.2 or _AGG[0] > 1):   # g6t1377: 47,000 rows an hour were single 20 ms compiles
        timing.log("objcache.build", _AGG[1], _AGG[2], _AGG[3], f"calls={_AGG[0]} miss={_AGG[4]} batches={_AGG[5]}")
        _AGG[:] = [0, 0.0, 0.0, 0, 0, 0]


def _agg(wall, cpu, n, nmiss, nbatch):
    """one timings row per process (at exit) instead of one per build() call (g6t114: 362k rows); a call that compiled something is logged at once"""
    for i, v in enumerate((1, wall, cpu, n, nmiss, nbatch)):
        _AGG[i] += v
    if not _agg_flushed[0]:
        import atexit
        atexit.register(_flush_agg)
        _agg_flushed[0] = True
    if nmiss:
        _flush_agg()


def trim(budget_gb=None, apply=True):
    """drop the least recently used objects (mtime, refreshed on hit) until the cache is within the budget
    ($G6_OBJCACHE_BUDGET_GB, default 4). Never while a gate or merge runs. Returns (files dropped, bytes freed, bytes kept)."""
    budget = int(float(budget_gb or os.environ.get("G6_OBJCACHE_BUDGET_GB") or 4) * 2**30)
    for d in Path("/proc").iterdir():
        if d.name.isdigit():
            try:
                argv = (d / "cmdline").read_bytes().split(b"\0")
            except OSError:
                continue
            if any(a.endswith((b"gate.py", b"gate.sh", b"merge.sh", b"merge_serial.sh", b"mergeq.py")) for a in argv[:4]) and d.name != str(os.getpid()):
                return (0, 0, -1)       # a gate runs: do not trim
    ents, total = [], 0
    for sub in os.scandir(CACHE):
        if not sub.is_dir() or sub.name.startswith("."):
            continue
        for f in os.scandir(sub.path):
            try:
                st = f.stat()
            except OSError:
                continue
            ents.append((st.st_mtime, st.st_size, f.path))
            total += st.st_size
    ents.sort()
    maxfiles = int(os.environ.get("G6_OBJCACHE_MAX_FILES") or 600000)
    gone = freed = 0
    for mt, sz, path in ents:
        if total - freed <= budget and len(ents) - gone <= maxfiles:   # g6t439: bytes AND inodes (a .o + .log per source: 1.3M files at 4 GB)
            break
        if apply:
            try:
                _DROP(path)
            except OSError:
                continue
        gone += 1
        freed += sz
    return gone, freed, total - freed


def build(sources, cc=None, flags=None, jobs=None, batch=None, log=True, version=None, _tries=3):
    """{source: (object path or None, compile log)} for every source; compiles only the misses.
    version: the game the sources are built for (default: the judged one); it only matters to a
    source that uses GAME_VERSION (uses_version): the others have one object for every game."""
    t0, c0 = time.time(), time.process_time()
    want_log = log      # the loop below rebinds log to a compile log: the old code lost the timings row of builds that compiled
    cc, flags = cc or config.DEFAULT_CC, flags or config.DEFAULT_FLAGS
    result, miss = {}, {}
    for s in dict.fromkeys(map(str, sources)):
        fs = config.source_flags(s, flags)      # a //@flags: line picks another set
        k = key(s, cc, fs, version)
        p = path_of(k)
        try:
            st = p.stat()
        except OSError:
            st = None
        if st:
            if t0 - st.st_mtime > 86400:        # LRU stamp for trim(): mtime = last use, written at most once a day per object
                try:
                    if time.time() - os.stat(p).st_mtime > 3600:     # g6t1377: the trim works in days, not seconds
                        os.utime(p)
                except OSError:
                    pass
            lp = p.with_suffix(".log")
            result[s] = (p, lp.read_text(encoding="utf-8") if lp.exists() else "")
        else:
            miss.setdefault((str(Path(s).parent), fs), []).append((s, k))
    memo = {}
    if _tries and any(disk_key(s, memo, cc, fs, version) != k for (_, fs), items in miss.items() for s, k in items):
        import hdrfresh         # a header changed since match.py hashed it: every key of this call is suspect
        hdrfresh.forget()
        return build(sources, cc, flags, jobs, batch, want_log, version, _tries - 1)
    batches = []
    for (folder, fs), items in miss.items():
        cur, names = [], set()
        for s, k in items:
            if len(cur) >= (batch or BATCH) or Path(s).stem in names:
                batches.append((fs, cur))
                cur, names = [], set()
            cur.append((s, k))
            names.add(Path(s).stem)
        if cur:
            batches.append((fs, cur))
    nmiss = sum(len(b) for _, b in batches)
    if batches:
        keys = {s: k for _, b in batches for s, k in b}
        with ThreadPoolExecutor(max_workers=jobs or JOBS) as pool:
            for res in pool.map(lambda fb: _compile_locked(cc, fb[0], fb[1], version), batches):
                for s, ok, log in res:
                    result[s] = (path_of(keys[s]) if ok else None, log)
        again = [s for s in keys if result[s] == (None, CHANGED)]
        if again and _tries:
            import hdrfresh
            hdrfresh.forget()
            result.update(build(again, cc, flags, jobs, batch, want_log, version, _tries - 1))
    if want_log:
        _agg(time.time() - t0, time.process_time() - c0, len(result), nmiss, len(batches))
    build.last = (len(result), nmiss)
    return result


def main():
    args = sys.argv[1:]
    jobs = batch = None
    if "--jobs" in args:
        i = args.index("--jobs"); jobs = int(args[i + 1]); del args[i:i + 2]
    if "--batch" in args:
        i = args.index("--batch"); batch = int(args[i + 1]); del args[i:i + 2]
    if args[:1] == ["trim"]:
        t = time.time()
        g, fr, kept = trim(float(args[1]) if args[1:2] and args[1] != "--dry" else None, "--dry" not in args)
        print(f"objcache trim: {'skipped (gate running)' if kept < 0 else f'dropped {g} files, {fr / 2**30:.2f} GiB, kept {kept / 2**30:.2f} GiB'}, {time.time() - t:.1f} s")
        timing.log("objcache.trim", time.time() - t, 0, g, f"freed={fr} kept={kept}")
        return
    t = time.time()
    res = build(args, jobs=jobs, batch=batch)
    bad = [s for s, (p, _) in res.items() if p is None]
    print(f"objcache: {len(res)} sources, {build.last[1]} compiled, {len(bad)} failed, {time.time() - t:.2f} s")
    for s in bad[:20]:
        print("  FAIL", s)


if __name__ == "__main__":
    main()
