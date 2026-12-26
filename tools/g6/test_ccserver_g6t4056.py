#!/usr/bin/env python3
"""g6t4056: ccserver.run gives what subprocess.run gives (object bytes, messages, exit code), whatever happens to the server."""
import multiprocessing, os, signal, subprocess, sys, tempfile, threading, unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
os.environ.setdefault("MATCH_VERSION", "as-rev2")
import ccserver, config, objcache      # noqa: E402

GOOD = "int f%d(int a) { return a * %d; }\n"
WARN = "int g(int a) { int b; if (a = 3) return b; return 0; }\n"
BAD = "int h( { return nothing; }\n"


def _child(cmd, env, q):
    ccserver.run(cmd, env); ccserver.run(cmd, env)
    q.put((ccserver._state["proc"].pid, ccserver.stats["server"]))


@unittest.skipUnless(os.path.exists(ccserver.SERVER) and os.path.exists(ccserver.PLAIN), "no wibo-server here")
class Same(unittest.TestCase):
    def setUp(self):
        t = tempfile.TemporaryDirectory(); self.addCleanup(t.cleanup)
        self.d = Path(t.name); ccserver._close(); ccserver._state["calls"] = 1
        self.old = ccserver.SERVER; self.served = ccserver.stats["server"]
        self.addCleanup(setattr, ccserver, "SERVER", self.old); self.addCleanup(ccserver._close)

    def both(self, texts, run=None):
        """the answers and objects of a normal start and of ccserver, to the same folder"""
        ps = []
        for i, t in enumerate(texts):
            ps.append(self.d / ("s%d.cpp" % i)); ps[-1].write_text(t)
        cmd, env = objcache._cmd(config.DEFAULT_CC, config.DEFAULT_FLAGS, ps, self.d); self.cmd, self.env = cmd, env
        got = []
        for fn in (lambda: subprocess.run(cmd, env=env, capture_output=True, text=True), run or (lambda: ccserver.run(cmd, env))):
            for p in ps:
                p.with_suffix(".o").write_bytes(b"")
            r = fn(); got.append((r.returncode, r.stdout, r.stderr, [p.with_suffix(".o").read_bytes() for p in ps]))
        self.assertEqual(got[0], got[1])
        return got[0]

    def test_same(self):
        self.assertTrue(all(self.both([GOOD % (i, i) for i in range(5)])[3]))
        self.assertEqual(self.both([GOOD % (1, 7), BAD, GOOD % (2, 9)])[0], 1)
        # more text than the 4096 bytes armcc's library keeps: a server with other standard handles than pipes lost some
        self.assertGreater(len(self.both([WARN] * 60)[2]), 8000)
        self.assertEqual(ccserver.stats["server"] - self.served, 3)

    def test_server_gone(self):
        self.both([WARN])
        ccserver._state["proc"].send_signal(signal.SIGTERM); ccserver._state["proc"].wait()
        self.both([WARN])           # the normal start answers
        self.both([WARN])           # a new server
        self.assertEqual(ccserver.stats["server"] - self.served, 2)

    def test_no_server(self):
        ccserver.SERVER = "/nonexistent"
        self.both([WARN]); self.assertEqual(ccserver.stats["server"], self.served)
        ccserver.SERVER = "/bin/true"
        self.both([WARN]); self.assertEqual(ccserver.stats["server"], self.served)

    def test_timeout(self):
        self.both([WARN])
        self.assertRaises(subprocess.TimeoutExpired, ccserver.run, self.cmd, self.env, 0)
        self.both([WARN]); self.assertEqual(ccserver.stats["server"] - self.served, 2)

    def test_threads_and_fork(self):
        self.both([WARN])
        want = ccserver.run(self.cmd, self.env).stderr; got = []
        ts = [threading.Thread(target=lambda: got.append(ccserver.run(self.cmd, self.env).stderr)) for _ in range(6)]
        [t.start() for t in ts]; [t.join() for t in ts]
        self.assertEqual(got, [want] * 6)
        ctx = multiprocessing.get_context("fork"); q = ctx.Queue(); p = ctx.Process(target=_child, args=(self.cmd, self.env, q)); p.start()
        pid, _ = q.get(timeout=60); p.join(60)
        self.assertNotEqual(pid, ccserver._state["proc"].pid)
        self.both([WARN])

    def test_batch_messages(self):
        """objcache: a file's messages in a batch are those of its own start, warnings of headers included"""
        (self.d / "k.h").write_text("struct K { virtual void v(int); };\nstruct L : public K { virtual void v(); };\n")
        ts = {"a.cpp": '#include "k.h"\n' + GOOD % (1, 3), "ba.cpp": BAD, "c.cpp": GOOD % (2, 5), "d.cpp": '#include "k.h"\n' + WARN}
        for n, t in ts.items():
            (self.d / n).write_text(t)
        old, objcache.CACHE = objcache.CACHE, self.d / "obj"; self.addCleanup(setattr, objcache, "CACHE", old)
        got = objcache.build([str(self.d / n) for n in ts], log=False)
        for n in ts:
            cmd, env = objcache._cmd(config.DEFAULT_CC, config.source_flags(str(self.d / n), None), [self.d / n], self.d)
            r = subprocess.run(cmd, env=env, capture_output=True, text=True)
            self.assertEqual((got[str(self.d / n)][0] is not None, got[str(self.d / n)][1]), (r.returncode == 0, (r.stdout + r.stderr).strip()), n)
        self.assertIn("k.h", got[str(self.d / "a.cpp")][1])


if __name__ == "__main__":
    unittest.main()
