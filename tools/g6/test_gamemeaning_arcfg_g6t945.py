"""g6t945: per-call arity along the control flow (gamemeaning._arity_cfg): an argument set in the predecessor that branches
to the call's block is the call's argument (the game sets it in the block); the nop hint reads no register; 'and r1, r0,
#0xff' writes r1. A missing / extra argument still differs. run: python3 -I tools/g6/test_gamemeaning_arcfg_g6t945.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)

LDRB = 0xE5D40001       # ldrb r0, [r4, #1]
CMP = 0xE3500001        # cmp r0, #1
MOV_R0_R6 = 0xE1A00006  # mov r0, r6
MOV_R1_2 = 0xE3A01002   # mov r1, #2
BEQ_2 = 0x0A000002      # beq +2 words past pc+8 (index+4)
B_1 = 0xEA000001        # b index+3
NOP = 0xE320F000
BL = 0xEB000000
POP_PC = 0xE8BD8010     # pop {r4, pc}
AND_R1 = 0xE20010FF     # and r1, r0, #0xff


def arity(*ws):
    return gm.decode(b"".join(w.to_bytes(4, "little") for w in ws))[2]


# game: the call's block sets r0 itself
GAME = (LDRB, CMP, BEQ_2, BL, POP_PC, POP_PC, MOV_R0_R6, BL, POP_PC)
# ours: r0 set before the branch, the block has only a nop before the call
OURS = (LDRB, CMP, MOV_R0_R6, BEQ_2, BL, POP_PC, POP_PC, NOP, BL, POP_PC)


class T(unittest.TestCase):
    def test_argument_from_predecessor_block(self):
        self.assertEqual(arity(*GAME)[1], 1)
        self.assertEqual(arity(*OURS)[1], 1)

    def test_missing_argument_still_differs(self):
        drop = (LDRB, CMP, BEQ_2, BL, POP_PC, POP_PC, NOP, BL, POP_PC)
        self.assertEqual(arity(*drop)[1], 0)

    def test_extra_argument_still_differs(self):
        extra = (LDRB, CMP, MOV_R0_R6, MOV_R1_2, BEQ_2, BL, POP_PC, POP_PC, NOP, BL, POP_PC)
        self.assertEqual(arity(*extra)[1], 2)

    def test_and_imm_writes(self):
        self.assertEqual(arity(BL, AND_R1, MOV_R0_R6, BL, POP_PC), [0, 2])

    def test_linear_matches_when_flat(self):
        gm.ARITY_CFG = False
        try:
            flat = arity(MOV_R0_R6, MOV_R1_2, BL, MOV_R0_R6, BL, POP_PC)
        finally:
            gm.ARITY_CFG = True
        self.assertEqual(flat, arity(MOV_R0_R6, MOV_R1_2, BL, MOV_R0_R6, BL, POP_PC))


if __name__ == "__main__":
    unittest.main()
