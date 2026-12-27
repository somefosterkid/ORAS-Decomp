#!/usr/bin/env python3
"""behavefix.py (g6t8295): which argument a register is, which values are alive, which edits two values suggest, when a variant counts."""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import behavefix as B  # noqa: E402

TEXT = """//! 0x00100000 sub_00100000
extern "C" void sub_00100004(Obj *p, int n);
extern "C" void sub_00100000(Obj *self, int a)
{
    int set;
    int never;
    set = a + 0x10;
    sub_00100004(self, set);
}
"""


class Edits(unittest.TestCase):
    def test_register_to_argument(self):
        self.assertEqual(B.arg_order(["Obj *p", "float x", "int n"], False, "r", 1, 3), [2])
        self.assertEqual(B.arg_order(["Obj *p", "float x", "int n"], False, "s", 0, 3), [1])
        self.assertEqual(B.arg_order(["Obj *p"], False, "r", 2, 1), [2])     # past the declared ones: a missing argument

    def test_values_leave_out_a_local_nothing_sets(self):
        got = B.values(TEXT, B.body_span(TEXT, "sub_00100000", "0x00100000"))
        self.assertIn("set", got)
        self.assertNotIn("never", got)

    def test_literal_moves_by_the_difference(self):
        self.assertIn("a + 0x16", list(B.expr_edits(TEXT, "a + 0x10", dict(g=22, o=16), [], False)))

    def test_no_self_assignment(self):
        self.assertTrue(B.SELF.search("    sp0_c = sp0_c;\n"))
        self.assertFalse(B.SELF.search("    sp0_c = sp0_c + 1;\n"))

    def test_later_events_count_as_further(self):
        e = ("call", (1,), [0] * 4, [0] * 16, {})
        self.assertLess(B.key_of((0, "callargs", "r1 00000001 / 00000002"), [e], [e]), B.key_of((0, "callargs", "r2 00000001 / 00000002"), [e], [e]))
        self.assertLess(B.key_of((0, "callargs", "s0 00000001 / 00000002"), [e], [e]), B.key_of((1, "stores", "x"), [e, e], [e, e]))


if __name__ == "__main__":
    unittest.main()
