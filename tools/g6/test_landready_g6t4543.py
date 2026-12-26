"""landready.typecheck: a refused landcheck finding keeps the row out, a note does not"""
import sys, unittest
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import landready

class T(unittest.TestCase):
    def rows(self):
        fs = landready.git("ls-files", "src/DllField/*.cpp").split()[:2]
        return [dict(where=str(i), path=f) for i, f in enumerate(fs)]

    def test_refused(self):
        cs = self.rows(); why = {}
        got, _ = landready.typecheck(cs, why, [], lambda b: [(cs[0]["path"], 3, "int", "x is an address", False)])
        self.assertEqual([c["where"] for c in got], ["1"]); self.assertEqual(why["0"][0], "landcheck int")

    def test_note(self):
        cs = self.rows()
        got, _ = landready.typecheck(cs, {}, [], lambda b: [(cs[0]["path"], 3, "int", "maybe", True)])
        self.assertEqual(len(got), 2)

if __name__ == "__main__":
    unittest.main()
