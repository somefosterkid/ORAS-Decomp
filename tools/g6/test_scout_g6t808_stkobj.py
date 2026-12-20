"""tests of scout_g6t808_stkobj (run: python3 -I tools/g6/test_scout_g6t808_stkobj.py)"""
import importlib.util
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("scout_g6t808_stkobj", HERE / "scout_g6t808_stkobj.py")
S = importlib.util.module_from_spec(spec)
spec.loader.exec_module(S)

HEAD = '//! 0x00100000 sub_main_00100000\n#include "types.h"\n#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))\n'


def run(body, frame):
    text = HEAD + 'extern "C" void sub_main_00100000(u8 *arg0) {\n' + body + "}\n"
    S._GAME["0x00100000"] = frame
    return dict(S.variants(text))


class StkObj(unittest.TestCase):
    def test_frame_of(self):
        f, o = S.frame_of(["push {r4, lr}", "sub sp, sp, #0x20", "add r0, sp, #0x10", "str r1, [sp]", "ldr r2, [sp, #4]",
                           "mov r3, sp", "bl #0x100"])
        self.assertEqual((f, sorted(o)), (0x20, [0, 4, 0x10]))

    def test_sized_to_the_next_game_offset(self):
        v = run("    s32 sp10;\n    s32 sp4;\n\n    f(&sp10, sp4);\n    g(sp10);\n", (0x20, {4, 0x10}))
        self.assertIn("    s32 sp10[4];\n    s32 sp4;\n\n    f(sp10, sp4);\n    g(sp10[0]);\n", v["soa"])

    def test_next_declared_word_bounds_the_object(self):
        v = run("    s32 sp10;\n    f32 sp18;\n\n    f(&sp10, &sp18);\n", (0x20, {0x10}))
        self.assertIn("    s32 sp10[2];\n    f32 sp18[2];\n", v["soa"])
        self.assertIn("f(sp10, sp18);", v["soa"])
        self.assertEqual(sorted(v), ["so1", "so2", "soa"])

    def test_left_alone(self):
        # the address is not taken; already an array; the game frame is unknown; the extent is one word
        self.assertEqual(run("    s32 sp10;\n\n    g(sp10);\n", (0x20, {0x10})), {})
        self.assertEqual(run("    s32 sp10[4];\n\n    f(sp10);\n", (0x20, {0x10})), {})
        self.assertEqual(run("    s32 sp10;\n\n    f(&sp10);\n", (0, set())), {})
        self.assertEqual(run("    s32 sp10;\n\n    f(&sp10);\n", (0x20, {0x10, 0x14})), {})
        # a gap that is no whole number of elements, and a huge buffer
        self.assertEqual(run("    s64 sp10;\n\n    f(&sp10);\n", (0x1C, {0x10})), {})
        self.assertEqual(run("    s32 sp10;\n\n    f(&sp10);\n", (0x1000, {0x10})), {})

    def test_m2c_field_and_pointer_types(self):
        v = run("    u8 *sp8;\n\n    M2C_FIELD(&sp8, f32 *, 4) = 1.0f;\n    f(&sp8);\n", (0x18, {8}))
        self.assertIn("    u8 * sp8[4];\n", v["soa"])
        self.assertIn("M2C_FIELD(sp8, f32 *, 4) = 1.0f;\n    f(sp8);", v["soa"])


if __name__ == "__main__":
    unittest.main()
