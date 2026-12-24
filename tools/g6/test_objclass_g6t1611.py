"""objclass (g6t1611): which game object a layout is, and when no class may be minted."""
import sys, unittest
from pathlib import Path
from types import SimpleNamespace as N
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import lonecheck, objclass


class Refs(unittest.TestCase):
    def setUp(self):
        self.old = lonecheck.state
        s = {"acc": {(("a", 0), 4): {(4, "i")}, (("r", 100), 4): {(4, "i")}, (("r", 100), 8): {(1, "i")}}, "lost": {(120, 0x10, 4)}}
        st = N(res={"M": {1: s}}, node=lambda m, f, r: r, U=N(find=lambda x: x))
        lonecheck.state = lambda: st

    def tearDown(self):
        lonecheck.state = self.old

    def test_one_object(self):
        self.assertEqual(list(objclass.refs("M", 1, {4: 4, 8: 1})), [("r", 100)])

    def test_two_objects(self):
        self.assertEqual(len(objclass.refs("M", 1, {4: 4})), 2)

    def test_width_must_agree(self):
        self.assertEqual(objclass.refs("M", 1, {8: 4}), {})

    def test_refusals(self):
        for need in ({}, {0x10: 4}):
            self.assertRaises(objclass.No, objclass.refs, "M", 1, need)
        self.assertRaises(objclass.No, objclass.refs, "M", 2, {4: 4})


if __name__ == "__main__":
    unittest.main()
