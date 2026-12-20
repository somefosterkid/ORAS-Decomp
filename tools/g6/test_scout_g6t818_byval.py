"""g6t818: scout_g6t818_byval (a record returned by value and copied as one object). python3 -I tools/g6/test_scout_g6t818_byval.py"""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent)); sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import scout_g6t818_byval as S  # noqa: E402

S._IMGS[("DllT", 0x5A0)] = 0x0016BE00       # the test module's far stub of the record getter
S._IMGS[("DllT", 0x5B0)] = 0x00100000       # some other function
S._IMGS[("DllT", 0x5C0)] = 0x00144CC8       # matrix * vector, the result through an OUT pointer
for _a in (0x2000, 0x3000, 0x1000):
    S._IMGS[("DllT", _a)] = None
HEAD = ('//! DllT:0x00001000 sub_DllT_00001000\n#include "types.h"\n'
        'extern "C" int sub_DllT_000005A0(undefined4 *, int);\nextern "C" int sub_DllT_000005B0(undefined4 *, int);\n'
        'extern "C" void sub_DllT_00002000(...);\nextern "C" void sub_DllT_00003000(int, s32 *, int);\n')
GH = ('extern "C" void sub_DllT_00001000(int a, int b)\n{\n  undefined4 uStack_50[11];\n  undefined4 uStack_4c;\n  undefined4 uStack_48;\n'
      '  undefined4 uStack_44;\n  undefined4 uStack_40;\n  undefined4 uStack_3c;\n  undefined4 uStack_38;\n  undefined4 uStack_34;\n'
      '  if (a != 0) {\n    sub_DllT_000005A0(&uStack_40,b);\n    uStack_50[0] = uStack_40;\n    uStack_4c = uStack_3c;\n'
      '    uStack_48 = uStack_38;\n    uStack_44 = uStack_34;\n    sub_DllT_00002000(a,&uStack_50[0],1);\n  }\n}\n')
M2C = ('extern "C" void sub_DllT_00001000(s32 arg0, s32 arg1) {\n    s32 sp10;\n    s32 sp20;\n\n'
       '    sub_DllT_000005A0(&sp20, arg1);\n    var_r6 = 0;\n'
       '    M2C_FIELD(&sp10, s32 *, 0) = (s32) M2C_FIELD(&sp20, s32 *, 0);\n    M2C_FIELD(&sp10, s32 *, 4) = (s32) M2C_FIELD(&sp20, s32 *, 4);\n'
       '    M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp20, s32 *, 8);\n    M2C_FIELD(&sp10, s32 *, 0xC) = (s32) M2C_FIELD(&sp20, s32 *, 0xC);\n'
       '    sub_DllT_00003000(arg0, &sp10, 1);\n}\n')
T = "Unk_Rec16_0016BE00"


