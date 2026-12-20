"""g6t1027 guard13: holes (a) a callee declared with fewer arguments than its matched head / register reads take
(DllTownmap:0x00008044 sub_820() where the game passes sub_780()'s r0: same machine code, accepted before), (b) a s8/u8/s16/u16
compared with a constant outside its range (0x002FB5BC s8 == 0x10000000: a dead test); false refusals (c) 'adds rD, rN, #K'
tested by a conditional = 'cmn rN, #K' (DllUSGymElec:0x00003554 consts 1 > 0), (d) armcc's integer compare of a float with a
positive constant against the game's vcmpe (DllSkyTrip:0x00003448 consts 4 > 1).
run: python3 -I tools/g6/test_guard13_g6t1027.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
gm = importlib.util.module_from_spec(spec); spec.loader.exec_module(gm)

CMN_R4_18 = 0xE3740018      # cmn r4, #0x18
ADDS_R0_R4_18 = 0xE2940018  # adds r0, r4, #0x18
ADD_R0_R4_18 = 0xE2840018   # add r0, r4, #0x18 (no S)
LDRNE_R0_R0 = 0x15900000    # ldrne r0, [r0]
LDR_R0_R0 = 0xE5900000      # ldr r0, [r0]
CMP_R1_0 = 0xE3510000       # cmp r1, #0
BX_LR = 0xE12FFF1E
VMOV_R0_S0 = 0xEE100A10     # vmov r0, s0
CMP_R0_1F = 0xE35005FE      # cmp r0, #0x3F800000


def code(ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


class T(unittest.TestCase):
    def test_adds_tested_is_cmn(self):
        g = gm.decode(code([CMN_R4_18, LDRNE_R0_R0, BX_LR]))[0]
        m = gm.decode(code([ADDS_R0_R4_18, LDRNE_R0_R0, BX_LR]))[0]
        self.assertIn(("cmp", 0x18), g)
        self.assertEqual(g, m)

    def test_adds_untested_or_no_s_not_a_test(self):
        for ws in ([ADDS_R0_R4_18, LDR_R0_R0, BX_LR], [ADD_R0_R4_18, LDRNE_R0_R0, BX_LR], [ADDS_R0_R4_18, CMP_R1_0, LDRNE_R0_R0, BX_LR]):
            self.assertNotIn(("cmp", 0x18), gm.decode(code(ws))[0])

    def test_float_int_compare_cancelled(self):
        gc, mc = code([BX_LR]), code([VMOV_R0_S0, CMP_R0_1F, BX_LR])
        g = {("vf", 0x3F800000), ("vf", 0x3ECCCCCD), ("cmp", 0)}
        m = g | {("cmp", 0x3F800000), ("pool", 0x3ECCCCCD)}
        self.assertEqual(gm.fcmp_keys(gc, mc, g, m), {("cmp", 0x3F800000), ("pool", 0x3ECCCCCD)})

    def test_float_int_compare_mutants_counted(self):
        gc, mc = code([BX_LR]), code([VMOV_R0_S0, CMP_R0_1F, BX_LR])
        g = {("vf", 0x3ECCCCCD)}
        m = g | {("cmp", 0x3F800000)}                   # 1.0f is no float constant of the game: a wrong constant
        self.assertEqual(gm.fcmp_keys(gc, mc, g, m), set())
        g2 = {("vf", 0x3F800000)}
        self.assertEqual(gm.fcmp_keys(gc, code([CMP_R0_1F, BX_LR]), g2, g2 | {("cmp", 0x3F800000)}), set())    # no float moved to a core register
        g3 = {("vf", 0xBF800000)}
        self.assertEqual(gm.fcmp_keys(gc, mc, g3, g3 | {("pool", 0xBF800000)}), set())    # negative: not armcc's lowering

    def test_narrow_cmp(self):
        self.assertEqual(gm.narrow_cmps("void f() { s8 iVar3; iVar3 = g(); if (iVar3 == 0x10000000) h(); }"), 1)
        self.assertEqual(gm.narrow_cmps("void f(u16 x) { if (x < 0x20000U) h(); if (x != -1) h(); if (x < 0x10000) h(); }"), 2)
        self.assertEqual(gm.narrow_cmps("void f() { s32 iVar3; iVar3 = g(); if (iVar3 == 0x10000000) h(); }"), 0)
        self.assertEqual(gm.narrow_cmps("void f() { u8 v; if (v == 0xff) h(); if (v < 256) h(); if (v != 0) h(); }"), 0)
        self.assertEqual(gm.narrow_cmps("void f() { u8 *v; if (v == 0x10000) h(); }"), 0)
        self.assertEqual(gm.narrow_cmps("void f() { u8 v; } void g() { s32 v; if (v == 0x10000) h(); }"), 0)    # two types: no authority
        self.assertEqual(gm.narrow_cmps("void f() { s16 v; if (v == 0x10000 + w) h(); }"), 0)

    def test_dropped_args(self):
        gm._PC = {"DllTownmap:820": {"count": 1, "slots": 1, "src": "matched", "member": 0},
                  "DllTownmap:780": {"count": 0, "slots": 0, "src": "matched", "member": 0},
                  "DllTownmap:900": {"count": 2, "slots": 2, "src": "call", "member": 0}}
        a = 'extern "C" s32 sub_DllTownmap_00000780(void);\nextern "C" s32 sub_DllTownmap_00000820(void);\n' \
            'extern "C" s32 sub_DllTownmap_00000900(void);\n' \
            's32 f() { sub_DllTownmap_00000780(); sub_DllTownmap_00000900(); return sub_DllTownmap_00000820(); }\n'
        b = 'extern "C" void *sub_DllTownmap_00000780(void);\nextern "C" s32 sub_DllTownmap_00000820(void *p);\n' \
            's32 f() { return sub_DllTownmap_00000820(sub_DllTownmap_00000780()); }\n'
        self.assertEqual(gm.dropped_args(a), ["sub_DllTownmap_00000820"])     # 'call' evidence (900) is no authority
        self.assertEqual(gm.dropped_args(b), [])
        self.assertEqual(gm.dropped_args('extern "C" s32 sub_DllTownmap_00000820(void);\n'), [])     # declared, never called
        do, dn = {"dropped": gm.dropped_args(b)}, {"dropped": gm.dropped_args(a)}
        self.assertTrue(gm.verdict(do, dn, ()).startswith("dropped args"))
        self.assertIsNone(gm.text_verdict(dn, do))         # the fix (re-adding the argument) is accepted
        gm._PC = None

    def test_narrow_verdict(self):
        self.assertEqual(gm.text_verdict({"narrowcmp": 0}, {"narrowcmp": 1}), "narrowcmp 1 > 0")
        self.assertIsNone(gm.text_verdict({"narrowcmp": 1}, {"narrowcmp": 0}))
        self.assertEqual(gm.wrongkinds({"narrowcmp": 2, "dropped": ["x"]}), ["narrowcmp", "dropped"])
        self.assertEqual(gm.wrongkinds({"narrowcmp": 0, "dropped": []}), [])


if __name__ == "__main__":
    unittest.main()
