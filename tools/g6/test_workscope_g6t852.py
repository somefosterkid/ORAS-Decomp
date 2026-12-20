"""g6t852: workscope.learn_class / in_learn_scope class matched rows (config/scope_matched.tsv)."""
import importlib.util
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("workscope_t852", HERE / "workscope.py")
ws = importlib.util.module_from_spec(spec)
spec.loader.exec_module(ws)

HEAD = "where\trev2\tbody\tmode\tstatus\tclass\twhy\n"


class T(unittest.TestCase):
    def test_matched_and_unmatched(self):
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / "config").mkdir()
            (Path(d) / "config" / "scope.tsv").write_text(HEAD + "DllBag:0x00000100\t00000100\t8\tarm\tsame\tgame\tx\n")
            (Path(d) / "config" / "scope_matched.tsv").write_text(HEAD + "0x00100B2C\t00100B2C\t8\tthumb\tsame\tthumb-runtime\tx\n"
                                                                   "DllBag:0x00000200\t00000210\t8\tarm\tsame\tlib-nw\tx\n")
            self.assertTrue(ws.in_learn_scope("DllBag:0x100", d))
            self.assertTrue(ws.in_work_scope("DllBag:0x100", d))
            self.assertFalse(ws.in_work_scope("DllBag.cro:0x200", d))     # matched: not new work
            self.assertTrue(ws.in_learn_scope("DllBag.cro:0x200", d))
            self.assertTrue(ws.in_learn_scope(("DllBag", 0x210), d))     # Rev 2 key form
            self.assertFalse(ws.in_learn_scope("0x00100B2C", d))
            self.assertEqual(ws.learn_class("0x00100B2C", d), "thumb-runtime")
            self.assertIsNone(ws.learn_class("0x00300000", d))


if __name__ == "__main__":
    unittest.main()
