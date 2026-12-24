"""g6t1219: a stub keeps its row against a fuller draft that costs words without a closer aligned."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import test_bestof_ruleDE_g6t1059 as rd

bestof = rd.bestof


class StubWords(rd.Base):
    def run_case(self, words, aligned):
        self.row(100, 100)
        old_key = self.t["w"]["key"]
        bestof.stub = lambda where, key, size=None: key == old_key
        self.offer(words, aligned)
        return self.t["w"]["key"] != old_key

    def test_more_words_without_closer_aligned_refused(self):
        for words in (101, 104):
            for aligned in (100, 101, 130):
                self.assertFalse(self.run_case(words, aligned), (words, aligned))

    def test_no_more_words_or_closer_aligned_kept(self):
        for words, aligned in ((100, 100), (99, 130), (101, 99)):
            self.assertTrue(self.run_case(words, aligned), (words, aligned))


if __name__ == "__main__":
    unittest.main(defaultTest="StubWords")
