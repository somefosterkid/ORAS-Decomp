"""g6t945: stores off a pool-loaded global are keyed by their absolute address (game: ldr r0, =data_X; sub r0, r0, #8;
vstmia r0 / ours: ldr r0, =data_X-8; vstmia r0 write the same three floats). A store to another address still differs;
without pools the old relative keys stay. run: python3 -I tools/g6/test_gamemeaning_gabs_g6t945.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)

LDR_R0_8 = 0xE59F0008       # ldr r0, [pc, #8]  -> pool at 16
LDR_R0_4 = 0xE59F0004       # ldr r0, [pc, #4]  -> pool at 12
SUB_R0_8 = 0xE2400008       # sub r0, r0, #8
VSTMIA3 = 0xEC800A03        # vstmia r0, {s0-s2}
VSTR_8 = 0xED800A02         # vstr s0, [r0, #8]
BL = 0xEB000000
BX_LR = 0xE12FFF1E


def code(*ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


GAME = code(LDR_R0_8, SUB_R0_8, VSTMIA3, BX_LR, 0)
OURS = code(LDR_R0_4, VSTMIA3, BX_LR, 0)


def stores(c, pools):
    return gm._wstores(gm.decode(c, pools=pools)[1])


class T(unittest.TestCase):
    def test_same_address_other_base(self):
        self.assertEqual(stores(GAME, {16: 0x100}), stores(OURS, {12: 0xF8}))

    def test_other_address_differs(self):
        self.assertNotEqual(stores(GAME, {16: 0x100}), stores(OURS, {12: 0xFC}))

    def test_scaled_pointer_mutant_differs(self):
        # the m2c '&data_X + 0x24' on an s32 global (+0x90 bytes) is a store elsewhere
        self.assertNotEqual(stores(GAME, {16: 0x100}), stores(OURS, {12: 0xF8 + 0x90}))

    def test_vstr_offset_counts(self):
        g = stores(code(LDR_R0_4, VSTR_8, BX_LR, 0), {12: 0x100})
        self.assertEqual(g, stores(code(LDR_R0_8, SUB_R0_8, VSTR_8, BX_LR, 0), {16: 0x108}))
        self.assertNotEqual(g, stores(code(LDR_R0_8, SUB_R0_8, VSTR_8, BX_LR, 0), {16: 0x10C}))

    def test_call_clears_r0(self):
        s = stores(code(LDR_R0_4, BL, VSTMIA3, 0), {12: 0x100})
        self.assertTrue(all(k[1] < gm.GABS for k in s))

    def test_no_pools_relative(self):
        self.assertEqual(stores(OURS, None), stores(code(LDR_R0_4, VSTMIA3, BX_LR, 0), {}))
        self.assertTrue(all(k[1] < gm.GABS for k in stores(OURS, None)))



MOV_R3 = 0xE3A03000         # mov r3, #K
MOV_R2_C = 0xE3A0200C       # mov r2, #0xc
ADD_R0_R4 = 0xE2840000      # add r0, r4, #K


def calls(*ks, reg=MOV_R3):
    ws = []
    for i, k in enumerate(ks):
        ws += [reg | k, MOV_R2_C, ADD_R0_R4 | (0x10 * i + 0x10), BL]
    return code(*ws, BX_LR)


class C(unittest.TestCase):
    def test_repeat_pairing_is_no_wrong_constant(self):
        # same sequence 7,5,3 but our schedule moves one block: difflib pairs repeats; constants in the same order are not wrong
        g = calls(7, 5, 3, 5, 4)
        m = code(*(list(gm._words(calls(7, 5)))[:-1] + [0xE1A00000] + list(gm._words(calls(3, 5, 4)))))
        self.assertEqual(gm.cwrong(g, m)[0], 0)

    def test_copied_wrong_constant_still_counted(self):
        self.assertEqual(gm.cwrong(calls(7, 5, 3, 5, 4), calls(7, 5, 6, 5, 4))[0], 1)


if __name__ == "__main__":
    unittest.main()
