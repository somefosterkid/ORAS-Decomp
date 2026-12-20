"""g6t796: zero3 fixes the m2c callee declaration; the standing re-offer measures never-measured stored drafts; a
restored row keeps its aligned.   python3 -I tools/g6/test_g6t796.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


class Zero3(unittest.TestCase):
    def test_m2c_declaration_gets_the_third_parameter(self):
        import farfix
        src = 'extern "C" s32 sub_00126174(int, int);\nvoid f(void *a) {\n    if (a == 0) {\n        sub_00126174(0, 0);\n    }\n    sub_00126174(0, 0);\n}\n'
        out = farfix.zero3(src)
        self.assertIn('extern "C" s32 sub_00126174(int, int, int);', out)
        self.assertEqual(out.count("sub_00126174(0, 0, 0);"), 2)

    def test_mixed_arity_callee_keeps_its_declaration(self):
        import farfix
        src = 'extern "C" s32 sub_00126174(int, int);\nvoid f(int a) {\n    sub_00126174(0, 0);\n    sub_00126174(a, 1);\n}\n'
        out = farfix.zero3(src)
        self.assertIn('extern "C" s32 sub_00126174(int, int);', out)       # as before: the judge drops it (#140)
        self.assertIn("sub_00126174(a, 1);", out)
        src = 'extern "C" s32 sub_00126174(int, int);\nvoid f(int a, int b) {\n    sub_00126174(0, 0);\n    sub_00126174(a, b);\n}\n'
        out = farfix.zero3(src)
        self.assertIn('extern "C" s32 sub_00126174(int, int);', out)
        self.assertIn("sub_00126174(a, b);", out)       # a call with two names is not a declaration

    def test_variadic_ghidra_declaration_is_left_alone(self):
        import farfix
        src = 'extern "C" void sub_main_00126174(...);\nvoid f(void)\n{\n  sub_main_00126174(0,0);\n}\n'
        out = farfix.zero3(src)
        self.assertIn('extern "C" void sub_main_00126174(...);', out)
        self.assertIn("sub_main_00126174(0, 0, 0);", out)


class Wanted(unittest.TestCase):
    def setUp(self):
        import reoffer_aligned
        self.r = reoffer_aligned
        self.kept = {"where": "0x00100000", "origin": "beam", "status": "differ", "diffs": "40", "aligned": "20", "key": "k0"}

    def test_never_measured_draft_is_a_candidate_whatever_its_words(self):
        self.assertTrue(self.r.wanted(self.kept, "m2c", "differ", 90, None, "k1"))

    def test_unfillable_draft_outside_the_word_window_is_skipped(self):
        self.assertFalse(self.r.wanted(self.kept, "m2c", "differ", 90, None, "k1", nofill={("0x00100000", "k1", "nofill")}))
        self.assertTrue(self.r.wanted(self.kept, "m2c", "differ", 42, None, "k1", nofill={("0x00100000", "k1", "nofill")}))

    def test_measured_draft_follows_the_keep_rule_or_the_word_window(self):
        self.assertTrue(self.r.wanted(self.kept, "m2c", "differ", 90, 10, "k1"))        # aligned clearly closer
        self.assertFalse(self.r.wanted(self.kept, "m2c", "differ", 90, 30, "k1"))       # farther on both
        self.assertTrue(self.r.wanted(self.kept, "m2c", "differ", 41, 30, "k1"))        # inside the word window, as before

    def test_kept_row_without_aligned_keeps_the_word_window(self):
        kept = dict(self.kept, aligned="")
        self.assertFalse(self.r.wanted(kept, "m2c", "differ", 90, None, "k1"))
        self.assertTrue(self.r.wanted(kept, "m2c", "differ", 90, None, "k1", refill=True))


class Restore(unittest.TestCase):
    def test_restored_row_carries_the_aligned_of_the_draft_put_back(self):
        import bestof
        with tempfile.TemporaryDirectory() as d:
            old = bestof.HSRC, bestof.SRC
            bestof.HSRC, bestof.SRC = Path(d) / "hist", Path(d) / "best"
            bestof.HSRC.mkdir(); bestof.SRC.mkdir()
            try:
                (bestof.HSRC / "abc.cpp").write_text("//! 0x00100000 sub_main_00100000\n", encoding="utf-8")
                prev = {"old_key": "abc", "old_origin": "beam", "old_status": "differ", "old_diffs": "10", "old_size": "40",
                        "old_aligned": "7"}
                t, hist = {}, []
                self.assertTrue(bestof.restore(t, "0x00100000", prev, "restore-bound", hist))
                self.assertEqual(t["0x00100000"]["aligned"], "7")
                self.assertEqual(hist[0]["new_aligned"], "7")
                self.assertEqual(hist[0]["new_origin"], "restore-bound:beam")
                prev2 = dict(prev, old_aligned="")
                t2, hist2 = {}, []
                self.assertTrue(bestof.restore(t2, "0x00100000", prev2, "revert", hist2))
                self.assertEqual(t2["0x00100000"]["aligned"], "")
            finally:
                bestof.HSRC, bestof.SRC = old


class M2cRank(unittest.TestCase):
    def test_differ_variants_rank_by_aligned_then_words(self):
        import m2c_draft
        ra = m2c_draft.rank_aligned
        plain, r7 = (1, ra(54), 94), (1, ra(28), 94)        # 0x003CE2CC: same saturated words, the +r7 variant is closer
        self.assertLess(r7, plain)
        self.assertLess((1, ra(10), 99), (1, ra(11), 5))     # aligned first
        self.assertLess((1, ra(10), 5), (1, ra(10), 9))      # words break the tie
        self.assertLess((1, ra(300), 9), (1, ra(None), 1))   # a variant with no aligned ranks after every measured one
        self.assertEqual(ra(-1), ra(None))
        self.assertLess((0, 0, 0), (1, ra(0), 0))            # a match stays first
        self.assertLess((1, ra(None), 400), (2, 0, 0))       # an error stays last


if __name__ == "__main__":
    unittest.main()
