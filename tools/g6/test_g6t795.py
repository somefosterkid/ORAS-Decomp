"""g6t795: aligned is primary (): a draft aligned-closer by >= SLACK is kept whatever its words did."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import os
import sys
import unittest

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
import bestof      # noqa: E402
bestof._stale = lambda row: False       # g6t2874: the rows here carry no scorer stamp (test_wrongref.py tests it)
import test_g6t792 as t792      # noqa: E402


def row(w, a):
    return {"status": "differ", "diffs": str(w), "aligned": str(a), "origin": "x"}


class Keeps(unittest.TestCase):
    def test_aligned_closer_words_farther_kept(self):
        self.assertTrue(bestof.keeps(row(20, 30), "y", "differ", "200", "10"))

    def test_one_aligned_closer_words_farther_kept(self):
        self.assertTrue(bestof.keeps(row(20, 30), "y", "differ", "40", "29"))

    def test_equal_aligned_words_farther_refused(self):
        self.assertFalse(bestof.keeps(row(20, 30), "y", "differ", "21", "30"))

    def test_aligned_farther_refused(self):
        self.assertFalse(bestof.keeps(row(20, 30), "y", "differ", "5", "31"))
        self.assertFalse(bestof.keeps(row(20, 30), "y", "differ", "200", "34"))


class OfferGuard(t792.NopOffer):
    def test_offer_keeps_aligned_closer(self):
        self.row(None, 20, 30)
        self.assertEqual(self.offer(None, 200, 10, 0), 1)

    def test_offer_refuses_aligned_farther(self):
        self.row(None, 20, 30)
        self.assertEqual(self.offer(None, 10, 40, 0), 0)

    def test_guard_refusal_still_refuses(self):
        self.row(None, 20, 30)
        bestof.guard = lambda *a, **k: "GAME VERDICT: refused"
        self.assertEqual(self.offer(None, 200, 10, 0), 0)


for n in [n for n in dir(t792.NopOffer) if n.startswith("test_")]:
    setattr(OfferGuard, n, None)        # run only the g6t795 cases here
if __name__ == "__main__":
    unittest.main()
