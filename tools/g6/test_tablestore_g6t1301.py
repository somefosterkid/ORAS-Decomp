#!/usr/bin/env python3
"""tools/tablestore.py: a kept table is the built one, or it is built as before: changed inputs, damage, writers at once, pruning."""
import os
import subprocess
import sys
import tempfile
import time
import unittest
from pathlib import Path
from unittest import mock

TOOLS = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(TOOLS))
import tablestore

WRITER = """
import sys
sys.path.insert(0, sys.argv[1])
import tablestore
tablestore._START += 1e6       # the tool file may be seconds old here: this process did load it
want = {"m%d" % i: [i] * 5000 for i in range(40)}
def build():
    return want
for n in range(12):
    got = tablestore.kept("w", [("x", b"%d" % (n % 3))], build, [])
    assert got == want
print("same", tablestore.stats["off"])
"""


class Store(unittest.TestCase):
    def setUp(self):
        self.dir = tempfile.TemporaryDirectory()
        self.addCleanup(self.dir.cleanup)
        self.src = Path(self.dir.name) / "in.txt"
        self.src.write_bytes(b"one")
        for p in (mock.patch.dict(os.environ, {"G6_CACHE": self.dir.name, "G6_TABLESTORE": "1"}),
                  mock.patch.object(tablestore, "_START", time.time() + 1e6), mock.patch.object(tablestore, "_code", {})):
            p.start()
            self.addCleanup(p.stop)
        self.built = 0

    def get(self, name="t", code=()):
        def build():
            self.built += 1
            return {"v": tablestore.data(self.src), "n": [1, (2, "x"), None]}
        tablestore._data.clear()        # as a new process
        return tablestore.kept(name, [("in.txt", tablestore.data(self.src))], build, code)

    def files(self):
        return sorted(tablestore.folder().glob("*"))

    def test_kept_and_changed_input(self):
        a = self.get()
        self.assertEqual((self.get(), self.built), (a, 1))
        self.src.write_bytes(b"two")
        self.assertEqual((self.get()["v"], self.built), (b"two", 2))
        self.src.write_bytes(b"one")
        self.assertEqual((self.get(), self.built), (a, 2))
        self.src.unlink()
        self.assertEqual((self.get()["v"], self.built), (None, 3))

    def test_every_damage_is_a_miss(self):
        want = self.get()
        path, = self.files()
        good = path.read_bytes()
        bad = [b"", good[:3], good[:len(good) // 2], good[:-1], good + b"x", b"\0" * len(good)]
        bad += [good[:i] + bytes([good[i] ^ 0x41]) + good[i + 1:] for i in range(len(good))]
        for n, b in enumerate(bad):
            path.write_bytes(b)
            before = self.built
            self.assertEqual(self.get(), want, n)
            self.assertEqual(self.built, before + 1, n)

    def test_tool_code(self):
        tool = Path(self.dir.name) / "tool.py"
        tool.write_text("a = 1\n")
        self.get(code=[tool])
        tool.write_text("a = 2\n")
        tablestore._code.clear()
        self.get(code=[tool])
        self.assertEqual(self.built, 2)
        with mock.patch.object(tablestore, "_START", time.time() - 5):      # changed since this process started: off
            tablestore._code.clear()
            self.get(code=[tool])
        self.assertEqual((self.built, len(self.files())), (3, 2))

    def test_by_module(self):
        want = {"b": {1: (2, "arm")}, "a": {}, "c": [3]}
        make = lambda lazy: self.by(want, lazy)
        self.assertEqual((make(False), make(False), self.built), (want, want, 1))
        t = make(True)
        self.assertIsInstance(t, tablestore.ByModule)
        self.assertEqual((list(t), len(t), "a" in t, "x" in t, t.get("x"), t.get("b"), dict(t)), (["b", "a", "c"], 3, True, False, None, want["b"], want))
        path, = self.files()
        t = make(True)
        path.write_bytes(path.read_bytes()[:-3])
        self.assertEqual((t.get("c"), t.get("b"), self.built), ([3], want["b"], 2))       # damaged after it was opened
        t = make(True)                                      # damaged before: built and written again
        self.assertEqual((dict(t), self.built), (want, 3))
        self.assertEqual((dict(make(True)), self.built), (want, 3))

    def by(self, want, lazy):
        def build():
            self.built += 1
            return want
        with mock.patch.object(tablestore, "ONE_CHECK", lazy):
            return tablestore.by_module("t", [("x", b"1")], build, [])

    def test_no_folder_no_error(self):
        (Path(self.dir.name) / "tables").write_text("a file, not a folder")
        self.assertEqual(self.get(), self.get())
        self.assertEqual(self.built, 2)

    def test_writers_at_once(self):
        procs = [subprocess.Popen([sys.executable, "-I", "-c", WRITER, str(TOOLS)], stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True)
                 for _ in range(15)]
        for pr in procs:
            out, err = pr.communicate()
            self.assertEqual((pr.returncode, out.strip()), (0, "same 0"), err[-400:])
        self.assertEqual((len(self.files()), {p.suffix for p in self.files()}), (3, {".bin"}))

    def test_prune(self):
        where = tablestore.folder()
        where.mkdir()
        now = time.time()

        def put(name, age):
            p = where / name
            p.write_bytes(b"x")
            os.utime(p, (now - age, now - age))
            return name
        new = [put("t-%040x.bin" % n, 60 * n) for n in range(tablestore.KEEP + 3)]
        other = [put("t-long-%040x.bin" % 1, 9e6), put("t-%040x.7.8.tmp" % 1, 60)]
        put("t-%040x.7.9.tmp" % 1, 7200)
        tablestore.prune("t")
        self.assertEqual({p.name for p in self.files()}, set(new[:tablestore.KEEP] + other))
        tablestore.prune("t", keep=99, days=600 / 86400)
        self.assertEqual({p.name for p in self.files()}, set(new[:10] + other))

    def test_used_entry_stays(self):
        self.get()
        path, = self.files()
        os.utime(path, (1e9, 1e9))
        self.get()
        self.assertGreater(path.stat().st_mtime, time.time() - 60)


if __name__ == "__main__":
    unittest.main()
