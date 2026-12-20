"""g6t943: bestof.ROW_WHY (per-row reason offer() did not keep a row; twindraft prints it)."""
import importlib.util
import os
import sys
import unittest

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
_spec = importlib.util.spec_from_file_location("bestof_t943", os.path.join(HERE, "bestof.py"))
bestof = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(bestof)


class RowWhy(unittest.TestCase):
    def setUp(self):
        bestof.REASONS.clear()
        bestof.ROW_WHY.clear()

    def test_raised_counter_recorded(self):
        bestof.REASONS["short50"] = 2
        snap = dict(bestof.REASONS)
        bestof.REASONS["behave-unequal"] = 1
        bestof._row_why("DllX:0x00000100", snap)
        self.assertEqual(bestof.ROW_WHY, {"DllX:0x00000100": "behave-unequal"})

    def test_kept_row_not_recorded(self):
        bestof.REASONS["short50"] = 2
        bestof._row_why("DllX:0x00000100", dict(bestof.REASONS))
        self.assertEqual(bestof.ROW_WHY, {})

    def test_first_iteration_none(self):
        bestof.REASONS["x"] = 1
        bestof._row_why(None, {})
        self.assertEqual(bestof.ROW_WHY, {})


_spec2 = importlib.util.spec_from_file_location("twindraft_t943", os.path.join(HERE, "twindraft.py"))
twindraft = importlib.util.module_from_spec(_spec2)
_spec2.loader.exec_module(twindraft)


class _StubRule:
    def __init__(self, ans):
        self.ans, self.calls = ans, []

    def block(self, old, where, status, aligned, text):
        self.calls.append((where, status, aligned))
        return self.ans


class RuleA(unittest.TestCase):
    ROW = {"status": "differ", "diffs": "10", "aligned": "6", "key": "k"}

    def _with(self, ans):
        stub = _StubRule(ans)
        old = sys.modules.get("behaverule")
        sys.modules["behaverule"] = stub
        return stub, old

    def _restore(self, old):
        if old is None:
            sys.modules.pop("behaverule", None)
        else:
            sys.modules["behaverule"] = old

    def test_unequal_refused(self):
        stub, old = self._with("behave-unequal")
        try:
            self.assertEqual(twindraft.rule_a_block(self.ROW, "DllX:0x100", ("DllX:0x100", "differ", "2", 8, "t"), 1), "behave-unequal")
            self.assertEqual(stub.calls, [("DllX:0x100", "differ", 1)])
        finally:
            self._restore(old)

    def test_match_never_blocked(self):
        stub, old = self._with("behave-unequal")
        try:
            self.assertIsNone(twindraft.rule_a_block(self.ROW, "DllX:0x100", ("DllX:0x100", "match", "0", 8, "t"), 0))
            self.assertEqual(stub.calls, [])
        finally:
            self._restore(old)

    def test_unmeasured_aligned_passed_as_none(self):
        stub, old = self._with(None)
        try:
            self.assertIsNone(twindraft.rule_a_block(self.ROW, "DllX:0x100", ("DllX:0x100", "differ", "2", 8, "t"), twindraft.BIG))
            self.assertEqual(stub.calls[0][2], None)
        finally:
            self._restore(old)


if __name__ == "__main__":
    unittest.main()
