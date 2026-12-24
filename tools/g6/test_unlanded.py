#!/usr/bin/env python3
"""g6t2813: unlanded.py: finding a row's drafts, choosing candidates, the list's line."""
import os
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import unlanded as U  # noqa: E402


class Find(unittest.TestCase):
    def setUp(self):
        self.d = tempfile.TemporaryDirectory()
        self.w = "DllX:0x00000100"
        U.ROWS = {self.w}
        U.SYMS = ({"f_DllX_00000100": self.w}, {self.w: "f_DllX_00000100"})

    def tearDown(self):
        self.d.cleanup()

    def read(self, name, text):
        p = Path(self.d.name) / name
        p.write_text(text)
        return U.read(str(p))

    def test_marker_name_and_definition(self):
        body = "void f_DllX_00000100(int *p) { *p = 0; }\n"
        a = self.read("a.cpp", "//! DllX:0x00000100 f_DllX_00000100\n" + body)
        b = self.read("DllX_0x00000100.cpp", body)
        c = self.read("try3.cpp", body)
        self.assertEqual([(r[0], r[3]) for r in a + b + c], [(self.w, True), (self.w, False), (self.w, False)])

    def test_other_row_or_declaration_only(self):
        self.assertEqual(self.read("b.cpp", "//! DllX:0x00000200 g\nvoid g() {}\n"), [])
        self.assertEqual(self.read("c.cpp", "void f_DllX_00000100(int *p);\nvoid g() { f_DllX_00000100(0); }\n"), [])

    def test_white_space_is_one_text(self):
        t = "//! DllX:0x00000100 f\nvoid f() { }\n"
        self.assertEqual(self.read("d.cpp", t)[0][1], self.read("e.cpp", t.replace("{ }", "{\n\n}"))[0][1])


class Choose(unittest.TestCase):
    def test_candidates_are_nearer_than_the_kept_draft_nearest_first(self):
        here = str(Path(__file__))
        found = {"w": {"a": (here, True, 9), "b": (here, True, 3), "c": (here, True, 10), "d": (here, True, -1), "e": (here, True, None)}}
        got = U.candidates(found, {"w": {"aligned": "10"}})
        self.assertEqual([x[0] for x in got["w"][1]], [3, 9])

    def test_line_only_when_clearly_nearer(self):
        self.assertTrue(U.nearer(237, 407))
        self.assertTrue(U.nearer(9, 10))
        self.assertTrue(U.nearer(95, 100))
        self.assertFalse(U.nearer(99, 100))
        self.assertFalse(U.nearer(10, 10))
        old = U.TABLE
        with tempfile.TemporaryDirectory() as d:
            U.TABLE = Path(d) / "t.tsv"
            U.write_table({"w": ["w", "400", "200", str(Path(__file__)), "refused: x"],
                           "v": ["v", "400", "200", str(Path(__file__)), "accepted differ"]})
            self.assertIn("aligned 200 (kept 400)", U.better("w", "400"))
            self.assertIsNone(U.better("w", "201"))
            self.assertIsNone(U.better("v", "400"))
            self.assertIsNone(U.better("z", "400"))
        U.TABLE = old


if __name__ == "__main__":
    unittest.main()
