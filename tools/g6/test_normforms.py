"""test_normforms.py (g6t8108): normforms makes a body readable for flowast and renames only the local that hides or clashes"""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import flowast as F  # noqa: E402
import normforms as N  # noqa: E402


def run(body):
    tree, what = N.nodes(F.parse(body), body)
    return "\n".join(F.render(tree)), what


class NormForms(unittest.TestCase):
    def test_two_types(self):
        out, what = run("if (a) { A x; f(&x); } if (b) { B x; g(&x, p->x, q.x); }")
        self.assertEqual(what, {"name": 1})
        self.assertIn("B x_2;", out)
        self.assertIn("g(&x_2, p->x, q.x);", out)
        self.assertIn("f(&x);", out)

    def test_shadow_keeps_outer(self):
        out, _ = run("s32 i = 0; { s32 i = i + 1; f(i); } g(i);")
        self.assertIn("s32 i_2 = i + 1;", out)
        self.assertIn("f(i_2);", out)
        self.assertIn("g(i);", out)

    def test_same_type_in_two_blocks_stays(self):
        self.assertEqual(run("if (a) { s32 x = 1; f(x); } if (b) { s32 x = 2; f(x); }")[1], {})

    def test_case_in_if(self):
        out, what = run("switch (k) { case 0: if (a) { f(); case 1: g(); } break; }")
        self.assertEqual(what, {"case": 1})
        self.assertIn("goto case_1;", out)

    def test_for_comma(self):
        out, what = run("for (s32 i = 0, n = f(); i < n; i++) g(i);")
        self.assertEqual(what, {"for": 1})
        self.assertIn("s32 n = f();", out)

    def test_source_names(self):
        self.assertIn("Ab::Ab", N.source_names("_ZN2AbC1Ev"))
        self.assertEqual(N.source_names("sub_main_1"), ["sub_main_1"])


if __name__ == "__main__":
    unittest.main()
