"""hdrmend.own_prototype / twice_declared: a draft's own stale declaration follows the shared prototype"""
import sys, tempfile, unittest
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import hdrmend as H


class T(unittest.TestCase):
    def setUp(self):
        H.SHARED.clear(); H.SHARED["sub_X_00000001"] = ("Tiny*", "s32"); H.SHARED["sub_X_00000002"] = None

    def test_own(self):
        t = 'extern "C" u32 sub_X_00000001(u32 a0, s32 a1);\nvoid f(Tiny *p) { sub_X_00000001(p, 1); }\n'
        self.assertIn("sub_X_00000001(Tiny *a0, s32 a1);", H.own_prototype(t, "sub_X_00000001(p, 1);", "u32"))
        self.assertIn("(void *a0, s32 a1);", H.own_prototype(t.replace("Tiny", "Other"), "sub_X_00000001(p, 1);", "u32"))

    def test_unknown_stays(self):
        self.assertIsNone(H.own_prototype("void sub_X_00000002(u32 a);\n", "sub_X_00000002(p);", "u32"))
        self.assertIsNone(H.own_prototype("", "sub_X_00000001(p, 1);", "u32"))

    def test_twice(self):
        with tempfile.TemporaryDirectory() as d:
            h = Path(d) / "include" / "a.h"; h.parent.mkdir(); h.write_text("void sub_X_00000003(Tiny *p);\n")
            log = '"%s", line 1: Error:  #311: cannot overload functions' % h
            self.assertEqual(H.twice_declared("u32 sub_X_00000003(u32 a);\nint g;\n", log), "\nint g;\n")


if __name__ == "__main__":
    unittest.main()
