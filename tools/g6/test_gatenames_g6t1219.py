"""g6t1219: the gate's tool tests include the *_tests.py files (merge gate: those of a changed module)."""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import gate

ROOT = Path(__file__).resolve().parents[2]


class Names(unittest.TestCase):
    def test_is_test(self):
        for n in ("test_gate", "gamemeaning_tests", "meaning_tests", "fitfix_tests"):
            self.assertTrue(gate.is_test(n), n)
        self.assertFalse(gate.is_test("gamemeaning"))

    def test_changed_module_pulls_its_tests_file(self):
        got = {Path(f).name for f in gate.affected_tests(["tools/g6/gamemeaning.py"], ROOT)}
        self.assertIn("gamemeaning_tests.py", got)


if __name__ == "__main__":
    unittest.main()
