#!/usr/bin/env python3
"""g6t2964: at an exact tie fewer goto wins (bestof.cleaner), and no spelling that only hides the goto does"""
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import bestof  # noqa: E402
import gotoclean  # noqa: E402

HDR = set()


def fn(body, pre=""):
    return '#include "types.h"\n%sextern "C" void g(int);\nextern "C" void f(int a, int b) {\n    int x;\n    x = 0;\n%s\n}\n' % (pre, body)


TAIL = "g(1); g(2); g(3); g(4); x = a;"
GOTO = fn("if (a) goto out;\n g(b);\n out:;\n g(0);")
FREE = fn("if (!a) {\n g(b);\n }\n g(0);")


def clean(new, old):
    return bestof.cleaner(bestof.clean_issues(new, HDR), bestof.clean_issues(old, HDR))


class T(unittest.TestCase):
    def why(self, new, old=GOTO):
        self.assertFalse(clean(new, old))
        return gotoclean.why_not(gotoclean.facts(new), gotoclean.facts(old))

    def test_fewer_goto_wins(self):
        self.assertTrue(clean(FREE, GOTO))
        self.assertFalse(clean(FREE, FREE))

    def test_more_goto_refused(self):
        self.assertFalse(clean(GOTO, FREE))

    def test_real_loop_and_short_tail_win(self):
        old = fn("top:;\n g(a);\n a--;\n if (a) goto top;")
        self.assertTrue(clean(fn("for (;;) {\n g(a);\n a--;\n if (!a) {\n break;\n }\n }"), old))
        old = fn("if (a) goto t;\n g(b);\n t:;\n g(1); g(2);")
        self.assertTrue(clean(fn("if (a) {\n g(1); g(2);\n return;\n }\n g(b);\n g(1); g(2);"), old))

    def test_declaration_moved_up(self):
        old = fn("if (a) goto out;\n {\n int y = b;\n g(y);\n }\n out:;\n g(0);")
        self.assertTrue(clean(fn("int y;\n if (!a) {\n y = b;\n g(y);\n }\n g(0);"), old))
        self.assertIn("not proved", self.why(fn("int y;\n if (!a) {\n y = a;\n g(y);\n }\n g(0);"), old))

    def test_existing_measures_first(self):
        cast = fn("if (!a) {\n g(*(int *)b);\n }\n g(0);")
        old = fn("if (a) goto out;\n g(b);\n out:;\n g(0);")
        self.assertFalse(clean(cast, old))                  # fewer goto, one more cast
        self.assertTrue(clean(old, cast))                   # the cast decides, not the goto

    def refused(self, body, old=GOTO, pre=""):
        return self.why(fn(body, pre), old)

    def test_flag_variable(self):
        for body in ("int done = 0;\n if (a) done = 1;\n if (!done) g(b);\n g(0);", "if (a) x = 1;\n if (!x) g(b);\n g(0);",
                     "if ((x = a) == 0) g(b);\n g(0);"):
            self.assertIn("not proved", self.refused(body), body)
        old = fn("if (a) goto out;\n x = 1;\n g(b);\n out:;\n g(x);")      # a flag made of assignments the old text has
        self.assertIn("not proved", self.why(fn("x = 1;\n if (a) x = 0;\n if (x) g(b);\n g(x);"), old))
        old = fn("if (a) { x = 0; goto out; }\n x = 1;\n g(b);\n out:;\n g(x);")
        self.assertIn("not proved", self.why(fn("if (a) { x = 0; } else { x = 1; }\n if (x) { g(b); }\n g(x);"), old))

    def test_other_program(self):
        old = fn("if (a) goto out;\n x = b >> 3;\n g(x);\n out:;\n g(0);\n g(1);")
        good = "if (!a) {\n x = b >> 3;\n g(x);\n }\n g(0);\n g(1);"
        self.assertTrue(clean(fn(good), old))
        for a, b in (("b >> 3", "b >> 4"), ("!a", "a"), (" g(x);\n", ""), ("x = b >> 3;", ""), ("g(0);\n g(1);", "g(1);\n g(0);"),
                     ("g(0);", "g(0);\n return;"), ("if (!a) {", "if (!a && g(b)) {")):
            self.assertIn("not proved", self.why(fn(good.replace(a, b)), old), (a, b))
        new = fn("if (x < 4) goto out;\n g(b);\n out:;\n g(0);")
        self.assertIn("not proved", self.why(fn("if (!(x <= 4)) {\n g(b);\n }\n g(0);"), new))

    def test_outside_the_function(self):
        self.assertIn("outside", self.refused("if (!a) g(b);\n g(0);", pre="#define SKIP(c) if (c)\n"))
        self.assertIn("outside", self.refused("h(a, b);\n g(0);", pre="static void h(int a, int b) {\n if (!a) g(b);\n}\n"))
        self.assertIn("flags", self.why("//@flags: O2\n" + FREE))

    def test_unreadable(self):
        self.assertIn("unreadable", self.refused("#if 1\n if (!a) g(b);\n#endif\n g(0);"))
        self.assertIn("unreadable", self.refused("if (!a) g(b);\n g(0);\n }"))

    def test_loops_that_run_once(self):
        for body in ("do {\n if (a) break;\n g(b);\n } while (0);", "for (;;) {\n if (a) break;\n g(b);\n break;\n }",
                     "while (1) {\n if (!a) { g(b); }\n break;\n }", "do { do { if (a) break;\n g(b); } while (0); } while (0);",
                     "for (;;) {\n if (a) { break; } else { g(b); break; }\n }"):
            self.assertIn("runs once", self.refused(body + "\n g(0);"), body)

    def test_reviewers_tricks(self):
        """g6t2974: every one passed the pattern checks of the first version"""
        for body in ("for (x = 0; x < 1; x++) { if (a) break; g(b); }\n g(0);", "do { if (a) break; g(b); } while (a != a);\n g(0);",
                     "if (!a) { g(b); }\n if (0 && a) { g(b); }\n g(0);", "if (!a && g(b)) { }\n g(0);",
                     "switch (a) { default: if (a) break; g(b); case 5: ; }\n g(0);",
                     "for (;;) { if (a) break; g(b); if (a || !a) break; }\n g(0);",
                     "while (!0) { if (!a) g(b); if (1 || a) break; }\n g(0);", "if (a) { g(b); }\n g(0);", "g(0);",
                     "g(0);\n if (!a) { g(b); }", "switch (0) { default: if (a) break; g(b); }\n g(0);",
                     "do { if (a) break; g(b); } while (!1);\n g(0);", "if (!a) g(b);\n if (0) { g(b); }\n g(0);",
                     "while (0) { g(b); }\n if (!a) g(b);\n g(0);"):
            self.assertIn("not proved", self.refused(body), body)

    def test_constant_loop_spellings(self):
        for c in ("0U", "0x0", "-0", "false", "(u32)0", "!1", "1 == 0", "010", "0L"):
            self.assertTrue(self.refused("do { if (a) break;\n g(b); } while (%s);\n g(0);" % c), c)
        self.assertIn("runs once", self.refused("do { if (a) break;\n g(b); } while (0U);\n g(0);"))
        self.assertIn("runs once", self.refused("for (;;) { if (a) break;\n g(b);\n break;\n continue; }\n g(0);"))

    def test_literals_are_compared_as_spelled(self):
        for o, n in (("a < 4", "a < 4U"), ("a <= 0x25", "a <= 0x25U"), ("a > 0", "a >= 1"), ("a < 010", "a < 8")):
            old = fn("if (%s) goto out;\n g(b);\n out:;\n g(0);" % o)
            self.assertTrue(clean(fn("if (!(%s)) {\n g(b);\n }\n g(0);" % o), old), o)
            self.assertIn("not proved", self.why(fn("if (!(%s)) {\n g(b);\n }\n g(0);" % n), old), n)
        f = lambda body: fn(body).replace("int b)", "float b)")
        old = f("if (b < 1) goto out;\n g(a);\n out:;\n g(0);")
        self.assertIn("not proved", self.why(f("if (b >= 1) {\n g(a);\n }\n g(0);"), old))

    def test_inner_declarations_and_strings(self):
        old = fn("if (a) goto out;\n {\n int p, q;\n p = b;\n q = p;\n g(q);\n }\n out:;\n g(0);")
        new = "if (!a) {\n int p, q;\n p = b;\n q = p;\n g(q);\n }\n g(0);"
        self.assertIn("not proved", self.why(fn(new.replace("int p, q", "unsigned p, q")), old))
        old = fn('if (a) goto out;\n h("a  b");\n out:;\n g(0);')
        self.assertIn("blanks", self.why(fn('if (!a) {\n h("a b");\n }\n g(0);'), old))

    def test_copied_tail(self):
        old = fn("if (a) goto t;\n g(b);\n t:;\n " + TAIL)
        new = fn("if (a) {\n %s\n return;\n }\n g(b);\n %s" % (TAIL, TAIL))
        self.assertIn("copied tail", self.why(new, old))

    def test_dead_code(self):
        self.assertIn("dead", self.refused("if (!a) g(b);\n g(0);\n return;\n g(b);"))

    def test_tie_in_offer(self):
        d = Path(tempfile.mkdtemp())
        old_file = d / "old.cpp"
        hdr, bestof.header_types = bestof.header_types, lambda: HDR
        try:
            def tie(kept, new, **k):
                old_file.write_text(kept)
                old = dict(status="differ", diffs="4", aligned="2", key="k", path=str(old_file))
                return bestof._clean_tie(old, "w", "gotofree", "differ", "4", 2, new, count=False, **k)
            self.assertTrue(tie(GOTO, FREE))
            self.assertFalse(tie(FREE, GOTO))
            self.assertTrue(tie(FREE, GOTO, dirtier=True))
            self.assertFalse(tie(GOTO, FREE, dirtier=True))
            other = GOTO.replace("g(b)", "g(b + 1)")          # another program: its gotos refuse nothing (as before g6t2964)
            self.assertFalse(tie(FREE, other, dirtier=True))
        finally:
            bestof.header_types = hdr


if __name__ == "__main__":
    unittest.main()
