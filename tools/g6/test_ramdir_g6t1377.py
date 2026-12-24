"""ramdir.py: RAM when there is room, else the old place; own roots keep their files; a killed run's leftovers go"""
import importlib.util
import os
import subprocess
import sys
import tempfile
import time
import unittest
from pathlib import Path

TOOL = Path(__file__).resolve().parent / "ramdir.py"


def load():
    s = importlib.util.spec_from_file_location("ramdir_t", TOOL)
    m = importlib.util.module_from_spec(s)
    s.loader.exec_module(m)
    return m


class T(unittest.TestCase):
    def setUp(self):
        self.t = tempfile.TemporaryDirectory()
        self.d = Path(self.t.name)
        self.old = dict(os.environ)
        (self.d / "root/cache").mkdir(parents=True)
        (self.d / "root/tmp").mkdir()
        os.environ.update(G6_ROOT=str(self.d / "root"), G6_RAM=str(self.d / "ram"), G6_RAM_CAP_GB="100000", G6_RAM_FREE_GB="0")

    def tearDown(self):
        os.environ.clear()
        os.environ.update(self.old)
        self.t.cleanup()

    def test_ram(self):
        m, p = load(), self.d / "root/cache/a.json"
        p.write_text("disk")
        q = m.cache(p)
        self.assertEqual((q.parent, q.read_text(), type(q)), (self.d / "ram/cache", "disk", type(p)))
        q.write_text("new")
        self.assertEqual((m.cache(p).read_text(), p.read_text()), ("new", "disk"))
        self.assertEqual(m.tmp(), str(self.d / "ram/tmp"))
        self.assertEqual(m.env({"A": "1"}), {"A": "1", "TMPDIR": m.tmp()})
        self.assertEqual(m.cache(self.d / "root/cache/sub/x").name, "sub+x")       # g6t1452: subfolders too
        self.assertEqual(m.cache(self.d / "root/reports/x"), self.d / "root/reports/x")

    def test_short_of_ram(self):
        for k, v in (("G6_RAM_CAP_GB", "0"), ("G6_RAM_FREE_GB", "1000000"), ("G6_RAM", "0")):
            with self.subTest(k):
                os.environ.update(G6_RAM=str(self.d / "ram"), G6_RAM_CAP_GB="100000", G6_RAM_FREE_GB="0")
                os.environ[k] = v
                m, p = load(), self.d / "root/cache/a.json"
                self.assertEqual((m.cache(p), m.tmp()), (p, str(self.d / "root/tmp")))

    def test_own_root(self):
        del os.environ["G6_RAM"]
        p = self.d / "root/cache/a.json"
        self.assertEqual(load().cache(p), p)

    def test_says_so(self):
        os.environ["G6_RAM_CAP_GB"] = "0"
        r = subprocess.run([sys.executable, "-I", "-c", "import sys; sys.path.insert(0, %r); import ramdir; ramdir.tmp(); ramdir.tmp()" % str(TOOL.parent)],
                           capture_output=True, text=True, env=os.environ)
        self.assertEqual(r.stderr.count("go to disk"), 1)

    def test_fallback_on_record(self):
        os.environ.update(G6_RAM_CAP_GB="0", G6_AGENT="t")
        (self.d / "root/logs").mkdir()
        for _ in range(2):              # a child whose stderr goes nowhere still leaves its line; once a minute
            subprocess.run([sys.executable, "-I", "-c", "import sys; sys.path.insert(0, %r); import ramdir; ramdir.tmp()" % str(TOOL.parent)],
                           stderr=subprocess.DEVNULL, env=os.environ, check=True)
        log = (self.d / "root/logs/ramfallback.log").read_text().splitlines()
        self.assertEqual(len(log), 1)
        self.assertIn("\tt\t", log[0])

    def test_sweep(self):
        m = load()
        t = Path(m.tmp())
        for n in ("old", "live"):
            (t / n).mkdir()
            (t / n / "f").write_text("x")
        os.utime(t / "old/f", (1, 1))
        os.utime(t / "old", (1, 1))
        os.utime(t / "live", (1, time.time()))
        self.assertEqual(m.sweep(), 1)
        self.assertEqual([p.name for p in t.iterdir()], ["live"])


if __name__ == "__main__":
    unittest.main()
