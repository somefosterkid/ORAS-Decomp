"""g6t994 guardfalse12: (1) the game's position-independent address literal 'ldr rX, [pc]; add rX, pc, rX' is a constant
argument like our relocated pool load (0x004F4F28 fdlibm __kernel_sin refused as 'immarg 1 > 0'); (2) _cfgstep read the
stack-address marks (32 + r) as based registers, so 'add r0, sp, #8; stm r0; ldr r0, [r6]' still held r0 = sp at the call
(DllBattle:0x00069860 'arity 2 > 1', 0x003643A0 'arity 6 > 1'); (3) two field loads armcc gave the other registers, each value
stored to the same outgoing stack slot as the game's, are no wrong field ('owrong 2 > 0'); a real argument swap still counts.
run: python3 -I tools/g6/test_guardfalse12_g6t994.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)

LDR_R0_PC = 0xE59F0060      # ldr r0, [pc, #0x60]
ADD_R0_PC = 0xE08F0000      # add r0, pc, r0
LDR_R0_R4 = 0xE5940008      # ldr r0, [r4, #8]
MOV_R1_5 = 0xE3A01005       # mov r1, #5
BL = 0xEB000000
BX_LR = 0xE12FFF1E
ADD_R0_SP8 = 0xE28D0008     # add r0, sp, #8
STM_R0_R2_R8 = 0xE8800104   # stm r0, {r2, r8}
LDR_R0_R6 = 0xE596000C      # ldr r0, [r6, #0xc]
MOV_R2_37 = 0xE3A02037      # mov r2, #0x37


def code(ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


class T(unittest.TestCase):
    def test_pic_address_is_constant(self):
        imm = gm.decode(code([LDR_R0_PC, MOV_R1_5, ADD_R0_PC, BL, BX_LR]))[6]
        self.assertEqual(sorted(gm._kregs(imm[0])), [0, 1])

    def test_pc_add_of_loaded_value_is_not_constant(self):
        imm = gm.decode(code([LDR_R0_R4, MOV_R1_5, ADD_R0_PC, BL, BX_LR]))[6]
        self.assertEqual(sorted(gm._kregs(imm[0])), [1])

    def test_sp_mark_cleared_by_reload(self):
        got = gm._arity_cfg([ADD_R0_SP8, STM_R0_R2_R8, MOV_R2_37, LDR_R0_R6, BL, BX_LR], sp=True)
        self.assertEqual(got, [frozenset()])
        ext = gm._arity_cfg([ADD_R0_SP8, STM_R0_R2_R8, MOV_R2_37, LDR_R0_R6, BL, BX_LR], ext=True)
        self.assertEqual(ext, [2])

    def test_sp_arg_still_seen(self):
        self.assertEqual(gm._arity_cfg([ADD_R0_SP8, STM_R0_R2_R8, MOV_R2_37, BL, BX_LR], sp=True), [frozenset({0})])

    GAME = [0xE5D40005, 0xE5D42006, 0xE58D0008, 0xE88D0024, BL]              # r0 = [r4,#5] -> [sp,#8]; r2 = [r4,#6] -> [sp]
    OURS = [0xE5D40006, 0xE5D42005, 0xE88D0021, ADD_R0_SP8, STM_R0_R2_R8, BL]  # r0 = #6 -> [sp]; r2 = #5 -> [sp,#8]
    SWAP = [0xE5D40006, 0xE5D42005, 0xE58D0008, 0xE88D0024, BL]              # #6 -> [sp,#8], #5 -> [sp]: wrong argument order

    def test_register_swap_same_slots(self):
        self.assertTrue(gm._same_sink(self.GAME, self.OURS, 0, 0))
        self.assertTrue(gm._same_sink(self.GAME, self.OURS, 1, 1))

    def test_argument_swap_refused(self):
        self.assertFalse(gm._same_sink(self.GAME, self.SWAP, 0, 0))
        self.assertFalse(gm._same_sink(self.GAME, self.SWAP, 1, 1))

    def test_value_used_otherwise_no_sink(self):
        other = [0xE5D40003, 0xE0800005, 0xE88D0021, BL]      # add r0, r0, r5 before the store
        self.assertEqual(gm._load_sinks(other), {})


if __name__ == "__main__":
    unittest.main()
