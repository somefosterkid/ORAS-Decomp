#!/usr/bin/env python3
"""landcheck.py refuses the first landed text of 0x0045C0A8 (g6t4412) and passes its repair (g6t4414)."""
import sys, tempfile, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import landcheck as K

BAD = '''#include "types.h"
#include "proto/sub_0014E380.h"
struct Unk_test_0045C0A8 { u8 unk_0[0x1C]; s32 *m_1C; };
extern "C" void sub_main_0016A4B4(s32 a0, u32 a1);
extern "C" void sub_main_0045C0A8(u32 param_1) {
    Unk_test_0045C0A8 *obj = (Unk_test_0045C0A8 *)sub_0014E380();
    sub_main_0016A4B4(*obj->m_1C + 0x3f10, param_1);
}
'''
RAW = '''#include "types.h"
extern "C" u32 sub_main_0045C0A8(u8 *p) { return *(u32 *)(p + 0x20); }
'''

HEAD = '#include "types.h"\n#include "HeapNew.h"\n#include "gdata/main.h"\n'
TWO = HEAD + '''struct Unk_test_A { u32 m_0; };
struct Unk_test_B { u32 m_0; };
extern "C" s64 sub_main_0030093C(s32 a, s32 b);
extern "C" void sub_main_00FFFFF0(u32 id) {
    u32 unused;
    Unk_test_A *a = (Unk_test_A *)sub_00123574(0x58, sub_0012BCA4(id));     // twin of 0x00491F18
    a->m_0 = reinterpret_cast<Unk_test_B *>(a)->m_0 + reinterpret_cast<const Unk_test_B *>(data_0057B454)->m_0 + (u32)sub_main_0030093C(id, 3);
}
'''
ONE = HEAD + '''struct Unk_test_A { u32 m_0; };
extern "C" void sub_main_00FFFFF0(u32 id) {
    Unk_test_A *a = new (sub_0012BCA4(id)) Unk_test_A;
    a->m_0 = id / 3;
}
'''
PARAM = '''#include "types.h"
extern "C" u32 sub_main_001E8334(u32 id%s) { return id + 1; }
'''

def rules(text):
    with tempfile.TemporaryDirectory(dir="/dev/shm") as d:
        p = Path(d) / "t.cpp"; p.write_text(text)
        return {g[2] for g in K.check(K.Batch({str(p): None}), 2) if not g[4]}

class Test(unittest.TestCase):
    def test_refused(self):
        self.assertLessEqual({"proto", "class", "int"}, rules(BAD))
        self.assertIn("offset", rules(RAW))
    def test_repaired(self):
        self.assertEqual(rules((K.R / "src/main/landlint/main_0045C0A8.cpp").read_text()), set())
    def test_one_class(self):
        import _needs
        _needs.need("toolchain")
        got = rules(TWO)
        self.assertLessEqual({"twice", "alloc", "data", "left", "rtdiv"}, got)
        self.assertEqual(rules(ONE), set())
    def test_param(self):
        self.assertIn("param", rules(PARAM % ", u32 param_2"))
        self.assertEqual(rules(PARAM % ""), set())
    def test_prototypes(self):
        q = K.Proto("include/a.h", "sub_1", "void", ("Pokemon*", "s32"), False)
        self.assertTrue(K.fits(q._replace(params=("Pokemon*", "u32")), q))
        self.assertTrue(K.fits(q, q._replace(params=("void*", "s32"))))
        self.assertFalse(K.fits(q._replace(params=("void*", "s32")), q))
        self.assertFalse(K.fits(q._replace(params=("Pokemon*",)), q))
        self.assertTrue(K.PERFUNC.match("Unk_sub_main_004D2F5C_Arg0*"))
        self.assertTrue(K.shared("Pokemon*", "Unk_main_CueReader*"))
    def test_getter(self):
        one = K.oneclass("sub_DllField_00001048")
        self.assertEqual(one, K.oneclass("sub_003FE92C"))
        self.assertEqual(one, K.oneclass("_Z12sub_003FE92Cv"))
        self.assertGreater(one[0][1], 20)
        self.assertEqual(K.oneclass("sub_main_004D3024"), [])
    def test_types(self):
        self.assertEqual(K.norm("const unsigned int *"), "u32*")
        self.assertEqual(K.differ("s32", "Foo*"), "integer against pointer")
        self.assertIsNone(K.differ("s32", "s32"))
        self.assertEqual(K.added("+++ b/src/a.cpp\n@@ -1 +3,2 @@\n+x\n+y\n"), {"src/a.cpp": {3, 4}})

if __name__ == "__main__":
    unittest.main()
