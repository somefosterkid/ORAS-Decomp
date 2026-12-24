#!/usr/bin/env python3
"""g6t1540 tests: errfix3 struct slot, missing member, double declaration, pointer-as-float, array extern, indirect call."""
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import errfix3 as e

def segs(code, msg, seg): return [c[2] for c in e.candidates(code, msg, seg, "") if c[1] == 'seg']
def test_slot_store():
    lg = '"a.cpp", line 4: Error:  #349: no operator "=" matches these operands\n            operand types are: Vec3 = float\n'
    ln, code, msg = e.errs_of(lg)[0]
    assert segs(code, msg, '    sp0 = 0.0f;') == ['    M2C_FIELD(&sp0, f32 *, 0) = 0.0f;']
def test_slot_read():
    m = 'no suitable conversion function from "Vec3" to "s32" exists'
    assert segs(413, m, '  x = (s32) sp0;') == ['  x = M2C_FIELD(&sp0, s32 *, 0);']
    assert segs(413, m, '  x = (s32) f(a);') == []
def test_vptr():
    assert segs(135, 'class "A" has no member "__vptr_74"', '  f(&p->__vptr_74);') == ['  f(&M2C_FIELD(p, u8 **, 0x74));']
    assert segs(135, 'class "A" has no member "_pad13D"', '  v = self->_pad13D[1];') == ['  v = M2C_FIELD(self, u8 *, 0x13E);']
    assert segs(135, 'class "A" has no member "m_4"', '  v = p->m_4;') == []
def test_dup_decl():
    assert segs(147, 'x', 'extern "C" T data_1;') == ['']
    assert segs(338, 'x', 'extern "C" void f(int a) {') == []
def test_float_pointer():
    assert segs(171, 'invalid type conversion', '  p = (A *) (M2C_FIELD(q, f32 *, 0x17C));') == ['  p = M2C_FIELD(q, A **, 0x17C);']
    assert segs(171, 'x', '  f = (f32) p;') == []
def test_array_extern():
    assert '  v = data_X[i].m;' in segs(852, 'x', '  v = (&data_X)[i].m;')
def test_indirect_call_args_not_types():
    m = 'argument of type "void *" is incompatible with parameter of type "u8 *"'
    c = segs(167, m, '  M2C_FIELD(t, s32 (**)(u8 *), 0x10)(t);')
    assert c == ['  M2C_FIELD(t, s32 (**)(u8 *), 0x10)((u8 *)(t));'], c

if __name__ == '__main__':
    n = 0
    for k, v in sorted(globals().items()):
        if k.startswith('test_'): v(); n += 1
    print('errfix3 g6t1540 tests ok', n)
