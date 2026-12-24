"""g6t2873: pead, runtime and compiler-helper rows leave class game; the needed ones stay in the work scope"""
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import runtimelib  # noqa: E402
import scope  # noqa: E402
import workscope  # noqa: E402


def row(start, module="code.bin", body=20, mode="arm"):
    return dict(module=module, start="%08X" % start, where="0x%08X" % start, body=str(body), mode=mode)


class Pead(unittest.TestCase):
    def test_split(self):
        cls = {("code.bin", 0x3B7928): ("game", "x"), ("code.bin", 0x3BA000): ("sdk", "kept")}
        rows = [row(a) for a in (0x3B7928, 0x3B8060, 0x3BA000, 0x56AFC4, 0x56AFC8, 0x3B7924)] + [row(0x3B7928, "DllBag")]
        scope.pead_split(cls, rows)
        self.assertEqual(cls[("code.bin", 0x3B7928)][0], "lib-pead")
        self.assertEqual(cls[("code.bin", 0x3B8060)][0], "pead-unused")
        self.assertEqual(cls[("code.bin", 0x56AFC4)][0], "lib-pead")
        self.assertEqual(cls[("code.bin", 0x3BA000)][0], "sdk")
        for k in (("code.bin", 0x56AFC8), ("code.bin", 0x3B7924), ("DllBag", 0x3B7928)):
            self.assertNotIn(k, cls)


class Helper(unittest.TestCase):
    def test_only_the_whole_body(self):
        body = next(iter(scope.ARMCC_HELPERS))
        code = {"a": body, "b": body[:-4] + b"\0\0\0\0", "c": body + body[-4:]}

        class Image:
            def __init__(self, w):
                self.w = w

            def bytes(self, addr, n):
                return code[self.w][:n]

        class Match:
            def locate(self, w):
                return Image(w), 0, 0

        rows = [dict(where=w, mode="arm", body=str(len(code[w]))) for w in code]
        self.assertEqual(list(scope.compiler_helpers(Match(), rows)), ["a"])


class Work(unittest.TestCase):
    def test_classes(self):
        self.assertTrue(workscope.is_work_class("lib-pead"))
        for c in ("pead-unused", "compiler-runtime", "sdk"):
            self.assertFalse(workscope.is_work_class(c))
            self.assertIn(c, workscope.SKIP_CLASSES)

    def test_ranges_and_curves(self):
        got = runtimelib.ranges()
        self.assertTrue(runtimelib.label("0x004F34B0", got))
        self.assertFalse(runtimelib.label("0x004F513C", got))
        self.assertEqual(len(scope.NW_FLOAT_CURVE), 16)


if __name__ == "__main__":
    unittest.main()
