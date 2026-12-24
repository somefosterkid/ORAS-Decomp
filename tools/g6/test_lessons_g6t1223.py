"""g6t1223 lesson fold: stray //! lines, history drafts, brace-matched body, array differences, pendoffer drop"""
import os
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(HERE.parent.parent / "scripts")]

import hand_judge
import ownerclass
import record
import regtrace
import report


class Fold(unittest.TestCase):
    def test_stray_marker(self):
        t = "//! element: a note\n//! 0x00100000 f\n//! DllBag:0x104D4 g\n//!removed\n//! DllBag:0x10 h flags=x\n"
        self.assertEqual([w for w, _, _ in report.LINE.findall(t)], ["0x00100000", "DllBag:0x104D4", "DllBag:0x10"])
        self.assertEqual(record.stray_markers(t), [(1, "element:")])

    def test_history_drafts(self):
        with tempfile.TemporaryDirectory() as d:
            d = Path(d)
            (d / "aa.cpp").write_text("x")
            (d / "h.tsv").write_text("time\twhere\told_origin\told_diffs\told_key\told_aligned\n"
                                     "t1\t0x1\tm2c\t9\taa\t4\nt2\t0x1\tm2c\t8\tgone\t3\nt3\t0x2\tm2c\t7\taa\t2\n")
            got = hand_judge.history_drafts("0x1", d / "h.tsv", d)
            self.assertEqual(got, [("t1", "m2c", "9", "4", str(d / "aa.cpp"))])

    def test_body_span_indented_close(self):
        t = 'void f(void) {\n    g("}");\n    if (a) {\n    }\n    }\nint z;\n'
        self.assertEqual(regtrace.body_span(t, "f"), (0, 4))
        self.assertEqual(regtrace.body_span("void f(void) {\n  x();\n}\n", "f"), (0, 2))

    def test_array_difference(self):
        self.assertEqual(ownerclass.count("0x12A - 0x9C"), 0x12A - 0x9C)
        self.assertEqual(ownerclass.count(None), 0)
        self.assertEqual(ownerclass.MEMB.search("    u8 m_9C[0x12A - 0x9C];").group(4), "0x12A - 0x9C")


if __name__ == "__main__":
    unittest.main()
