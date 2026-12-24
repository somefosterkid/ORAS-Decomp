"""factcensus.edits: the edit script costs what aligned.lines_distance says and names the right lines (g6t2419)"""
import random
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import aligned  # noqa: E402
import factcensus  # noqa: E402


class Edits(unittest.TestCase):
    def test_cost_is_aligned(self):
        rnd = random.Random(1)
        for _ in range(200):
            a = [rnd.choice("abcd") for _ in range(rnd.randrange(1, 30))]
            b = [rnd.choice("abcd") for _ in range(rnd.randrange(1, 30))]
            out, dist = factcensus.edits(a, b)
            self.assertEqual(dist, aligned.lines_distance(a, b))
            self.assertEqual(len(out), dist)

    def test_places(self):
        self.assertEqual(factcensus.edits(list("abcd"), list("abd")), ([(2, None)], 1))
        self.assertEqual(factcensus.edits(list("abd"), list("abcd")), ([(None, 2)], 1))


if __name__ == "__main__":
    unittest.main()
