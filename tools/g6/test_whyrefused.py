"""tests for whyrefused.py: python3 -I tools/g6/test_whyrefused.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("toolchain")  # skip cleanly without the prerequisites
import os
import sys
import unittest
from unittest import mock
from pathlib import Path

HERE = Path(__file__).resolve().parent
os.environ.setdefault("MATCH_VERSION", "as-rev2")
sys.path.insert(0, str(HERE.parent)); sys.path.insert(0, str(HERE))
import gamemeaning
import whyrefused as wr

ROW = "0x00237B28"
GOOD = (HERE.parent.parent / "src/main/vtables/Vtable_005D6470.cpp").read_text().replace("code.bin:", "")


def report(new, old=GOOD):
    import tempfile
    with tempfile.TemporaryDirectory() as td:
        p = Path(td) / "d.cpp"
        p.write_text(new)
        return "\n".join(wr.report(ROW, str(p), old))


class T(unittest.TestCase):
    def test_same_draft_has_no_reason(self):
        self.assertEqual(report(GOOD), "")

    def test_missing_store_named_with_game_address(self):
        t = report(GOOD.replace("    m_4 = 0;\n", ""))
        self.assertIn("stores 1 > 0", t)
        self.assertRegex(t, r"game writes u32 at \[arg0\]\+0x4 once \(0x[0-9A-F]+\); the draft has no such store")

    def test_wrong_place_named_with_line(self):
        t = report(GOOD.replace("    m_c = 0;\n", "    m_8 = 0;\n    m_c = 1;\n"))
        self.assertIn("(line", t.replace("lines", "line"))

    def test_kept_items_are_no_reason(self):
        old = GOOD.replace("    m_4 = 0;\n", "")
        t = report(old.replace("    m_c = 0;\n", ""), old)
        self.assertIn("1 item the kept draft has too", t)
        self.assertNotIn("+0x4 once", t)

    def test_compile_error_named(self):
        self.assertIn("does not compile", report(GOOD.replace("flag;", "nothing_here;")))

    def test_module_put_back(self):
        f, p = gamemeaning.dist, gamemeaning.LAST_PAIRS
        wr.measure(ROW, GOOD)
        self.assertIs(gamemeaning.dist, f)
        self.assertIs(gamemeaning.LAST_PAIRS, p)

    def test_farther_reads_common_callees(self):
        self.assertEqual(wr.farther({"argsrc": {"a": 1}, "calls": 2}, {"argsrc": {"a": 1, "b": 3}, "calls": 3}), {"calls": (3, 2)})


class RealCheck(unittest.TestCase):
    """g6t1674: the answer is the merge's own guard, not whyrefused's distances"""

    def run_with(self, answers):
        import bestof
        import whyrefused
        calls = []

        def guard(old, where, text, origin, status, slack=0):
            calls.append((origin.startswith("hand_"), slack))
            return answers[slack]
        with mock.patch.object(bestof, "guard", guard), mock.patch.object(bestof, "table", lambda: {}):
            return whyrefused.real_check("0x1", "x", "k.cpp"), calls

    def test_accepted(self):
        (ok, line), calls = self.run_with({0: None})
        self.assertTrue(ok)
        self.assertEqual(calls, [(True, 0)])

    def test_slack_and_refused(self):
        self.assertTrue(self.run_with({0: ["GAME VERDICT: a"], 1: None})[0][0])
        ok, line = self.run_with({0: ["GAME VERDICT: a"], 1: ["GAME VERDICT: a"]})[0]
        self.assertFalse(ok)
        self.assertIn("refuses: GAME VERDICT: a", line)


if __name__ == "__main__":
    unittest.main()
