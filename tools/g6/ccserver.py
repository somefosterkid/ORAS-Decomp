#!/usr/bin/env python3
"""armcc without its start cost: subprocess.run for one armcc command, answered by a fork of a loaded armcc.

  r = ccserver.run(cmd, env=env, timeout=None)      # like subprocess.run(cmd, env=env, capture_output=True, text=True)

g6t4056: of the 46 ms CPU of a one-file armcc start 26 ms go into loading armcc.exe (5,600 page faults). $G6_ROOT/work/wibo-server is
wibo 1.2.0 (MIT) with wibo_server.patch: it loads armcc.exe once and forks for each command. Each python process has its own
server from its second command on; it ends with the process (closed socket) or after a minute without work, so no daemon is left
and nothing is shared between worktrees. The program sees the same command line, environment, folder and pipes as a normal start.
No server binary, another loader ($WIBO), G6_CCSERVER=0, or a server that does not answer: the normal start.

Build (one time, not in the repo): git clone --branch 1.2.0 https://github.com/decompals/wibo; git apply tools/g6/wibo_server.patch;
cmake -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_TOOLCHAIN_FILE=cmake/toolchains/x86_64-linux-clang.cmake -DWIBO_ENABLE_FIXTURE_TESTS=OFF
-DCMAKE_EXE_LINKER_FLAGS=-static; needs the python package clang for its generator."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import array
import atexit
import os
import resource
import select
import socket
import struct
import subprocess
import threading
import time

G6_ROOT = os.environ.get("G6_ROOT", f"{_G6_ROOT}")
PLAIN = G6_ROOT + "/work/wibo"
SERVER = os.environ.get("G6_WIBO_SERVER", G6_ROOT + "/work/wibo-server")
_lock = threading.Lock()
_state = {"key": None, "sock": None, "proc": None, "calls": 0,
          "cpu": 0.0}       # seconds of the commands the server that runs now has done
stats = {"server": 0, "plain": 0}


def children_cpu():
    """RUSAGE_CHILDREN's CPU seconds and those of the running server's commands: the system counts them only when the server ends"""
    return sum(resource.getrusage(resource.RUSAGE_CHILDREN)[:2]) + _state["cpu"]


def _forked():
    """in a new multiprocessing child: a fresh lock (another thread may have held it), and never the parent's server"""
    global _lock
    _lock = threading.Lock()
    if _state["sock"]:
        _state["sock"].close()
        _state["proc"].returncode = 0       # the parent's child: not ours to wait for
    _state.update(key=None, sock=None, proc=None, calls=0, cpu=0.0)


os.register_at_fork(after_in_child=_forked)


def _socket(exe, env):
    """the socket of this process's server for this program, environment and folder; None: use a normal start"""
    try:
        here = os.stat(".")     # the folder itself: another one can get the same name
        key = (exe, env, os.getcwd(), here.st_dev, here.st_ino)
    except OSError:             # the folder is gone
        return None
    with _lock:
        s = _state
        s["calls"] += 1
        if s["calls"] < 2:
            return None
        if s["sock"] is None or s["key"] != key:
            _close()
            mine, theirs = socket.socketpair(socket.AF_UNIX, socket.SOCK_SEQPACKET)
            with theirs:
                try:
                    s["proc"] = subprocess.Popen([SERVER, exe], env=dict(env, WIBO_FORK_SERVER=str(theirs.fileno())), pass_fds=[theirs.fileno()],
                                                 stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
                except OSError:
                    mine.close()
                    return None
            s["sock"], s["key"] = mine, (exe, dict(env), *key[2:])
        return s["sock"]


def _close():
    if _state["sock"]:
        _state["sock"].close()
        _state["proc"].wait()
    _state.update(sock=None, proc=None, key=None, cpu=0.0)


atexit.register(_close)      # so that the system counts the server's CPU for whoever waits for this process


def _drop(sock):
    with _lock:
        if _state["sock"] is sock:
            _close()


def _ask(sock, args, timeout):
    """(wait status, stdout, stderr), or None when the server gave no answer; TimeoutError: the command was stopped"""
    pipes = [os.pipe() for _ in range(3)]
    reads = [r for r, _ in pipes]
    got = {r: [] for r in reads}
    try:
        null = os.open(os.devnull, os.O_RDONLY)
        try:
            fds = array.array("i", [null] + [w for _, w in pipes])
            sock.sendmsg([b"".join(os.fsencode(a) + b"\0" for a in args)], [(socket.SOL_SOCKET, socket.SCM_RIGHTS, fds)])
        except OSError:         # ended after a minute without work, or a command longer than a message
            return None
        finally:
            os.close(null)
            for _, w in pipes:
                os.close(w)
        end = None if timeout is None else time.monotonic() + timeout
        poll, left = select.poll(), set(reads)
        for r in reads:
            poll.register(r, select.POLLIN)
        while left:
            ms = None if end is None else max(0, int((end - time.monotonic()) * 1000))
            ready = poll.poll(ms)
            if not ready:
                raise TimeoutError
            for r, _ in ready:
                data = os.read(r, 65536)
                if data:
                    got[r].append(data)
                else:
                    poll.unregister(r)
                    left.discard(r)
    finally:
        for r in reads:         # a closed status pipe also stops a command that still runs
            os.close(r)
    out, err, answer = (b"".join(got[r]) for r in reads)
    if len(answer) != 16:
        return None
    status, user, system, _ = struct.unpack("iiii", answer)
    _state["cpu"] += (user + system) / 1e6
    return status, out, err


def _text(b):
    return b.decode("utf-8", "replace").replace("\r\n", "\n").replace("\r", "\n")


def run(cmd, env, timeout=None):
    cmd = [str(c) for c in cmd]
    if cmd[0] == PLAIN and os.environ.get("G6_CCSERVER", "1") != "0" and os.path.exists(SERVER):
        sock = _socket(cmd[1], env)
        if sock:
            try:
                r = _ask(sock, cmd[2:], timeout)
            except TimeoutError:
                raise subprocess.TimeoutExpired(cmd, timeout) from None
            if r and os.WIFEXITED(r[0]):
                stats["server"] += 1
                return subprocess.CompletedProcess(cmd, os.WEXITSTATUS(r[0]), _text(r[1]), _text(r[2]))
            if r is None:
                _drop(sock)
            # no answer, or the command was killed by a signal: a normal start decides
    stats["plain"] += 1
    return subprocess.run(cmd, env=env, capture_output=True, text=True, errors="replace", timeout=timeout)
