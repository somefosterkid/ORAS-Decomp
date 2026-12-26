"""rotables (g6t1017): game rodata->stack copy detection and the local array initialiser rewrite"""
import importlib.util
import os
import struct
import unittest

HERE = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location("rotables", os.path.join(HERE, "rotables.py"))
rt = importlib.util.module_from_spec(spec)
spec.loader.exec_module(rt)


class Img:
    name = "code.bin"
    ro, ro_size = 0x1000, 0x100

    def __init__(self, mem):
        self.mem = mem

    def word(self, a):
        return self.mem[a]


def body(base):
    # push {r4, lr}; sub sp, sp, #0x18; ldr r0, [pc, #8] (pool at base+0x14); ldm r0, {r1, r2, r3}; add r0, sp, #4;
    # stm r0, {r1, r2, r3}; (pool word)
    return [0xE92D4010, 0xE24DD018, 0xE59F0008, 0xE890000E, 0xE28D0004, 0xE880000E]


class T(unittest.TestCase):
    def test_scan_finds_copy(self):
        ws = body(0x100) + [0x1010]
        img = Img({0x100 + 4 * len(ws) - 4: 0x1010})
        # pc of the ldr = 0x108, + 8 + 8 = 0x118 = pool word
        img.mem = {0x118: 0x1010}
        runs, frame = rt.scan(ws, 0x100, img)
        self.assertEqual(runs, [(4, 0x1010, 3)])
        self.assertEqual(rt.prologue_frame(ws), 8 + 0x18)

    def test_scan_ignores_non_rodata_and_killed_regs(self):
        ws = body(0x100)
        img = Img({0x118: 0x5000})                       # pool word outside .rodata: not a constant table
        self.assertEqual(rt.scan(ws, 0x100, img)[0], [])
        ws2 = ws[:3] + [0xE3A00000] + ws[3:]             # mov r0, #0 after the pool load: r0 no longer the table
        img2 = Img({0x118: 0x1010})
        self.assertEqual(rt.scan(ws2, 0x100, img2)[0], [])

    def test_scan_float_registers(self):
        # g6t3863: ldr r0, =table; sub sp, #0x20; vldmia r0, {s0-s7}; vstmia sp, {s0-s7}
        ws = [0xE59F0010, 0xE24DD020, 0xEC900A08, 0xEC8D0A08]
        self.assertEqual(rt.scan(ws, 0x100, Img({0x118: 0x1010}))[0], [(0, 0x1010, 8)])
        call = ws[:3] + [0xEB000000] + ws[3:]             # a call between them: s0-s7 are lost
        self.assertEqual(rt.scan(call, 0x100, Img({0x118: 0x1010}))[0], [])

    def test_rewrite_m2c(self):
        text = ("//! 0x00100000 f\nextern \"C\" void f(void) {\n    s32 sp10;\n    s32 *temp_r1;\n"
                "    temp_r1 = &data_00001010;\n"
                "    M2C_FIELD(&sp10, s32 *, 0) = M2C_FIELD(&data_00001010, s32 *, 0);\n"
                "    M2C_FIELD(&sp10, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);\n    g(&sp10);\n}\n")
        out = rt.rewrite(text, [(0x10, [7, 0xFFFFFFFF])], 0)
        self.assertIn("s32 rot10[2] = {7, -0x1};", out)
        self.assertIn("g(&rot10[0]);", out)
        self.assertNotIn("data_00001010", out)

    def test_rewrite_refuses_computed_stores(self):
        text = ("//! 0x00100000 f\nextern \"C\" void f(int a) {\n    s32 sp10;\n"
                "    M2C_FIELD(&sp10, s32 *, 0) = a + 1;\n    M2C_FIELD(&sp10, s32 *, 4) = 3;\n    g(&sp10);\n}\n")
        self.assertIsNone(rt.rewrite(text, [(0x10, [1, 3])], 0))

    def test_rewrite_float_ghidra(self):
        text = ("//! 0x00100000 f\nextern \"C\" void f(void)\n{\n  float fStack_28 [2];\n"
                "  fStack_28[0] = 1.0;\n  fStack_28[1] = 0.5;\n  g(fStack_28);\n}\n")
        one, half = struct.unpack("<II", struct.pack("<ff", 1.0, 0.5))
        out = rt.rewrite(text, [(0x8, [one, half])], 0x30)
        self.assertIn("float rot8[2] = {1.0f, 0.5f};", out)
        self.assertIn("g(rot8);", out)

    def test_top_form_refused_inside_loop(self):
        text = ("//! 0x00100000 f\nextern \"C\" void f(void) {\n    s32 sp10;\n    while (h()) {\n"
                "    M2C_FIELD(&sp10, s32 *, 0) = 1;\n    M2C_FIELD(&sp10, s32 *, 4) = 2;\n    g(&sp10);\n    }\n}\n")
        self.assertIsNone(rt.rewrite(text, [(0x10, [1, 2])], 0, top=True))
        self.assertIn("s32 rot10[2] = {1, 2};", rt.rewrite(text, [(0x10, [1, 2])], 0, top=False))

    def test_rewrite_scalar_run(self):
        text = ("//! 0x00100000 f\nextern \"C\" void f(void) {\n    s32 sp10;\n    s32 sp14;\n    s32 sp18;\n"
                "    sp10 = 4;\n    sp14 = 5;\n    sp18 = 6;\n    g(&sp10);\n    h(sp14);\n}\n")
        out = rt.rewrite(text, [(0x10, [4, 5, 6])], 0)
        self.assertIn("s32 rot10[3] = {4, 5, 6};", out)
        self.assertIn("g(&rot10[0]);", out)
        self.assertIn("h(rot10[1]);", out)
        self.assertNotIn("sp14", out)


if __name__ == "__main__":
    unittest.main()
