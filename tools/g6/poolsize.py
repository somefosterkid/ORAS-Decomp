"""shared pool sizing (owner rule): jobs = min(nproc, share of MemAvailable / (per-worker RSS x headroom)).

  import poolsize
  n = poolsize.workers(300)                      # 300 MB per worker, all cores, half of MemAvailable
  n = poolsize.workers(300, items=len(todo))     # never more workers than items
  g = poolsize.budget_gb()                       # GB this run may use (share of MemAvailable)
  poolsize.measured(rss_kb)  /  poolsize.rss_mb(default)   # largest RSS seen so far in this process

  poolsize.free_cores()                          # 32 - loadavg(1), min 2: the CPU share every pool starts from (g6t661)

CLI: python3 -I tools/g6/poolsize.py MB   prints the worker count.
"""
import os
import sys

SHARE = 0.5        # several agents run bulk jobs at once: a run assumes at most half of what is free
HEADROOM = 1.5
_seen = {"mb": 0.0}


def mem_available_mb():
    try:
        with open("/proc/meminfo") as f:
            for line in f:
                if line.startswith("MemAvailable"):
                    return int(line.split()[1]) // 1024
    except OSError:
        pass
    return 8192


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


def workers(per_worker_mb, items=None, share=SHARE, headroom=HEADROOM, cores=None, floor=2):
    cores = cores or free_cores(floor)
    n = min(cores, int(mem_available_mb() * share / (rss_mb(per_worker_mb) * headroom)))
    if items is not None:
        n = min(n, items)
    if os.environ.get("G6_POOL_MAX", "").isdigit():     # g6t980: a local sample run is capped (wave-2 CPU rule: <=4 workers per agent)
        n = min(n, int(os.environ["G6_POOL_MAX"]))
    return max(1, n)


if __name__ == "__main__":
    print(workers(float(sys.argv[1]) if len(sys.argv) > 1 else 300))
