"""g6t1016: ctorscsv.keep_rows keeps only the class stored at this+0."""
import importlib.util, sys, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
spec = importlib.util.spec_from_file_location("ctorscsv_t", HERE / "ctorscsv.py")
CC = importlib.util.module_from_spec(spec); spec.loader.exec_module(CC)
R = lambda v: {"vtable": "%08X" % v, "class": "c%X" % v}


class T(unittest.TestCase):
    def test_member_dropped(self):
        self.assertEqual(CC.keep_rows([R(0x10), R(0x20)], {0x10}), [R(0x10)])

    def test_chain_kept(self):
        self.assertEqual(len(CC.keep_rows([R(0x10), R(0x20)], {0x10, 0x20})), 2)

    def test_no_evidence_kept(self):
        self.assertEqual(len(CC.keep_rows([R(0x10), R(0x20)], set())), 2)
        self.assertEqual(len(CC.keep_rows([R(0x10), R(0x20)], {0x30})), 2)

    def test_single(self):
        self.assertEqual(CC.keep_rows([R(0x10)], {0x20}), [R(0x10)])


if __name__ == "__main__":
    unittest.main()
