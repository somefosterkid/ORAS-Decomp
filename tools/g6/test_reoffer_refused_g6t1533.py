"""g6t1533: reoffer_refused chooses by aligned first; the tried record skips only what cannot change."""
import importlib.util
import os
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
_spec = importlib.util.spec_from_file_location("reoffer_refused_t", str(Path(__file__).resolve().parent / "reoffer_refused.py"))
rr = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(rr)


class Choose(unittest.TestCase):
    KEPT = {"status": "differ", "diffs": "170", "aligned": "86"}

    def test_aligned_closer_with_more_words(self):
        self.assertTrue(rr.may_be_closer(self.KEPT, 182, 35))       # DllPorocCase:0xCCB8, left out by words
        self.assertTrue(rr.may_be_closer(self.KEPT, 182, None))     # unknown aligned: judge it
        self.assertTrue(rr.may_be_closer(dict(self.KEPT, aligned=""), 999, 35))

    def test_farther_or_no_gain(self):
        self.assertFalse(rr.may_be_closer(self.KEPT, 100, 87))      # farther by aligned, whatever the words
        self.assertFalse(rr.may_be_closer(self.KEPT, 200, 86))      # equal aligned, many more words
        self.assertTrue(rr.may_be_closer(self.KEPT, 160, 86))       # equal aligned, fewer words
        self.assertFalse(rr.may_be_closer({"status": "match", "diffs": "", "aligned": ""}, 0, 0))

    def test_never(self):
        self.assertTrue(rr.never("DllBattle:0x0000E9F0", "6ee8352000000000"))
        self.assertFalse(rr.never("DllBattle:0x0000E9F0", "0000000000000000"))
        self.assertTrue(rr.never("DllField:0x0001A5C8", "abc"))

    def test_tried(self):
        with tempfile.TemporaryDirectory() as d:
            p = os.path.join(d, "t.tsv")
            rr.save_tried([("w", "k", "v1", "kk", "differ", 5, 7, "refused")], p)
            t = rr.load_tried(p)[("w", "k")]
            self.assertEqual(t[4], 7)
            self.assertTrue(rr.settled(t, "v1", "kk"))
            self.assertFalse(rr.settled(t, "v2", "kk"))             # guard changed
            self.assertFalse(rr.settled(t, "v1", "other"))          # kept row changed
            rr.save_tried([("w", "k", "v1", "kk", "differ", 5, 7, "unjudged")], p)
            self.assertFalse(rr.settled(rr.load_tried(p)[("w", "k")], "v1", "kk"))   # no verdict: offered again

    def test_reason_kind(self):
        self.assertEqual(rr.reason_kind("GAME VERDICT: gamecheck as-rev2: argsrc 6 > 4 [@0018B220 r0"), "argsrc")


if __name__ == "__main__":
    unittest.main()
