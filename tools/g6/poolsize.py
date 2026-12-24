"""shared pool sizing (project rule): jobs = min(nproc, share of MemAvailable / (per-worker RSS x headroom)).

  import poolsize
  n = poolsize.workers(300)                      # 300 MB per worker, all cores, half of MemAvailable
  n = poolsize.workers(300, items=len(todo))     # never more workers than items
  g = poolsize.budget_gb()                       # GB this run may use (share of MemAvailable)
  poolsize.measured(rss_kb)  /  poolsize.rss_mb(default)   # largest RSS seen so far in this process

  n = poolsize.cap(a.jobs, 400)                  # a --jobs number, cut to what free memory holds (and G6_POOL_MAX)
  pool.imap_unordered(poolsize.gated(one, 400), items)   # looked at again while it runs: no new task while memory is short
Every size obeys workers <= (MemAvailable - reserve_mb()) / (RSS per worker x headroom), at least 1.
reserve_mb(): a quarter of the machine's memory, 2.5 GB at least, 6 GB at most.

  poolsize.free_cores()                          # cores - loadavg(1), min 2: the CPU share every pool starts from (g6t661)

CLI: python3 -I tools/g6/poolsize.py MB   prints the worker count.
"""
import os
import sys

SHARE = 0.5        # several agents run bulk jobs at once: a run assumes at most half of what is free
HEADROOM = 1.5
RESERVE_MB = 6144  # never planned for on a machine of 24 GB or more: its own use and other programs
RESERVE_MIN_MB = 2560
_seen = {"mb": 0.0}


def _meminfo_mb(name, default):
    try:
        with open("/proc/meminfo") as f:
            for line in f:
                if line.startswith(name + ":"):
                    return int(line.split()[1]) // 1024
    except OSError:
        pass
    return default


def mem_available_mb():
    return _meminfo_mb("MemAvailable", 8192)


def reserve_mb(total=None):
    """what a pool leaves free, by the size of the machine; an unknown size counts as a big one"""
    total = total or _meminfo_mb("MemTotal", 4 * RESERVE_MB)
    return min(RESERVE_MB, max(RESERVE_MIN_MB, total // 4))


def budget_gb(share=SHARE):
    return mem_available_mb() * share / 1024


def measured(rss_kb):
    """record a worker's peak RSS (ru_maxrss, KB); later workers() calls with rss_mb=None use the largest."""
    _seen["mb"] = max(_seen["mb"], rss_kb / 1024)


def rss_mb(default):
    return max(default, _seen["mb"])


def total_cores():
    return len(os.sched_getaffinity(0)) or 4   # g6t572: affinity (taskset cap), not os.cpu_count()


def free_cores(floor=2):
    """g6t661: cores nobody is using = total - loadavg(1), at least floor (env G6_POOL_MIN overrides the floor). Every pool
    sized with this backs off when agents, triggers and the sweep already run (local sat at load 80 on 32 threads)."""
    total = total_cores()
    try:
        load = os.getloadavg()[0]
    except OSError:
        load = 0.0
    floor = int(os.environ.get("G6_POOL_MIN") or floor)
    return max(min(floor, total), min(total, int(total - load)))


def _env_cap(n):
    if os.environ.get("G6_POOL_MAX", "").isdigit():     # g6t980: a local sample run is capped (wave-2 CPU rule: <=4 workers per agent)
        n = min(n, int(os.environ["G6_POOL_MAX"]))
    return max(1, n)


def workers(per_worker_mb, items=None, share=SHARE, headroom=HEADROOM, cores=None, floor=2):
    cores = cores or free_cores(floor)
    avail = mem_available_mb()
    n = min(cores, int(max(0, min(avail * share, avail - reserve_mb())) / (rss_mb(per_worker_mb) * headroom)))
    if items is not None:
        n = min(n, items)
    return _env_cap(n)


def cap(jobs, per_worker_mb, items=None, headroom=HEADROOM):
    """a pool size the caller asked for (--jobs), cut to what free memory holds; at least 1"""
    n = min(jobs, int(max(0, mem_available_mb() - reserve_mb()) / (rss_mb(per_worker_mb) * headroom)))
    if items is not None:
        n = min(n, items)
    return _env_cap(n)


class gated:
    """fn for a process pool (picklable when fn is): a task starts only while MemAvailable holds the reserve + one worker.
    One task of the pool always runs (who holds the lock file), so a pool never waits forever. Make it in the parent."""

    def __init__(self, fn, per_worker_mb, step=2.0):
        self.fn, self.step = fn, step
        self.need = reserve_mb() + per_worker_mb
        d = "/dev/shm" if os.path.isdir("/dev/shm") else "/tmp"
        self.lock = "%s/g6pool-%d.one" % (d, os.getpid())

    def __call__(self, *args, **kw):
        import fcntl
        import time
        with open(self.lock, "a") as f:
            told = False
            while True:
                try:
                    fcntl.flock(f, fcntl.LOCK_EX | fcntl.LOCK_NB)
                    break                                # the one that always runs
                except OSError:
                    pass
                if mem_available_mb() >= self.need:
                    break
                if not told:
                    print("poolsize: %d MB free, a task waits for %d MB" % (mem_available_mb(), self.need), file=sys.stderr, flush=True)
                    told = True
                time.sleep(self.step)
            return self.fn(*args, **kw)                  # closing f drops the lock


if __name__ == "__main__":
    print(workers(float(sys.argv[1]) if len(sys.argv) > 1 else 300))
