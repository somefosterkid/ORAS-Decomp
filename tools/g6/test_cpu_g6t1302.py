"""g6t1302: dupscan ranks from one index and caches by content; redraft_changed / redraft.sh stop while paused."""
import importlib.util
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

HERE = Path(__file__).resolve().parent


def mod(name):
    spec = importlib.util.spec_from_file_location("t1302_" + name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


ds = mod("dupscan")
rc = mod("redraft_changed")
CLS = "struct %s {\n    u32 alpha;\n    u32 beta;\n    u32 gamma;\n    u32 delta;\n    u32 e;\n    u32 f;\n    u32 g;\n    u32 h;\n};\n"


def tree(top):
    (top / "include" / "M").mkdir(parents=True)
    (top / "src").mkdir()
    (top / "include" / "M" / "a.h").write_text(CLS % "Obj_a")
    (top / "include" / "M" / "b.h").write_text(CLS % "Obj_b")
    (top / "src" / "x.cpp").write_text("//! f\n//! g\nObj_a x;\nObj_b y;\n")    # counted once, not once per name
    (top / "src" / "y.cpp").write_text("//! h\nObj_b y;\n")
    (top / "src" / "z.cpp").write_text("//! i\nOther_c z;\n")


class Dupscan(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        t = Path(self.tmp.name)
        self.a, self.b = t / "a", t / "b"
        tree(self.a)
        tree(self.b)
        self.p = mock.patch.object(ds, "CACHE", t / "cache")
        self.p.start()

    def tearDown(self):
        self.p.stop()
        self.tmp.cleanup()

    def test_rank(self):
        r = ds.scan(self.a)
        self.assertEqual([(x["a"], x["b"], x["score"]) for x in r], [("Obj_a", "Obj_b", 3)])

    def test_cache_is_by_content(self):
        r = ds.scan(self.a)
        for p in self.b.rglob("*.*"):
            os.utime(p, (1, 1))
        with mock.patch.object(ds, "find", side_effect=AssertionError("rescanned")):
            self.assertEqual(ds.scan(self.b), r)

    def test_edit_with_same_size_and_date_rescans(self):
        ds.scan(self.a)
        p = self.a / "src" / "y.cpp"
        st = p.stat()
        p.write_text("//! h\nObj_c y;\n")
        os.utime(p, ns=(st.st_atime_ns, st.st_mtime_ns))
        self.assertEqual(ds.scan(self.a)[0]["score"], 2)
        h = self.a / "include" / "M" / "b.h"
        h.write_text(h.read_text().replace("u32", "u16"))
        self.assertEqual(ds.scan(self.a), [])

    def test_damaged_cache(self):
        r = ds.scan(self.a)
        for p in ds.CACHE.iterdir():
            p.write_text("{")
        self.assertEqual(ds.scan(self.a), r)


class Paused(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.g6 = Path(self.tmp.name)
        (self.g6 / "locks").mkdir()

    def tearDown(self):
        self.tmp.cleanup()

    def run_main(self):
        with mock.patch.object(rc, "G6", self.g6), mock.patch.object(sys, "argv", ["redraft_changed.py"]), \
                mock.patch.object(rc, "stamp", side_effect=AssertionError("scan started")):
            return rc.main()

    def test_bg_pause_stops_before_the_scan(self):
        (self.g6 / "locks" / "bg.pause").write_text("")
        self.assertEqual(self.run_main(), 0)

    def test_not_paused_goes_on(self):
        self.assertRaisesRegex(AssertionError, "scan started", self.run_main)

    def test_redraft_sh_without_ghidra(self):
        env = dict(os.environ, G6_ROOT=str(self.g6), G6_LOGS=str(self.g6 / "logs"), G6_GHIDRA=str(self.g6 / "none"))
        r = subprocess.run(["bash", str(HERE / "redraft.sh")], env=env, capture_output=True, text=True)
        self.assertEqual(r.returncode, 0)
        self.assertIn("nothing run", (self.g6 / "logs" / "redraft.log").read_text())
        self.assertFalse((self.g6 / "logs" / "redraft.pending").exists())


if __name__ == "__main__":
    unittest.main()
