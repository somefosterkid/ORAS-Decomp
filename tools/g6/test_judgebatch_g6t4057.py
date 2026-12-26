"""g6t4057: bestof.judge asks one child per game for many drafts; the answers go to the right draft, a file without one is asked alone."""
import sys
import unittest
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import besttable
import bestof
import importmap


class Batch(unittest.TestCase):
    def ask(self, files, answer):
        calls = []

        def child(root, srcs):
            calls.append((root, list(srcs)))
            return [(v, answer(v, srcs), 0) for v in ("as", "or")]
        with patch.object(bestof, "_children", child), patch.object(bestof, "JUDGE_FILES", 3):
            return bestof._judge_children(files), calls

    def test_order_roots_and_size(self):
        files = [("A", 0), ("B", 1), ("A", 2), ("A", 3), ("A", 4)]
        got, calls = self.ask(files, lambda v, s: [(v, x) for x in s])
        self.assertEqual(got, [[(("as", n), 0), (("or", n), 0)] for n in range(5)])
        self.assertEqual(calls, [("A", [0, 2, 3]), ("A", [4]), ("B", [1])])

    def test_no_answer_is_asked_alone(self):
        got, calls = self.ask([("A", 0), ("A", 1)], lambda v, s: [None] * len(s) if len(s) > 1 else [s[0] or None])
        self.assertEqual(got, [[(None, 0)] * 2, [(1, 0)] * 2])
        self.assertEqual(calls, [("A", [0, 1]), ("A", [0]), ("A", [1])])

    def test_empty(self):
        self.assertEqual(bestof.judge([]), [])


class Tables(unittest.TestCase):
    def test_one_is_the_row_of_dicts(self):
        for text in ("where\ta\nx\t1\ny\t2\n", "where\ta\nx\t1\ny\n", 'where\ta\nx\t"1"\n', "where\ta\nx\t1\r\n", "where\ta\nx\t1", "where\ta\nx\t1\nx\t3\n", ""):
            for w in ("x", "y", "z", "where"):
                self.assertEqual(besttable._one(text, w), besttable._dicts(text).get(w), (text, w))

    def test_imports_by_module_is_load(self):
        flat = importmap.load("as-rev2")
        self.assertTrue(flat)
        self.assertEqual(sum(len(s) for s in importmap._by_module("as-rev2").values()), len(flat))


if __name__ == "__main__":
    unittest.main()
