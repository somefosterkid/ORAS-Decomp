#!/usr/bin/env python3
"""ccbatch.py (g6t4113): the one place where the searches start armcc, and starts that several functions share.

  with ccbatch.compiled(texts, ram) as done:        [(file name, object file or None, armcc's messages for that text)], all texts together
  ccbatch.serve(conn, fn, live, gate, others)       a worker of poolsize.imap(.., live=N): N items at a time in one process

A start of armcc costs 24-29 ms before it reads the first file, and a search asks for one to eight files at a time. In a worker with
several live items each item is a thread, but only one thread runs at any time: it goes on until it needs a compile, then the next one
runs. When all of them wait, what they asked for goes into one start. armcc stops at the first file with an error; the files behind
it wait for the next start together with what the finished items ask for meanwhile. Results do not depend on the company a file has.

in_main(f) runs f in the main thread of the worker (signals, sqlite connections). cpu() is the CPU of the calling item alone: its own
thread, the programs it started, its share of the shared starts.
"""
import collections
import contextlib
import itertools
import os
import re
import resource
import subprocess
import sys
import tempfile
import threading
import time
import traceback
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [p for p in (str(HERE), str(HERE.parent)) if p not in sys.path]

FILES = 24          # files per start, at most
LIVE = 4            # items a worker holds at a time
_NAME = itertools.count(1)
_here = threading.local()       # .task: the item this thread works on
stats = collections.Counter()   # starts, files
_END = re.compile(r"^(\S.*\.cpp): \d+ warnings?, \d+ errors?")


def run(cmd, env):
    """armcc once, like subprocess.run"""
    try:
        import ccserver         # g6t4056: the compiler stays loaded
    except ImportError:
        return subprocess.run(cmd, env=env, capture_output=True, text=True, errors="replace")
    return ccserver.run(cmd, env)


def children_cpu():
    try:
        import ccserver
        return ccserver.children_cpu()
    except (ImportError, AttributeError):
        return sum(resource.getrusage(resource.RUSAGE_CHILDREN)[:2])


def cpu():
    t = getattr(_here, "task", None)
    return time.thread_time() + t.other + children_cpu() - t.since if t else time.process_time() + children_cpu()


def messages(log):
    """{file: its part of armcc's output}: the messages of a file end with its line of counts"""
    out, part = {}, []
    for l in log.splitlines(keepends=True):
        part.append(l)
        m = _END.match(l)
        if m:
            out[m.group(1)] = "".join(part)
            part = []
    if part:                    # a compiler that gave up says no counts
        out[None] = "".join(part)
    return out


def start(files, flags, outdir, version="as-rev2"):
    """one start for FILES: ([messages] of the files it came to, the last of them failed or was the last one)"""
    import config
    import objcache
    cmd, env = objcache._cmd(config.DEFAULT_CC, flags, files, outdir, version)
    r = run(cmd, env)
    stats["starts"] += 1
    stats["files"] += len(files)
    bad = next((k for k, p in enumerate(files) if not os.path.exists(p[:-4] + ".o")), len(files) - 1)
    said = messages(r.stdout + r.stderr)
    rest = said.pop(None, "")
    logs = [said.get(p, "") for p in files[:bad + 1]]
    logs[-1] += rest
    return logs


@contextlib.contextmanager
def compiled(texts, ram, extra=" -g"):
    """the texts as objects, each with the flags its own //@flags line names (g6t2697); the objects are gone after the block"""
    import config
    t = getattr(_here, "task", None)
    with contextlib.nullcontext(t.hub.dir) if t else tempfile.TemporaryDirectory(dir=ram) as td:
        want = []
        for x in texts:
            p = os.path.join(td, "u%d.cpp" % next(_NAME))
            Path(p).write_text(x, encoding="utf-8", newline="\n")
            want.append((p, config.source_flags(p, None) + extra))
        try:
            logs = t.hub.ask(t, want) if t else alone(want, td)
            yield [(os.path.basename(p), p[:-4] + ".o" if os.path.exists(p[:-4] + ".o") else None, logs[p]) for p, _ in want]
        finally:
            if t:
                for p, _ in want:
                    for f in (p, p[:-4] + ".o"):
                        with contextlib.suppress(FileNotFoundError):
                            os.unlink(f)


