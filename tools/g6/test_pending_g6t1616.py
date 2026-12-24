import sys, unittest
from pathlib import Path
from unittest import mock
sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import pendoffer, structsearch


class T(unittest.TestCase):
    def test_best_pending_per_row(self):
        e = lambda w, a: (None, dict(where=w, sym="f", text="t%s" % a, aligned=a, alv=pendoffer._alv(), words=1, branch="g6/x"))
        with mock.patch.object(pendoffer, "branch_of", return_value="g6/x"), \
                mock.patch.object(pendoffer, "entries", return_value=[e("A", 9), e("A", 4), e("B", None)]):
            got = structsearch.pending_drafts(".")
        self.assertEqual((list(got), got["A"]["aligned"]), (["A"], 4))

    def test_none_on_oras(self):
        with mock.patch.object(pendoffer, "branch_of", return_value=""):
            self.assertEqual(structsearch.pending_drafts("."), {})


if __name__ == "__main__":
    unittest.main()
