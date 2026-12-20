"""g6t918: _vstm_stores must not count a block float store into the frame after the prologue moved sp; a store through
a copy of another base still counts. run: python3 -I tools/g6/test_gamemeaning_vstm_sp.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)

SUB_SP = 0xE24DD010         # sub sp, sp, #0x10
ADD_SP_ADJ = 0xE28DD010     # add sp, sp, #0x10
ADD_R0_SP = 0xE28D0008      # add r0, sp, #8
ADD_R0_R4 = 0xE2840008      # add r0, r4, #8
VSTM3 = 0xEC800A03          # vstmia r0, {s0-s2}
STR_SP = 0xE58D0004         # str r0, [sp, #4]


class T(unittest.TestCase):
    def test_frame_store_without_prologue(self):
        self.assertEqual(sum(gm._vstm_stores([ADD_R0_SP, VSTM3]).values()), 0)

    def test_frame_store_after_sub_sp(self):
        # the refused case of 0x002EDD0C: the same store behind 'sub sp, sp, #K' counted three member stores
        self.assertEqual(sum(gm._vstm_stores([SUB_SP, ADD_R0_SP, VSTM3]).values()), 0)

    def test_frame_store_after_add_sp(self):
        self.assertEqual(sum(gm._vstm_stores([SUB_SP, ADD_SP_ADJ, STR_SP, ADD_R0_SP, VSTM3]).values()), 0)

    def test_member_store_still_counts(self):
        got = gm._vstm_stores([SUB_SP, ADD_R0_R4, VSTM3])
        self.assertEqual(sorted(got), [("v", 8, 0), ("v", 12, 0), ("v", 16, 0)])

    def test_member_store_after_frame_copy_reused(self):
        # r0 held a frame address, then a member address: the second store counts
        got = gm._vstm_stores([SUB_SP, ADD_R0_SP, VSTM3, ADD_R0_R4, VSTM3])
        self.assertEqual(sum(got.values()), 3)


if __name__ == '__main__':
    unittest.main()
