"""g6t1047 guardfalse13: VFP argument registers per s-register. (1) 'vmov.f32 s0, s3' read s3 and, folded to d1, also cleared
the s2 argument (DllSparring:0xCAF0 'farity 1 vs 2' on the same call); (2) a vstmia/vpush stores its whole register list,
so 'vstmia r2, {s2, s3}' (a local Vec2 built in place) is data, not two VFP arguments ('farity 1 > 0').
run: python3 -I tools/g6/test_guardfalse13_g6t1047.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)

VLDR_S2 = 0xED941A00        # vldr s2, [r4]
VLDR_S3 = 0xEDD41A01        # vldr s3, [r4, #4]
VMOV_S0_S3 = 0xEEB00A61     # vmov.f32 s0, s3
VSTMIA_R2_S2S3 = 0xEC821A02  # vstmia r2, {s2, s3}
VSTR_S2 = 0xED821A00        # vstr s2, [r2]
VMOV_D8_D0 = 0xEEB08B40     # vmov.f64 d8, d0
BL = 0xEB000000
BX_LR = 0xE12FFF1E


def farity(ws):
    return gm.decode(b"".join(w.to_bytes(4, "little") for w in ws))[5]


class T(unittest.TestCase):
    def test_sregs(self):
        self.assertEqual(gm._vfp_dest_s(VLDR_S3), (3,))
        self.assertIn(3, gm._vfp_reads_s(VMOV_S0_S3))
        self.assertNotIn(2, gm._vfp_reads_s(VMOV_S0_S3))
        self.assertEqual(gm._vfp_reads_s(VSTMIA_R2_S2S3), (2, 3))
        self.assertEqual(set(gm._vfp_reads_s(VMOV_D8_D0)) & {0, 1}, {0, 1})

    def test_read_of_s3_keeps_s2_argument(self):
        # s0 (from s3) and s2 are both arguments: d0 + d1
        self.assertEqual(farity([VLDR_S2, VLDR_S3, VMOV_S0_S3, BL, BX_LR]), [2])

    def test_vstm_list_is_data(self):
        self.assertEqual(farity([VLDR_S2, VLDR_S3, VSTMIA_R2_S2S3, BL, BX_LR]), [0])

    def test_unstored_float_still_argument(self):
        # refused mutants: the values reach the call unstored (or only s2 stored): still VFP arguments
        self.assertEqual(farity([VLDR_S2, VLDR_S3, BL, BX_LR]), [1])
        self.assertEqual(farity([VLDR_S2, VLDR_S3, VSTR_S2, BL, BX_LR]), [1])

    MOV_R0_0 = 0xE3A00000       # mov r0, #0
    POP_R4_PC = 0xE8BD8010      # pop {r4, pc}
    POPEQ_R4_PC = 0x08BD8010    # popeq {r4, pc}
    LDR_R5_R4 = 0xE59450AC      # ldr r5, [r4, #0xac]

    def immarg(self, ws):
        return [sorted(gm._kregs(x), key=repr) for x in gm.decode(b"".join(w.to_bytes(4, "little") for w in ws))[6]]

    def test_return_block_constant_not_an_argument(self):
        # DllField:0x7C8F0: the game's early-return 'mov r0, #0; pop' sits right before the loop's first call
        self.assertEqual(self.immarg([self.MOV_R0_0, self.POP_R4_PC, self.LDR_R5_R4, BL, BX_LR]), [[]])

    def test_constant_argument_still_seen(self):
        # refused mutants: a real constant r0 reaching the call (no return in between, or only a conditional one)
        self.assertEqual(self.immarg([self.MOV_R0_0, self.LDR_R5_R4, BL, BX_LR]), [[0]])
        self.assertEqual(self.immarg([self.MOV_R0_0, self.POPEQ_R4_PC, self.LDR_R5_R4, BL, BX_LR]), [[0]])


if __name__ == "__main__":
    unittest.main()
