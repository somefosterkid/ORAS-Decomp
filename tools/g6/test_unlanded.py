#!/usr/bin/env python3
"""g6t2813: unlanded.py: finding a row's drafts, choosing candidates, the list's line."""
import json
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


class Recheck(unittest.TestCase):
    """g6t8153: stored texts, their header state, and pasted types"""

    def test_extract(self):
        with tempfile.TemporaryDirectory() as d:
            text = "//! 0x00100000 sub_a\nextern \"C\" int sub_a(int a) { return a + 1234567; }\n"
            p = Path(d, "x.json"); p.write_text(json.dumps({"rows": [{"text": text}, "no marker"]}))
            self.assertEqual(U.extract(str(p)), [("0x00100000", text)])
            q = Path(d, "x.cpp"); q.write_text(text)
            self.assertEqual(U.extract(str(q)), [("0x00100000", text)])

    def test_state_follows_headers(self):
        with tempfile.TemporaryDirectory() as d:
            inc = Path(d, "include"); inc.mkdir()
            Path(inc, "a.h").write_text('#include "b.h"\n'); Path(inc, "b.h").write_text("int x;\n")
            text = '#include "a.h"\nint f;\n'
            first = U.state(text, Path(d), {})
            self.assertEqual(first, U.state(text, Path(d), {}))
            Path(inc, "b.h").write_text("long x;\n")
            self.assertNotEqual(first, U.state(text, Path(d), {}))

    def test_equal_only(self):
        with tempfile.NamedTemporaryFile(suffix=".cpp") as f:
            found = {"w": {"a": (f.name, True, 0), "b": (f.name, True, 3)}}
            self.assertEqual(U.candidates(found, {"w": {"aligned": "0"}}), {})
            self.assertEqual([g[0] for g in U.candidates(found, {"w": {"aligned": "0"}}, equal=True)["w"][1]], [0])

    def test_move(self):
        with tempfile.TemporaryDirectory() as d:
            Path(d, "include", "main").mkdir(parents=True)
            Path(d, "include", "types.h").write_text("typedef int s32;\n")
            Path(d, "include", "main", "Real.h").write_text("struct Real { s32 m_0; };\n")
            text = '#include "types.h"\nstruct Node { s32 m_0; s32 m_4; };\nextern "C" s32 sub_a(Node *n) { return n->m_4; }\n'
            defs = U.header_defs(Path(d))
            got, why, new = U.move("DllBox:0x00001234", "sub_a", text, Path(d), defs, set())
            self.assertEqual(new, ["include/DllBox/Unk_DllBox_00001234_Node.h"])
            self.assertIn('#include "DllBox/Unk_DllBox_00001234_Node.h"', got)
            self.assertNotIn("struct Node", got)
            # a partial copy of a class that a header defines differently is refused and writes nothing
            bad = text.replace("Node", "Real")
            got, why, new = U.move("DllBox:0x00001238", "sub_a", bad, Path(d), defs, set())
            self.assertEqual((got, new), (None, []))
            self.assertIn("differs", why)

    def test_type_names(self):
        self.assertEqual(U.type_name("Foo", "_ZN3Foo3getEv", "0x00100000"), "Foo")
        self.assertEqual(U.type_name("Unk_Table", "sub_a", "0x00100000"), "Unk_Table")
        self.assertEqual(U.type_name("Arg", "sub_a", "0x00100000"), "Unk_main_00100000_Arg")


if __name__ == "__main__":
    unittest.main()
