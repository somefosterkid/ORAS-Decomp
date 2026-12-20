"""g6t853: a hack-flagged offer never replaces an honest row. python3 tools/g6/test_g6t853.py"""
import sys
import unittest
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof


def row(status, diffs, aligned="5"):
    return {"status": status, "diffs": diffs, "aligned": aligned, "origin": "a", "size": "400", "key": "k"}


class T(unittest.TestCase):
    def test_hack_never_replaces_honest(self):
        for st in ("differ", "match?", "match"):
            self.assertFalse(bestof.keeps(row(st, "1"), "b", "hack", "0", "0"))
        self.assertFalse(bestof.keeps(row("differ", "300"), "b", "hack", "0", None))

    def test_hack_ok_over_error_and_honest_wins(self):
        self.assertTrue(bestof.keeps(row("error", ""), "b", "hack", "0", None))
        self.assertTrue(bestof.keeps(row("differ", "9"), "b", "differ", "3", "2"))
        self.assertTrue(bestof.keeps(row("hack", "0"), "b", "match", "0", "0"))


if __name__ == "__main__":
    unittest.main()