def alone(want, td):
    logs = {}
    while want:
        flags = want[0][1]
        now = [p for p, f in want if f == flags][:FILES]
        logs.update(zip(now, start(now, flags, td)))
        want = [w for w in want if w[0] not in logs]
    return logs


def in_main(f):
    """f() in the worker's main thread; without shared starts simply f()"""
    t = getattr(_here, "task", None)
    if not t:
        return f()
    t.call = f
    t.hub.sleep(t)
    ok, r = t.answer
    if not ok:
        raise r
    return r


class Task:
    def __init__(self, hub, key, fn, item, hold):
        self.hub, self.key, self.fn, self.item, self.hold = hub, key, fn, item, hold
        self.go = threading.Semaphore(0)
        self.other = 0.0            # CPU spent for this item outside its thread
        self.since = 0.0            # children_cpu() when its thread went on
        self.logs, self.left, self.call, self.result = {}, 0, None, None
        self.thread = threading.Thread(target=self.main, daemon=True)
        self.thread.start()

    def main(self):
        self.go.acquire()
        _here.task = self
        try:
            self.result = (True, self.fn(self.item))
        except BaseException:       # noqa: raised again in the parent
            self.result = (False, traceback.format_exc())
        self.hub.back.release()


class Hub:
    """the live items of one worker"""
    def __init__(self, ram):
        self.dir, self.back = ram, threading.Semaphore(0)
        self.want = []              # (file, flags, task), the oldest first

    def sleep(self, t):
        self.back.release()
        t.go.acquire()

    def ask(self, t, want):
        t.logs, t.left = {}, len(want)
        self.want += [(p, f, t) for p, f in want]
        self.sleep(t)
        return t.logs

    def go_on(self, t):
        """T's thread until it waits or ends"""
        while True:
            t.since = children_cpu()
            t.go.release()
            self.back.acquire()
            t.other += children_cpu() - t.since
            if not t.call:
                return
            f, t.call, c = t.call, None, time.process_time() + children_cpu()
            try:
                t.answer = (True, f())
            except Exception as e:      # noqa: raised again in the item
                t.answer = (False, e)
            t.other += time.process_time() + children_cpu() - c

    def compile(self):
        """one start; -> the tasks that have all their files"""
        flags, c = self.want[0][1], time.process_time() + children_cpu()
        now = [w for w in self.want if w[1] == flags][:FILES]
        logs = start([w[0] for w in now], flags, self.dir)
        done = now[:len(logs)]
        gone = {w[0] for w in done}
        self.want = [w for w in self.want if w[0] not in gone]
        c = (time.process_time() + children_cpu() - c) / len(done)
        for (p, _, t), log in zip(done, logs):
            t.logs[p] = log
            t.left -= 1
            t.other += c
        return [t for t in dict.fromkeys(w[2] for w in done) if not t.left]


def serve(conn, fn, live, gate, others):
    """one worker of poolsize.imap: (key, item) in, (key, ok, result or traceback) out, LIVE items at a time. GATE: poolsize.gated's; a
    further item starts only while there is memory for it, the first one waits for it"""
    for c in others:
        c.close()
    threading.stack_size(64 << 20)
    with tempfile.TemporaryDirectory(dir="/dev/shm" if os.path.isdir("/dev/shm") else None, prefix="ccbatch-") as ram:
        hub, tasks, ready, held, more = Hub(ram), 0, collections.deque(), None, True
        while True:
            while more and tasks < live and (held or not tasks or conn.poll()):
                if held is None:
                    try:
                        held = conn.recv()
                    except (EOFError, OSError):
                        more = False
                        break
                hold = gate.enter(wait=not tasks) if gate else None
                if gate and hold is None:
                    break
                ready.append(Task(hub, held[0], fn, held[1], hold))
                tasks, held = tasks + 1, None
            if ready:
                t = ready.popleft()
                hub.go_on(t)
                if t.result:
                    t.thread.join()
                    conn.send((t.key, *t.result))
                    tasks -= 1
                    if t.hold:
                        t.hold.close()
            elif hub.want:
                ready.extend(hub.compile())
            elif not more:
                return
