"""Per-run scratch directories (g6t98): concurrent autoport / m2c_draft / m2c_bake runs (sweep loop, agents,
permbest) used to share one farm/<kind>/ directory and overwrite each other's .cpp files mid-judge (false compile
errors). make(kind) gives each run its own G6_ROOT/farm/<kind>/r<pid>_<unix time>/, removed at exit unless KEEP
(a run whose --all-out TSV names its sources: sweep.py reads them in later stages). Orphans are swept on every make():
a run dir whose pid is gone and is not kept, or any run dir (and any legacy flat file) older than TTL hours."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import atexit
import os
import shutil
import time
from pathlib import Path

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
TTL_H = float(os.environ.get("G6_RUNDIR_TTL_H", "24"))


def _alive(pid):
    try:
        os.kill(pid, 0)
    except ProcessLookupError:
        return False
    except PermissionError:
        return True
    return True


def sweep(base, ttl_h=TTL_H, now=None):
    """remove dead runs' dirs and anything older than ttl_h hours under base; returns the number removed"""
    now = now or time.time()
    gone = 0
    if not base.is_dir():
        return 0
    for p in base.iterdir():
        try:
            age = (now - p.stat().st_mtime) / 3600.0
        except OSError:
            continue
        name = p.name
        if p.is_dir() and name.startswith("r") and "_" in name and name[1:].split("_")[0].isdigit():
            pid = int(name[1:].split("_")[0])
            if pid == os.getpid():
                continue
            dead = not _alive(pid) and not (p / ".keep").exists()
            if dead or age > ttl_h:
                shutil.rmtree(p, ignore_errors=True)
                gone += 1
        elif p.is_file() and age > ttl_h:       # the shared flat layout before g6t98
            try:
                p.unlink()
                gone += 1
            except OSError:
                pass
    return gone


def make(kind, keep=False, base=None):
    """a fresh run directory under G6_ROOT/farm/KIND (or BASE); removed at exit unless keep (then the TTL sweep does)"""
    base = Path(base) if base else G6 / "farm" / kind
    base.mkdir(parents=True, exist_ok=True)
    sweep(base)
    d = base / ("r%d_%d" % (os.getpid(), int(time.time() * 1000)))
    d.mkdir()
    if keep:
        (d / ".keep").write_text("kept for %g h (rundir.py)\n" % TTL_H)
    else:
        me = os.getpid()
        atexit.register(lambda: os.getpid() == me and shutil.rmtree(d, ignore_errors=True))   # not in forked children
    return d
