"""g6t1109: bestof._mw_kinds falls back to a live text argshift check of the kept draft when meaning_wrong.tsv
(a batch census) does not list it (DllPokeList 0x3588 kept after the census: cursor from r2, game reads r0)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("orig")  # skip cleanly without the prerequisites
import hashlib
import importlib.util
import os
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("bestof_t1109", HERE / "bestof.py")
bestof = importlib.util.module_from_spec(spec)
spec.loader.exec_module(bestof)

W = "DllPokeList:0x00003588"
WRONG = '//! %s sub_DllPokeList_00003588\nextern "C" void sub_DllPokeList_00003588(s32 unused1, s32 unused, u8 *arg0) { g(arg0); }\n' % W
RIGHT = '//! %s sub_DllPokeList_00003588\nextern "C" void sub_DllPokeList_00003588(u8 *arg0) { g(arg0); }\n' % W


def key(t):
    return hashlib.sha1(t.encode()).hexdigest()[:16]


class T(unittest.TestCase):
    def setUp(self):
        self.d = tempfile.TemporaryDirectory()
        self.flag = {}
        self.saved = bestof._mw_flagged
        bestof._mw_flagged = lambda: self.flag
        bestof._MW_LIVE.clear()

    def tearDown(self):
        bestof._mw_flagged = self.saved
        self.d.cleanup()
        os.environ.pop("G6_MW_LIVE", None)

    def old(self, text, name="k.cpp", k=None):
        p = Path(self.d.name) / name
        p.write_text(text)
        return {"where": W, "key": k or key(text), "path": str(p)}

    def test_unlisted_wrong_draft_flagged(self):
        self.assertEqual(bestof._mw_kinds(W, self.old(WRONG)), "argshift")

    def test_right_draft_not_flagged(self):
        self.assertEqual(bestof._mw_kinds(W, self.old(RIGHT)), "")

    def test_file_newer_than_key_not_judged(self):
        self.assertEqual(bestof._mw_kinds(W, self.old(WRONG, k="0" * 16)), "")

    def test_census_wins(self):
        o = self.old(RIGHT)
        self.flag[(W, o["key"])] = "width"
        self.assertEqual(bestof._mw_kinds(W, o), "width")

    def test_no_path_or_off(self):
        o = self.old(WRONG)
        self.assertEqual(bestof._mw_kinds(W, {"where": W, "key": o["key"]}), "")
        os.environ["G6_MW_LIVE"] = "0"
        bestof._MW_LIVE.clear()
        self.assertEqual(bestof._mw_kinds(W, o), "")


if __name__ == "__main__":
    unittest.main()
