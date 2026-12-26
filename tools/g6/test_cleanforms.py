"""tests of cleanforms.py (g6t4385)"""
import sys
import unittest
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import cleanforms as C  # noqa: E402


def fn(body, head="extern \"C\" void f(Obj *self, s32 a, s32 b)"):
    return "%s\n{\n%s}\n" % (head, body)


class Clean(unittest.TestCase):
    def test_alias_chain(self):
        self.assertEqual(C.clean(fn("    Obj *self_c = self;\n    Obj * self_l = self_c;\n    g(self_l->self_c);\n")), fn("    g(self->self_c);\n"))

    def test_kept_zero(self):
        self.assertEqual(C.clean(fn("    if (a) {\n        s32 kept = 0;\n        g(kept, kept, kept);\n    }\n    h(kept);\n")),
                         fn("    if (a) {\n        g(0, 0, 0);\n    }\n    h(kept);\n"))

    def test_float_zero(self):
        self.assertIn("v = 0.0f;", C.clean(fn("    float k54 = 0.0;\n    v = k54;\n")))

    def test_changed_later_stays(self):
        for body in ("    s32 q = a;\n    q++;\n    g(q);\n", "    s32 q = a;\n    a = 3;\n    g(q);\n", "    s32 q = a;\n    g(&q);\n",
                     "    s32 q = a;\n    a += 3;\n    g(q);\n"):
            self.assertEqual(C.clean(fn(body)), fn(body))

    def test_block_and_temp(self):
        self.assertEqual(C.clean(fn("    { u8 ** rc = g(1, 2); v = rc; }\n")), fn("    v = g(1, 2);\n"))
        self.assertEqual(C.clean(fn("    s32 val = self->m;\n    g(val);\n")), fn("    g(self->m);\n"))
        self.assertIn("count", C.clean(fn("    s32 count = self->m;\n    g(count);\n")))       # a real name stays

    def test_sig(self):
        self.assertIn("(u8 *reader, u32 offset)", C.no_sig("static __forceinline s32 R(u8 *const &reader, const u32 &offset)\n{\n}\n"))

    def test_switch_tree(self):
        t = fn("    if (a < 5) {\n        if (a == 2) {\n            g();\n        }\n    } else if (a == 7 || a == 8) {\n        h();\n    }\n")
        s = C.switches(t)[0]
        self.assertIn("case 2:\n        g();\n        break;\n", s)
        self.assertIn("case 7:\n    case 8:\n        h();\n        break;\n", s)
        self.assertNotIn("default", s)

    def test_switch_returns(self):
        t = fn("    if (a == 1) {\n        return 4;\n    }\n    if (a == 2) {\n        return 5;\n    }\n    return 0;\n")
        self.assertIn("    switch (a) {\n    case 1:\n        return 4;\n    case 2:\n        return 5;\n    }\n    return 0;", C.switches(t)[0])

    def test_no_switch(self):
        for c in ("    if (a < 5) {\n        g();\n    } else if (a == 7) {\n        h();\n    }\n",        # a range is no case
                  "    if (a == 5) {\n        break;\n    } else if (a == 7) {\n        h();\n    }\n",
                  "    if (a == 5) {\n        g();\n    } else if (b == 7) {\n        h();\n    }\n"):
            self.assertEqual(C.switches(fn(c)), [])

    def test_one_line_function_is_not_copied(self):     # g6t8087
        head = "template <class T> static inline T id(T x) { return x; }\n"
        self.assertEqual(C.no_blocks(head + fn("    { u8 ** rc = g(1, 2); v = rc; }\n")), head + fn("    v = g(1, 2);\n"))


if __name__ == "__main__":
    unittest.main()
