"""calleefit.py: what a callee's head may become for its caller's calls, without a cast"""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import calleefit as f  # noqa: E402

CALLEE = 'extern "C" s32 sub_main_00100000(u8 *arg0, s32 arg1) {\n    return M2C_FIELD(arg0, s32 *, 4) + arg1;\n}\n'


def refit(text, got, used=()):
    hs = f.heads(text, ["sub_main_00100000"])
    return f.refit(text, hs, {("sub_main_00100000", i): t for i, t in got.items()}, {"sub_main_00100000": set(used)})


class T(unittest.TestCase):
    def test_pointer_takes_the_callers_type(self):
        t = refit(CALLEE + "void g(u16 *p) { sub_main_00100000(p, 1); }\n", {0: {"u16 *"}, 1: {"s32"}})
        self.assertIn("sub_main_00100000(u16 * arg0".replace("* ", "*"), t.replace("* ", "*"))

    def test_pointer_is_never_kept_in_an_integer(self):
        self.assertIsNone(refit(CALLEE + "void g(u32 p) { sub_main_00100000(p, 1); }\n", {0: {"u32"}}, ["r0"]))

    def test_a_body_that_steps_over_the_pointer_keeps_its_size(self):
        body = CALLEE.replace("M2C_FIELD(arg0, s32 *, 4)", "arg0[2]")
        self.assertIsNone(refit(body + "void g(u16 *p) { sub_main_00100000(p, 1); }\n", {0: {"u16 *"}}))

    def test_count_follows_the_calls(self):
        t = refit(CALLEE + "void g(u8 *p) { sub_main_00100000(p, 1, 2); }\n", {2: {"s32"}})
        self.assertIn("s32 unused2", t)
        self.assertIsNone(refit(CALLEE + "void g(u8 *p) { sub_main_00100000(p); }\n", {}))

    def test_comments_are_no_calls(self):
        text = "/* missing bx in sub_main_00100000 (.x) */\nsub_main_00100000(a, b);\n"
        self.assertEqual(f.calls(text, "sub_main_00100000", 0, 0), {2})

    def test_signature(self):
        self.assertEqual(f.signature(CALLEE, "sub_main_00100000"), "s32(u8 *,s32)")


if __name__ == "__main__":
    unittest.main()