class T818(unittest.TestCase):
    def test_ghidra_words(self):
        v = dict(S.variants(HEAD + GH))
        self.assertIn('#include "Unk_Rec16_0016BE00.h"', v["bv"])
        self.assertIn('extern "C" %s sub_DllT_000005A0(int);' % T, v["bv"])
        self.assertIn("    %s cp0;\n    %s rv0 = sub_DllT_000005A0(b);\n    cp0 = rv0;\n    sub_DllT_00002000(a,&cp0,1);\n" % (T, T), v["bv"])
        self.assertIn("    %s rv0 = sub_DllT_000005A0(b);\n    %s cp0 = rv0;\n    sub_DllT_00002000(a,&cp0,1);\n" % (T, T), v["bvr"])
        self.assertNotIn("uStack_4c = ", v["bv"])

    def test_m2c_words(self):
        v = dict(S.variants(HEAD + M2C))
        self.assertIn("    %s cp0;\n    %s rv0 = sub_DllT_000005A0(arg1);\n    var_r6 = 0;\n    cp0 = rv0;\n    sub_DllT_00003000(arg0, &cp0, 1);\n" % (T, T), v["bv"])
        self.assertIn('extern "C" void sub_DllT_00003000(int, %s *, int);' % T, v["bv"])     # the consumer takes the record, no cast
        self.assertIn("    %s sp10;\n    %s sp20;\n" % (T, T), v["bvt"])
        self.assertIn("    sp20 = sub_DllT_000005A0(arg1);\n    var_r6 = 0;\n    sp10 = sp20;\n    sub_DllT_00003000(arg0, &sp10, 1);\n", v["bvt"])

    def test_goto_block(self):
        # a function with gotos: the initialised record sits in its own block (armcc #546 otherwise)
        src = HEAD + M2C.replace("    sub_DllT_000005A0(&sp20", "    if (arg0 == 0) goto block_2;\n    sub_DllT_000005A0(&sp20").replace(
            "arg0, &sp10, 1);\n", "arg0, &sp10, 1);\nblock_2:\n    return;\n")
        v = dict(S.variants(src))
        self.assertIn("    {\n    %s cp0;\n    %s rv0 = sub_DllT_000005A0(arg1);\n    var_r6 = 0;\n    cp0 = rv0;\n"
                      "    sub_DllT_00003000(arg0, &cp0, 1);\n    }\nblock_2:\n" % (T, T), v["bv"])

    def test_vec3_copy(self):
        src = ('//! 0x00100000 sub_main_00100000\n#include "types.h"\nextern "C" void g(f32 *);\n'
               'extern "C" void sub_main_00100000(u8 *arg0) {\n    M2C_UNK32 sp2C;\n    f32 sp30;\n    f32 sp34;\n\n'
               '    M2C_FIELD(&sp2C, M2C_UNK32 *, 0) = M2C_FIELD(arg0, M2C_UNK32 *, 0x10);\n'
               '    M2C_FIELD(&sp2C, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x14);\n'
               '    M2C_FIELD(&sp2C, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x18);\n'
               '    sp30 = sp30 + sp34;\n    g(&sp2C);\n}\n')
        new, n = S.veccopy(src)
        self.assertEqual(n, 1)
        self.assertIn('#include "Vec3.h"', new)
        self.assertIn("    Vec3 sp2C;\n\n    sp2C = M2C_FIELD(arg0, Vec3 *, 0x10);\n    sp2C.y = sp2C.y + sp2C.z;\n    g(&sp2C.x);\n}\n", new)
        # no float use of the words: no type is invented
        self.assertEqual(S.veccopy(src.replace("    f32 sp30;\n    f32 sp34;\n", "    s32 sp30;\n    s32 sp34;\n"))[1], 0)

    def test_vec3_alias_base(self):
        src = ('//! 0x00100000 sub_main_00100000\n#include "types.h"\nextern "C" void g(f32 *);\n'
               'extern "C" void sub_main_00100000(u8 *var_r4) {\n    f32 sp0;\n    f32 sp4;\n    f32 sp8;\n    u8 *temp_r0;\n\n'
               '    temp_r0 = var_r4 + 0x28;\n    sp0 = M2C_FIELD(var_r4, f32 *, 0x28);\n    sp4 = M2C_FIELD(temp_r0, f32 *, 4);\n'
               '    sp8 = M2C_FIELD(temp_r0, f32 *, 8);\n    g(&sp0);\n}\n')
        new, n = S.veccopy(src)
        self.assertEqual(n, 1)
        self.assertIn("    Vec3 sp0;\n    u8 *temp_r0;\n\n    temp_r0 = var_r4 + 0x28;\n    sp0 = M2C_FIELD(var_r4, Vec3 *, 0x28);\n    g(&sp0.x);\n}\n", new)
        # a consumer typed 's32 *' takes the Vec3 itself
        new, n = S.veccopy(src.replace('void g(f32 *);', 'void g(s32 *);'))
        self.assertIn('extern "C" void g(Vec3 *);', new)
        self.assertIn("    g(&sp0);\n}\n", new)
        # the base changes between the address and the copy: not one object
        self.assertEqual(S.veccopy(src.replace("    sp0 = M2C", "    var_r4 = var_r4 + 4;\n    sp0 = M2C"))[1], 0)

    def test_refused(self):
        # a callee without a record type; a word of the record used elsewhere (no field is guessed); a record of
        # another size; a consumer that takes the copy inside an expression
        self.assertEqual(S.variants(HEAD + GH.replace("000005A0(&", "000005B0(&")), [])
        self.assertEqual(S.variants(HEAD + GH.replace("  }\n}\n", "  }\n  a = uStack_48;\n}\n")), [])
        self.assertEqual(S.variants(HEAD + GH.replace("    uStack_44 = uStack_34;\n", "")), [])
        self.assertEqual(S.variants(HEAD + GH.replace("sub_DllT_00002000(a,&uStack_50[0],1)", "a = *(int *)&uStack_50[0]")), [])
        self.assertEqual(S.variants(HEAD + M2C.replace("sub_DllT_00003000(arg0, &sp10, 1)", "g(M2C_FIELD(&sp10, s32 *, 4))")), [])

    def test_out_parameter_to_member(self):
        src = (HEAD + 'extern "C" void sub_DllT_000005C0(f32 *, u8 *, u8 *);\n'
               'extern "C" void sub_DllT_00001000(u8 *arg0, u8 *arg1) {\n    f32 sp4;\n    f32 sp8;\n    f32 spC;\n\n'
               '    sub_DllT_000005C0(&sp4, arg1, arg0 + 0x30);\n    M2C_FIELD(arg0, f32 *, 0x10) = sp4;\n'
               '    M2C_FIELD(arg0, f32 *, 0x14) = sp8;\n    M2C_FIELD(arg0, f32 *, 0x18) = spC;\n}\n')
        v = dict(S.variants(src))
        self.assertEqual(sorted(v), ["bv", "v3"])
        # v3: the three stack words are one Vec3 object, the call keeps the address of its first float
        self.assertIn("    Vec3 sp4;\n\n    sub_DllT_000005C0(&sp4.x, arg1, arg0 + 0x30);\n    M2C_FIELD(arg0, Vec3 *, 0x10) = sp4;\n}\n", v["v3"])
        self.assertIn("    Vec3 rv0;\n    sub_DllT_000005C0(&rv0, arg1, arg0 + 0x30);\n    M2C_FIELD(arg0, Vec3 *, 0x10) = rv0;\n}\n", v["bv"])
        self.assertIn('extern "C" void sub_DllT_000005C0(Vec3 *, u8 *, u8 *);', v["bv"])
        self.assertIn('#include "Vec3.h"', v["bv"])
        # a word of the result read again: left alone
        self.assertEqual([l for l, _ in S.variants(src.replace("= spC;\n}", "= spC;\n    g(sp8);\n}"))], ["v3"])

    def test_sites(self):
        ss = S.sites(S._join((HEAD + GH).split("\n")))
        self.assertEqual([(s[1], s[3], s[7]) for s in ss], [(4, "sub_DllT_000005A0", "arr")])
        ss = S.sites(S._join((HEAD + M2C).split("\n")))
        self.assertEqual([(s[1], s[3], s[7], s[9] - s[0]) for s in ss], [(4, "sub_DllT_000005A0", "m2c", 2)])


if __name__ == "__main__":
    unittest.main()
