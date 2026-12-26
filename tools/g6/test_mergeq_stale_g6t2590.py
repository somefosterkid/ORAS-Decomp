"""a branch that deletes a source its ledger rows still name is dropped before the gate; the others go on"""
import os, subprocess, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import tempfile
import mergeq
from test_mergeq_suspects_g6t3988 import put, sh

ROW = "where,symbol,source,key\n0x00000001,f,src/%s.cpp,k\n"


class T(unittest.TestCase):
    def merge(self, ledger, gone=("a",), raw=None):
        with tempfile.TemporaryDirectory() as r:
            sh(r, "init", "-q", "-b", "oras")
            put(r, {"config/as-v1.4/matched.csv": ROW % "a", "src/a.cpp": "1\n", "src/b.cpp": "2\n"})
            sh(r, "add", "-A"); sh(r, "commit", "-qm", "base")
            sh(r, "checkout", "-q", "-b", "x")
            for f in gone: os.remove("%s/src/%s.cpp" % (r, f))
            put(r, {"config/as-v1.4/matched.csv": ledger, "src/c.cpp": "1\n"})
            if raw: raw(r)
            sh(r, "add", "-A"); sh(r, "commit", "-qm", "x"); sh(r, "checkout", "-q", "oras")
            old = mergeq.WORK, mergeq.judge_review
            mergeq.WORK, mergeq.judge_review = r, lambda b: None
            try:
                base = mergeq.head(); why = mergeq.Batch(None).merge("x")
                return why, mergeq.head() == base, sh(r, "status", "--short")
            finally:
                mergeq.WORK, mergeq.judge_review = old

    def test_stale_row_goes_back_at_once(self):
        why, same, dirty = self.merge(ROW % "a")
        self.assertIn("0x00000001 src/a.cpp", why); self.assertIn("record.py", why)
        self.assertTrue(same); self.assertEqual(dirty, "")

    def test_recorded_move_merges(self):
        why, same, _ = self.merge(ROW % "c")
        self.assertIsNone(why); self.assertFalse(same)

    def test_other_source_deleted(self):
        self.assertIsNone(self.merge(ROW % "a", gone=("b",))[0])

    def test_unreadable_ledger_leaves_it_to_the_gate(self):
        """a byte that is not UTF-8 must not stop the leader (review g6t3989)"""
        def put_raw(r):
            with open(r + "/config/as-v1.4/matched.csv", "ab") as f: f.write(b"0x2,\xff,src/a.cpp,k\n")
        self.assertIsNone(self.merge(ROW % "a", raw=put_raw)[0])

    def test_place_held_by_another_row(self):
        self.assertIsNone(self.merge(ROW % "a" + "0x00000001,f,src/c.cpp,k\n")[0])


if __name__ == "__main__":
    unittest.main()
