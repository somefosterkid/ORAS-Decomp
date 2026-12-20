"""tests for hunklines.function_rows (g6t789): one line sequence per code run between literal pools."""
import importlib.util
import unittest
from pathlib import Path

spec = importlib.util.spec_from_file_location("hunklines", str(Path(__file__).resolve().parent / "hunklines.py"))
hl = importlib.util.module_from_spec(spec)
spec.loader.exec_module(hl)


class T(unittest.TestCase):
    def test_merge_pooled(self):
        # DllField:0x000A2B84 shape: seqs (0x0-0x54) (0x90-0x43c) (0x44c-0x548), body 1352
        seqs = [([(0x90, 20), (0x100, 21)], 0x43c), ([(0x0, 5), (0x10, 6)], 0x54), ([(0x44c, 40)], 0x548)]
        rows = hl.function_rows(seqs, 1352)
        self.assertEqual([a for a, _ in rows], [0x0, 0x10, 0x90, 0x100, 0x44c])

    def test_overlap_falls_back(self):
        # two functions in one object (both start at 0): take the one ending nearest the body
        seqs = [([(0x0, 5)], 0x40), ([(0x0, 50), (0x20, 51)], 0x80)]
        self.assertEqual(hl.function_rows(seqs, 0x88), [(0x0, 50), (0x20, 51)])

    def test_none(self):
        self.assertIsNone(hl.function_rows([([(0x0, 5)], 0x400)], 0x40))
        self.assertIsNone(hl.function_rows([], 0x40))


if __name__ == "__main__":
    unittest.main()
