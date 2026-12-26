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

    def enter(self, wait=True):
        """leave for one task: an open file to close when the task ends; None: no memory now (only without WAIT)"""
        import fcntl
        import time
        f, told = open(self.lock, "a"), False
        while True:
            try:
                fcntl.flock(f, fcntl.LOCK_EX | fcntl.LOCK_NB)
                return f                             # the one that always runs
            except OSError:
                pass
            if mem_available_mb() >= self.need:
                return f
            if not wait:
                f.close()
                return None
            if not told:
                print("poolsize: %d MB free, a task waits for %d MB" % (mem_available_mb(), self.need), file=sys.stderr, flush=True)
                told = True
            time.sleep(self.step)

    def __call__(self, *args, **kw):
        with self.enter():
            return self.fn(*args, **kw)                  # closing the file drops the lock


def _serve(conn, fn, tasks, others):
    """one worker of imap: items in, (ok, result or traceback) out"""
    import traceback
    for c in others:        # the parent's pipe ends, else no worker ever reads the end of its own
        c.close()
    done = 0
    while not tasks or done < tasks:
        try:
            item = conn.recv()
        except (EOFError, OSError):
            return
        try:
            conn.send((True, fn(item)))
        except BaseException:       # noqa: raised again in the parent
            conn.send((False, traceback.format_exc()))
        done += 1


def imap(fn, items, n, tasks=0, dead=None, live=1):
    """Pool.imap_unordered with N forked workers of TASKS items each (0 = no limit) that ends when a worker is killed. A multiprocessing.Pool
    waits for ever then: the lock of its task queue dies with the worker (g6t3702: the sweep stood 2.5 hours). Each worker has a pipe of its own;
    the item of one that is gone gives dead(item, why), without DEAD it raises.
    LIVE > 1: each worker holds up to so many items at a time and compiles for them together (ccbatch.py, g6t4113); the items of one
    that is gone are done once more, one per worker, before any of them counts as dead"""
    import collections
    import multiprocessing
    from multiprocessing.connection import wait
    if live > 1:
        yield from _shared(fn, items, n, dead, live)
        return
    ctx, todo, live = multiprocessing.get_context("fork"), collections.deque(items), {}       # pipe -> [process, item, items done]

    def give(c):
        live[c][1] = todo.popleft()
        try:
            c.send(live[c][1])
        except OSError:                 # it is gone already: its end of the pipe says so below
            pass

    try:
        while todo or live:
            while todo and len(live) < n:
                a, b = ctx.Pipe()
                p = ctx.Process(target=_serve, args=(b, fn, tasks, [a, *live]), daemon=True)
                p.start()
                b.close()
                live[a] = [p, None, 0]
                give(a)
            ready = wait(list(live), timeout=2)
            # dead, but a process it started still holds the pipe
            ready = ready or [c for c, w in live.items() if not w[0].is_alive() and not c.poll()]
            for c in ready:
                w = live[c]
                got = None
                if c.poll():
                    try:
                        got = c.recv()
                    except (EOFError, OSError):
                        pass
                if got is not None:
                    w[2] += 1
                    if not got[0]:
                        raise RuntimeError("a task failed in its worker:\n" + got[1])
                if got is not None and todo and (not tasks or w[2] < tasks):
                    give(c)
                else:
                    del live[c]
                    c.close()
                    w[0].join(60)
                    if w[0].is_alive():
                        w[0].kill()
                        w[0].join()
                if got is not None:
                    yield got[1]
                    continue
                why = "worker process died (exit %s)" % w[0].exitcode
                if not dead:
                    raise RuntimeError(why)
                yield dead(w[1], why)
    finally:
        for p, _, _ in live.values():
            p.kill()


def _shared(fn, items, n, dead, live):
    """imap with LIVE items per worker"""
    import collections
    import multiprocessing
    from multiprocessing.connection import wait
    import ccbatch
    gate, fn = (fn, fn.fn) if isinstance(fn, gated) else (None, fn)
    ctx, items, work, again = multiprocessing.get_context("fork"), list(items), {}, []       # work: pipe -> [process, numbers of its items, its large one]
    todo = collections.deque(range(len(items)))

    def give(c):
        """the items come with the large ones first: each worker has one from that end, the others from the small end"""
        w = work[c]
        if w[2] in w[1]:
            k = todo.pop()
        else:
            k = w[2] = todo.popleft()
        w[1].add(k)
        try:
            c.send((k, items[k]))
        except OSError:                 # it is gone already: its end of the pipe says so below
            pass

    try:
        for _ in range(min(n, len(items))):
            a, b = ctx.Pipe()
            p = ctx.Process(target=ccbatch.serve, args=(b, fn, live, gate, [a, *work]), daemon=True)
            p.start()
            b.close()
            work[a] = [p, set(), None]
        for _ in range(live):           # in turn
            for c in work:
                if todo:
                    give(c)
        while work:
            ready = wait(list(work), timeout=2)
            ready = ready or [c for c, w in work.items() if not w[0].is_alive() and not c.poll()]
            for c in ready:
                p, mine, _ = work[c]
                got = None
                if c.poll():
                    try:
                        got = c.recv()
                    except (EOFError, OSError):
                        pass
                if got is not None:
                    k, ok, r = got
                    if not ok:
                        raise RuntimeError("a task failed in its worker:\n" + r)
                    mine.discard(k)
                    if todo:
                        give(c)
                if got is None or not mine:
                    del work[c]
                    c.close()
                    p.join(60)
                    if p.is_alive():
                        p.kill()
                        p.join()
                    again += [items[k] for k in sorted(mine)]
                if got is not None:
                    yield r
        if todo or again:               # every worker is gone, or some were killed
            yield from imap(gate or fn, again + [items[k] for k in todo], n, 0, dead)
    finally:
        for p, _, _ in work.values():
            p.kill()


def _numbered(fn, job):
    return job[0], fn(job[1])


def pmap(fn, items, n, tasks=0):
    """Pool.map over imap: the results in the order of the items; a worker that is killed raises"""
    import functools
    return [r for _, r in sorted(imap(functools.partial(_numbered, fn), list(enumerate(items)), n, tasks), key=lambda x: x[0])]


if __name__ == "__main__":
    print(workers(float(sys.argv[1]) if len(sys.argv) > 1 else 300))
