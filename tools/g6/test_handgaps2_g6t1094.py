"""g6t1094: kind 'short' (incomplete drafts), the offer lock-wait message, hand_judge's one-line offer verdict"""
import fcntl
import importlib.util
import io
import sys
import tempfile
import threading
import time
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name, HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


gm = load("gamemeaning")


class Short(unittest.TestCase):
    def test_incomplete_trips(self):
        self.assertEqual(gm.short_kind(112, 12, 12, 2), 1)          # 0x00493288: 2 of 12 calls, 12 of 112 words
        self.assertEqual(gm.short_kind(944, 637, 128, 20), 1)       # DllTitle:0x1F24

    def test_match_and_tight_code_do_not(self):
        self.assertEqual(gm.short_kind(262, 262, 60, 64), 0)        # DllPokeList:0x5DA8 kept: complete, only far
        self.assertEqual(gm.short_kind(40, 26, 6, 6), 0)            # tighter code, same work
        self.assertEqual(gm.short_kind(43, 31, 1, 0), 0)            # one store: the width/stores kinds' business
        self.assertEqual(gm.short_kind(20, 2, 10, 0), 0)            # tiny game body
        self.assertEqual(gm.short_kind(100, 100, 30, 10), 0)        # same size: not short

    def test_wrongkinds(self):
        self.assertEqual(gm.wrongkinds({"short": 1}), ["short"])
        self.assertEqual(gm.wrongkinds({"short": 0}), [])

    def test_candidates(self):
        mw = load("mwcensus")
        rs = [{"where": "a", "size": "100"}, {"where": "b", "size": "400"}, {"where": "c", "size": "0"}, {"where": "d", "size": "40"}]
        sc = {"a": {"body": "400"}, "b": {"body": "400"}, "c": {"body": "400"}, "d": {"body": "60"}}
        self.assertEqual([r["where"] for r in mw.short_candidates(rs, sc)], ["a"])


class Lock(unittest.TestCase):
    def test_wait_message(self):
        bo = load("bestof")
        with tempfile.TemporaryDirectory() as td:
            p = Path(td) / "l"
            holder = open(p, "w")
            fcntl.flock(holder, fcntl.LOCK_EX)
            threading.Timer(0.3, lambda: fcntl.flock(holder, fcntl.LOCK_UN)).start()
            out = io.StringIO()
            with open(p, "w") as lk:
                w = bo._lock_offer(lk, out)
            holder.close()
            self.assertGreater(w, 0.2)
            self.assertIn("waiting on the bestof lock", out.getvalue())
            self.assertIn("got the bestof lock after", out.getvalue())
            out = io.StringIO()
            with open(p, "w") as lk:
                self.assertEqual(bo._lock_offer(lk, out), 0.0)
            self.assertEqual(out.getvalue(), "")


class OfferLine(unittest.TestCase):
    def setUp(self):
        self.hj = load("hand_judge")

    def test_accept_refuse(self):
        old = {"diffs": "209", "aligned": "62", "key": "k"}
        self.hj.bestof._mw_flagged = lambda: {}
        s = self.hj.offer_line(1, "W", old, 200, 60)
        self.assertTrue(s.startswith("OFFER ACCEPTED (rule C"), s)
        s = self.hj.offer_line(0, "W", old, 257, 59, "not refused by the guard: it does not beat the kept row under rule C (x)", "", 12.5)
        self.assertTrue(s.startswith("OFFER REFUSED (rule C; aligned 62->59, words 209->257"), s)
        self.assertIn("waited 12.5 s on the bestof lock", s)
        s = self.hj.offer_line(0, "W", old, 100, 50, "REFUSED by the meaning guard (100 words 50): GAME VERDICT calls")
        self.assertTrue(s.startswith("OFFER REFUSED (meaning guard;"), s)
        self.hj.bestof._mw_flagged = lambda: {("W", "k"): "short"}
        s = self.hj.offer_line(1, "W", old, 257, 64)
        self.assertTrue(s.startswith("OFFER ACCEPTED (rule D"), s)
        self.assertEqual(self.hj.offer_line(1, "W", None, 5, 3)[:26], "OFFER ACCEPTED (new row; a")


if __name__ == "__main__":
    unittest.main()
