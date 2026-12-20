"""tests for tools/g6/vtdtor.py (loaded by path)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, unittest
from pathlib import Path
sp = importlib.util.spec_from_file_location('vtdtor', str(Path(__file__).resolve().parent / 'vtdtor.py'))
V = importlib.util.module_from_spec(sp); sp.loader.exec_module(V)

HDR = '''class C {
public:
    virtual void vf0();
    virtual ~C();
    u8 m_4;
    Poly *m_8;  // +0x8
    u8 unk_C[0x4];
};
'''
M2C = '''#include "types.h"
extern "C" s32 _ZdlPv(...);
//! M:0x00000010 sub_M_00000010
extern "C" void sub_M_00000010(u8 *arg0) {
    int k27 = 0xF3D4;
    M2C_FIELD(arg0, s32 *, 0) = 0xF3D4;
    sub_M_00000100(arg0 + 8);
    _ZdlPv(arg0);
}
'''
GH = '''//! M:0x00000020 sub_M_00000020
extern "C" undefined4 * sub_M_00000020(undefined4 *param_1)
{
  int iVar1;
  *param_1 = 0x78bc;
  iVar1 = param_1[3];
  return param_1;
}
'''


class T(unittest.TestCase):
    def test_class_ok(self):
        self.assertIsNone(V.class_ok(HDR, 'C'))
        self.assertEqual(V.class_ok(HDR.replace('class C {', 'class C : public B {'), 'C'), 'has bases')
        self.assertTrue(V.class_ok(HDR.replace('u8 m_4;', 'Sub m_4;'), 'C').startswith('member of class type'))
        self.assertEqual(V.class_ok(HDR.replace('virtual ~C();', ''), 'C'), 'no virtual dtor')

    def test_dtor_slot(self):
        self.assertEqual(V.dtor_slot(HDR, 'C'), 1)

    def test_m2c_d0(self):
        pre, body, pt, pn, _ = V.body_of(M2C, 0xF3D4, True)
        self.assertEqual((pt, pn), ('u8 *', 'arg0'))
        self.assertEqual([l.strip() for l in body if l.strip()], ['sub_M_00000100(arg0 + 8);'])
        self.assertFalse(any('_ZdlPv' in l for l in pre))

    def test_m2c_d1_keeps_delete_refused(self):
        self.assertIsNone(V.body_of(M2C.replace('    _ZdlPv(arg0);\n', ''), 0xF3D4, True))

    def test_wrong_vtable(self):
        self.assertIsNone(V.body_of(M2C, 0xF3E4, False))

    def test_secondary_vptr(self):
        s = M2C.replace('sub_M_00000100(arg0 + 8);', 'M2C_FIELD(arg0, s32 *, 8) = 0xF3E8;')
        self.assertEqual(V.body_of(s, 0xF3D4, False), 'mi')

    def test_ghidra(self):
        pre, body, pt, pn, _ = V.body_of(GH, 0x78BC, False)
        self.assertEqual((pt, pn), ('undefined4 *', 'param_1'))
        t = '\n'.join(body)
        self.assertNotIn('0x78bc', t)
        self.assertIn('iVar1 = param_1[3];', t)
        self.assertNotIn('return', t)

    def test_render(self):
        pre, body, pt, pn, _ = V.body_of(GH, 0x78BC, False)
        r = V.render('M', 'C', pre, body, 'M:0x00000020', 'M:0x00000040', 'dtor', pt, pn)
        self.assertIn('//! M:0x00000020 _ZN1CD1Ev', r)
        self.assertIn('//! M:0x00000040 _ZN1CD0Ev', r)
        self.assertIn('C::~C() {', r)
        self.assertIn('undefined4 * param_1 = (undefined4 *)this;', r)



MI = '''extern s32 data_M_00001248;
extern "C" void sub_M_00000C68(u8 *arg0) {
    s32* p_data_M_000011485 = &data_M_00001248;
    M2C_FIELD(arg0, s32 **, 0) = &(*p_data_M_000011485);
    M2C_FIELD(arg0, u8 **, 0x74) = (u8 *) (&(*p_data_M_000011485) + 0x40);
    sub_M_000002C0(arg0);
    sub_M_000002C8(arg0);
    sub_M_000002D0(arg0);
}
'''


class TMI(unittest.TestCase):
    def setUp(self):
        sp = importlib.util.spec_from_file_location('vtdtor_mi', str(Path(__file__).resolve().parent / 'vtdtor_mi.py'))
        self.M = importlib.util.module_from_spec(sp); sp.loader.exec_module(self.M)

    def test_body(self):
        pre, body, stub = self.M.body_of(MI, 0x1248, 0x74)
        self.assertEqual(stub, 0x2D0)
        self.assertEqual([l.strip() for l in body if l.strip()], ['sub_M_000002C0(arg0);', 'sub_M_000002C8(arg0);'])

    def test_refused(self):
        self.assertEqual(self.M.body_of(MI.replace('0x74) =', '0x70) ='), 0x1248, 0x74), 'vptr stores 1/0')
        self.assertEqual(self.M.body_of(MI.replace('    sub_M_000002D0(arg0);\n', '    x = 1;\n'), 0x1248, 0x74),
                         'no base destructor call last')


class TBase(unittest.TestCase):
    def test_base_dtor_at(self):
        bc = V.by_class_of()
        # UIView's D1 (code.bin 0033E2D8) behind DllDialogCommon's import stub 0x2D0
        self.assertTrue(V.base_dtor_at('DllDialogCommon', 'Unk_main_vtable_005DCCE8', 0x2D0, bc))
        # GameEvent's dtor, not the header base 00002818's (its D1 is DllFieldEventEntranceIn:0xAA0)
        self.assertFalse(V.base_dtor_at('DllFieldEventEntranceIn', 'Unk_DllFieldEventEntranceIn_vtable_00002818', 0x1A0, bc))
        self.assertTrue(V.base_dtor_at('DllFieldEventEntranceIn', 'Unk_DllFieldEventEntranceIn_vtable_00002818', 0xAA0, bc))


class TPrelude(unittest.TestCase):
    def test_unused_helper_dropped(self):
        pre = ['static inline u32 M2C_ror(u32 x, u32 s) { return x; }', '#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))']
        self.assertEqual(V.clean_prelude(pre, ['    f(arg0);']), pre[1:])
        self.assertEqual(V.clean_prelude(pre, ['    y = ROTATE_RIGHT(a, 3);']), pre)


if __name__ == '__main__':
    unittest.main()
