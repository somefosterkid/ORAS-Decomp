"""g6t754: reoffer_aligned tried-state (skip re-judging the same draft vs the same kept row) and the per-row delta."""
import importlib.util
import os
import tempfile
import unittest
from pathlib import Path

_spec = importlib.util.spec_from_file_location("reoffer_aligned_t", str(Path(__file__).resolve().parent / "reoffer_aligned.py"))
ra = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(ra)


class Tried(unittest.TestCase):
    def test_roundtrip_stamp_and_ttl(self):
        with tempfile.TemporaryDirectory() as d:
            p = os.path.join(d, "t.tsv")
            ra.save_tried("s1", 1000.0, [("0x1", "dk", "bk")], path=p)
            self.assertEqual(ra.load_tried("s1", 1000.0 + 60, path=p), {("0x1", "dk", "bk")})
            self.assertEqual(ra.load_tried("s2", 1000.0 + 60, path=p), set())            # judge stamp changed: retry
            self.assertEqual(ra.load_tried("s1", 1000.0 + ra.TRIED_TTL_H * 3600 + 1, path=p), set())   # TTL passed

    def test_new_kept_key_is_not_tried(self):
        with tempfile.TemporaryDirectory() as d:
            p = os.path.join(d, "t.tsv")
            ra.save_tried("s1", 1000.0, [("0x1", "dk", "bk")], path=p)
            self.assertNotIn(("0x1", "dk", "bk2"), ra.load_tried("s1", 1001.0, path=p))

    def test_delta_only_touched_rows(self):
        before = {"a": (10, 50), "b": (20, 80)}
        after = {"a": {"status": "differ", "diffs": "8", "aligned": "40"},
                 "b": {"status": "match", "diffs": "", "aligned": ""}}
        self.assertEqual(ra.delta(before, after, {"a"}), (2, 10, 0))   # b moved by someone else: not ours

    def test_dominating_only_beyond_slack(self):
        import hashlib
        S = ra.bestof.SLACK
        best = {"a": {"aligned": "50"}, "b": {"aligned": "50"}, "c": {"aligned": ""}}
        acc = [("a", "", "", "differ", 9, 50 - S - 1, "k", "ta"),     # more than SLACK closer: no way back
               ("b", "", "", "differ", 9, 50 - S, "k", "tb"),         # within SLACK: rule C could swap back
               ("c", "", "", "differ", 9, 1, "k", "tc")]              # kept aligned unknown
        self.assertEqual(list(ra.dominating(acc, best)), [("a", hashlib.sha1(b"ta").hexdigest()[:16])])


if __name__ == "__main__":
    unittest.main()
