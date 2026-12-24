#!/usr/bin/env python3
"""RAM instead of disk for what need not survive a reboot (g6t1377): temp files, and caches that are cheap to make again.

  ramdir.tmp()            directory for temp files (tempfile's dir=): /dev/shm/g6/tmp
  ramdir.cache(path)      where the cache file that used to live at PATH (under $G6_ROOT/cache) lives now: /dev/shm/g6/cache/NAME. The old
                          disk file is copied once as a start; it is never written again
  import ramdir           .pyc files of the modules imported after it go to /dev/shm/g6/pyc, also under python3 -I
  ramdir.env()            os.environ with TMPDIR set to tmp(), for child processes
  ramdir.py               one line: use, limits; ramdir.py sweep: remove temp entries nobody touched for 6 h

Disk is used instead (the old place), with one line on stderr, when the RAM disk holds more than G6_RAM_CAP_GB (default 8, or 60 % of the RAM disk when that is more; everybody's files counted), when less than
G6_RAM_FREE_GB (default 4) of memory is available, or when there is no /dev/shm. G6_RAM=0 switches RAM off, G6_RAM=DIR names another place.
A tool run with its own G6_ROOT or G6_CACHE (tests) keeps its files there. Every cache here is keyed by content: a lost one costs time only."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import shutil
import sys
import tempfile
import time

HOME = _g6_os.path.dirname(_G6_REPO)      # the workspace this checkout is in; another G6_ROOT keeps its own files
GB = 1 << 30
MAX_AGE_H = 6
CAP_SWEEP_S = 300
_said = set()
_ok = None


def base():
    r = os.environ.get("G6_RAM", "/dev/shm/g6")
    return None if r in ("", "0") else r


def used(top):
    """bytes held on the RAM disk TOP is on (everybody's files count against the cap; no walk, so asking is free)"""
    try:
        s = os.statvfs(top)
    except OSError:
        return 0
    return (s.f_blocks - s.f_bfree) * s.f_frsize


def available():
    try:
        for l in open("/proc/meminfo"):
            if l.startswith("MemAvailable"):
                return int(l.split()[1]) * 1024
    except OSError:
        pass
    return 0


def why_not():
    """'' when RAM may take more, else the reason. Looked at once per process."""
    b = base()
    if not b:
        return "G6_RAM=0"
    if "G6_RAM" not in os.environ and not os.path.isdir("/dev/shm"):
        return "no /dev/shm"
    free = float(os.environ.get("G6_RAM_FREE_GB", 4))
    if available() < free * GB:
        return "less than %g GB of memory available" % free
    try:
        os.makedirs(os.path.join(b, "tmp"), exist_ok=True)
        os.makedirs(os.path.join(b, "cache"), exist_ok=True)
        s = os.statvfs(b)
        stamp = os.path.join(b, "swept")
        if not os.path.exists(stamp) or time.time() - os.stat(stamp).st_mtime > 3600:
            open(stamp, "w").close()
            sweep()
    except OSError as e:
        return str(e)
    if s.f_bavail * s.f_frsize < GB:
        return "%s is full" % b
    cap = float(os.environ.get("G6_RAM_CAP_GB") or max(8, 0.6 * s.f_blocks * s.f_frsize / GB))
    if used(b) > cap * GB:
        # g6t2071: over the cap EVERY tool process swept (a walk of all temp trees). Once in
        # CAP_SWEEP_S is enough.
        last = os.path.join(b, "capswept")
        if not os.path.exists(last) or time.time() - os.stat(last).st_mtime > CAP_SWEEP_S:
            open(last, "w").close()
            sweep()
        if used(b) > cap * GB:
            return "%s holds more than %.3g GB" % (b, cap)
    return ""


def _note(why):
    """g6t1483: the fallback, on record. A child's stderr often goes nowhere (guard children: /dev/null), and a gate on the disk wrote 1 GB
    with nobody told: one line in G6_ROOT/logs/ramfallback.log, at most once a minute."""
    logs = os.path.join(root(), "logs")
    p = os.path.join(logs, "ramfallback.log")
    try:
        if not os.path.isdir(logs) or os.path.exists(p) and time.time() - os.stat(p).st_mtime < 60:
            return
        agent = os.environ.get("G6_AGENT", "-")
        with open(p, "a") as f:
            f.write("%s\t%s\t%s\t%s\n" % (time.strftime("%Y-%m-%d %H:%M:%S"), agent, " ".join(sys.argv[:2])[:100] or "-", why))
    except OSError:
        pass


def ok():
    global _ok
    if _ok is None:
        why = why_not()
        _ok = not why
        if why and why != "G6_RAM=0" and why not in _said:
            _said.add(why)
            print("ramdir: WARNING: temp files and caches go to disk: %s" % why, file=sys.stderr, flush=True)
            _note(why)
    return _ok


def root():
    return os.environ.get("G6_ROOT", HOME)


def pycache():
    """.pyc files of everything imported after this module in RAM (g6t1452): "python3 -I" ignores PYTHONPYCACHEPREFIX, so each new
    worktree and each changed tool wrote its 2-4 MB of __pycache__ to the disk again."""
    b = base()
    if sys.pycache_prefix is None and b and os.path.isdir(b):
        sys.pycache_prefix = os.path.join(b, "pyc")


pycache()


def tmp():
    if ok():
        return os.path.join(base(), "tmp")
    d = os.path.join(root(), "tmp")
    if os.path.isdir(d):
        return d
    return tempfile.gettempdir()


def env(e=None):
    return dict(os.environ if e is None else e, TMPDIR=tmp())


def cache(path):
    """the place of a rebuildable cache file; same type as PATH (str or Path)"""
    p = str(path)
    top = os.path.join(root(), "cache")
    if os.path.realpath(root()) != HOME and "G6_RAM" not in os.environ or not os.path.abspath(p).startswith(top + os.sep):
        return path
    if not ok():
        return path
    q = os.path.join(base(), "cache", os.path.relpath(p, top).replace(os.sep, "+"))      # a file of a subfolder: SUB+NAME
    if os.path.exists(q):
        try:
            os.utime(q)         # sweep() goes by last use
        except OSError:
            pass
    if not os.path.exists(q) and os.path.isfile(p):
        fd, t = tempfile.mkstemp(dir=os.path.join(base(), "cache"))
        os.close(fd)
        try:
            shutil.copyfile(p, t)
            os.replace(t, q)
        except OSError:
            return path
    return type(path)(q)


def newest(path):
    """time of the last change of PATH or anything in it (links are not followed)"""
    def t(p):
        return os.lstat(p).st_mtime
    new = t(path)
    if os.path.isdir(path) and not os.path.islink(path):
        for d, ds, fs in os.walk(path):
            new = max([new] + [t(os.path.join(d, x)) for x in ds + fs])
    return new


def sweep(hours=MAX_AGE_H, top=None, pick=None, dry=False):
    """temp entries whose newest file is older than HOURS: a killed run left them, and cache files unused for a day; once an hour by
    itself and when the cap is reached. g6t1400: TOP another folder,
    PICK(entry, age in hours) -> False keeps it, DRY only counts"""
    for e in os.scandir(os.path.join(base() or "/nonexistent", "cache")) if top is None and not dry and base() and os.path.isdir(os.path.join(base(), "cache")) else []:
        try:
            if e.is_file(follow_symlinks=False) and time.time() - e.stat().st_mtime > 24 * 3600:
                os.remove(e.path)
        except OSError:
            pass
    top, n = top or os.path.join(base() or "/nonexistent", "tmp"), 0
    for e in os.scandir(top) if os.path.isdir(top) else []:
        try:
            age = (time.time() - newest(e.path)) / 3600
            if age < hours or pick and not pick(e, age):
                continue
            if dry:
                n += 1
                continue
            if e.is_dir(follow_symlinks=False):
                shutil.rmtree(e.path, ignore_errors=True)
            else:
                os.remove(e.path)
            n += 1
        except OSError:
            continue
    return n


if __name__ == "__main__":
    if sys.argv[1:] == ["sweep"]:
        print("ramdir: %d old temp entries removed" % sweep())
    b = base()
    print("ramdir: %s, %s, %.2f GB held, %.1f GB memory available" % (b, why_not() or "in use", used(b) / GB if b else 0, available() / GB))
