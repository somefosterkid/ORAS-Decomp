"""g6t3468: the kept draft does not compile. Such an offer passed with every call right, whatever else was wrong; now any difference to
the game that no matched function has refuses it.  python3 -I tools/g6/test_keptbroken_g6t3468.py"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import sys
import unittest
from pathlib import Path
from unittest import mock

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import gamemeaning as gm

R = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep"
BROKEN = "#include \"types.h\"\nvoid f(void) { no_such_name(); }\n"


class Alone(unittest.TestCase):
    def check(self, d):
        """check() of a draft with the distances D over a kept draft that does not compile"""
        with mock.patch.object(gm, "features", side_effect=["compile", (dict(d), 1, 1)]):
            return gm.check([dict(id=0, where="0x00100000", old=BROKEN, new="void f(void) {}\n", reasons="")])[0]["why"]

    def test_right_draft(self):
        self.assertIsNone(self.check(dict(calls=0)))
        self.assertIsNone(self.check(dict(calls=0, stores=0, arity=0, argsrc={"1": 0}, uninit=[], consts=1)))       # consts: also in matched functions

    def test_wrong_drafts(self):
        for d in (dict(stores=1), dict(arity=1), dict(calls=2), dict(owrong=1), dict(width=1), dict(uninit=["x"]), dict(argsrc={"1": 1}), dict(psym=1)):
            why = self.check(dict(dict(calls=0), **d))
            self.assertIn("%s " % list(d)[0], why or "")
            self.assertIn("kept draft does not compile", why)

    def test_fresh_origin_too(self):
        with mock.patch.object(gm, "accept", return_value="gamecheck as-rev2: stores 1 " + gm.OLD_COMPILE):
            self.assertIn("stores 1", gm.accept_fresh("0x00100000", "a", "b"))


class Real(unittest.TestCase):
    def test_reported_case(self):       # g6t3413: a known wrong draft was accepted once the kept one stopped compiling
        new = R / "refused_txt" / "633ba19f7f49b7c9.cpp"
        if not new.exists():
            self.skipTest("no shared sweep data")
        r = gm.check([dict(id=0, where="DllSangoZukan:0x000263BC", old=BROKEN, new=new.read_text(errors="replace"), reasons="")])[0]
        if "err" in r:
            self.skipTest("the stored draft does not compile any more")
        self.assertIsNone(r["old"])
        self.assertTrue(r["why"], "accepted")


if __name__ == "__main__":
    unittest.main()
