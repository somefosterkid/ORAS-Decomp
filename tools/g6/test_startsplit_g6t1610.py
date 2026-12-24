"""A function start inside a matched (too long) functions.csv row is its own row in the scope (scope.starts_overlay, startverify)."""
import collections, sys, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent)); sys.path.insert(0, str(HERE))
import scope, startverify  # noqa


class T(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = scope.read_csv("functions.csv")
        cls.by = {(r["module"], int(r["main"], 16)): r for r in cls.rows if r["main"]}

    def test_behind_matched_row(self):
        import _needs
        _needs.need("orig")          # the places are translated with the modules of both versions
        for mod, at, body in (("code.bin", 0x2C0ED4, 2396), ("DllBag", 0x2B48, 1572), ("DllUSGymEsper", 0x300, 1312)):
            r = self.by[mod, at]
            self.assertEqual(int(r["body"]), body)
            self.assertIn(r["library"], ("game", "game?", ""))

    def test_no_new_duplicate_or_backward_row(self):     # functions.csv itself has a few of both
        import csv
        base = list(csv.DictReader(open(scope.ROOT / "config" / scope.VER / "functions.csv", encoding="utf-8", newline="")))
        for bad in (lambda rs: {k for k, n in collections.Counter((r["module"], r["start"]) for r in rs).items() if n > 1},
                    lambda rs: {(r["module"], r["start"]) for r in rs if int(r["start"], 16) >= int(r["end"], 16)}):
            self.assertEqual(bad(self.rows) - bad(base), set())

    def test_early_push(self):
        cmp, bxne, push, bx, mov = 0xE3530010, 0x112FFF1E, 0xE92D41F0, 0xE12FFF1E, 0xE1A04000
        self.assertTrue(startverify.early_push([cmp, bxne, push]))
        self.assertFalse(startverify.early_push([cmp, bx, push]))     # an unconditional return: another function
        self.assertFalse(startverify.early_push([mov, push]))         # no early exit
        self.assertFalse(startverify.early_push([cmp, bxne, mov]))    # no push


if __name__ == "__main__":
    unittest.main()
