"""g6t1177: a constant argument register copied into a callee-saved register stays an argument.
run: python3 -I tools/g6/test_gamemeaning_constcopy_g6t1177.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)


def words(ws):
    return b''.join(w.to_bytes(4, 'little') for w in ws)


MOV_R0 = 0xE1A00006     # mov r0, r6
MOV_R3_0 = 0xE3A03000   # mov r3, #0
MOV_R5_R3 = 0xE1A05003  # mov r5, r3
ADD_R2_R3 = 0xE0832002  # add r2, r3, r2 (a real read)
BL = 0xEB000010
BX = 0xE12FFF1E


class T(unittest.TestCase):
    def imm(self, ws):
        return gm._kregs(gm.decode(words(ws), {})[6][0])

    def test_copy_to_saved_keeps_argument(self):
        self.assertIn(3, self.imm([MOV_R3_0, MOV_R5_R3, MOV_R0, BL, BX]))

    def test_real_read_still_drops(self):
        self.assertNotIn(3, self.imm([MOV_R3_0, ADD_R2_R3, MOV_R0, BL, BX]))


if __name__ == '__main__':
    unittest.main()
