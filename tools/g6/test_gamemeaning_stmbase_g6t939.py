"""g6t939: an stm/ldm base register written by add rD, rN, #imm is a temporary, not a call argument (the game's
add r2, r0, #imm; stm r2, {..}; bl f read arity 2 against the draft's three str [r0, #imm]). Data registers of an stm stay
arguments; a missing/extra argument still differs. run: python3 -I tools/g6/test_gamemeaning_stmbase_g6t939.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)

ADD_R2_R4 = 0xE2842008      # add r2, r4, #8
STM_R2_R5 = 0xE8820060      # stm r2, {r5, r6}
MOV_R0 = 0xE3A00001         # mov r0, #1
MOV_R1 = 0xE3A01002         # mov r1, #2
BL = 0xEB000000
BX_LR = 0xE12FFF1E


def code(*ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


def arity(*ws):
    return gm.decode(code(*ws))[2]


class T(unittest.TestCase):
    def test_stm_base_is_not_argument(self):
        self.assertEqual(arity(MOV_R0, ADD_R2_R4, STM_R2_R5, BL, BX_LR), [1])

    def test_no_stm_keeps_the_base_an_argument(self):
        self.assertEqual(arity(MOV_R0, ADD_R2_R4, BL, BX_LR), [2])

    def test_missing_and_extra_argument_still_differ(self):
        self.assertNotEqual(arity(MOV_R0, ADD_R2_R4, STM_R2_R5, BL, BX_LR), arity(ADD_R2_R4, STM_R2_R5, BL, BX_LR))
        self.assertNotEqual(arity(MOV_R0, ADD_R2_R4, STM_R2_R5, BL, BX_LR), arity(MOV_R0, MOV_R1, ADD_R2_R4, STM_R2_R5, BL, BX_LR))


if __name__ == "__main__":
    unittest.main()
