"""fhier tests (g6t925): python3 -I tools/g6/test_fhier_g6t925.py   (synthetic RTTI, no game data)"""
import importlib.util, sys
from pathlib import Path
spec = importlib.util.spec_from_file_location('fhier', Path(__file__).with_name('fhier.py'))
fhier = importlib.util.module_from_spec(spec); spec.loader.exec_module(fhier)

PURE = 0x900
# type_infos: address -> (name, [(base ref, off)]); flags {at: [flag per base]} (2 public, 1 virtual)
CL = {0x10: ('A', []), 0x20: ('B', [(('here', 0x10), 0)]), 0x30: ('I', []),
      0x40: ('C', [(('here', 0x10), 0), (('here', 0x30), 8)]),
      0x50: ('J', []), 0x60: ('E1', [(('here', 0x50), 0)]), 0x70: ('E2', [(('here', 0x50), 0)]),
      0x80: ('Tag', []), 0x90: ('F', [(('here', 0x80), 0)]), 0xA0: ('G', [(('name', '_ZTI1X'), 0)]),
      0xB0: ('V', [(('here', 0x10), -12)])}
FL = {0x40: [2, 2], 0xB0: [3]}
VT = [  # (address, top, type_info ref, nslot, nthunk)
    (0x1000, 0, ('here', 0x10), 3, 0), (0x1100, 0, ('here', 0x20), 4, 0),
    (0x1200, 0, ('here', 0x40), 3, 0), (0x1240, -8, ('here', 0x40), 2, 0),
    (0x1300, 0, ('here', 0x60), 4, 0), (0x1400, 0, ('here', 0x70), 3, 0),
    (0x1500, 0, ('here', 0x90), 2, 0), (0x1600, 0, ('here', 0xA0), 1, 0), (0x1700, 0, ('here', 0xB0), 1, 0)]
SL = [[('here', 0x101), ('here', 0x104), ('here', PURE)],                       # A: D1 D0 pure
      [('here', 0x201), ('here', 0x204), ('here', 0x208), ('here', 0x20C)],    # B: own dtor, overrides 2, adds 3
      [('here', 0x401), ('here', 0x404), ('here', 0x408)],                     # C
      [('here', 0x410), ('far', "('static', 4097)")],                          # C's I part
      [('here', 0x601), ('here', 0x604), ('here', 0x700), ('here', 0x60C)],    # E1: slot 2 shared with E2
      [('here', 0x701), ('here', 0x704), ('here', 0x700)],                     # E2
      [('here', 0x801), ('here', 0x804)], [('here', 0x808)], [('here', 0x80C)]]
found = {'M': (CL, VT, FL, SL)}


def tikey(prog, ref, exports):
    return (prog, ref[1]) if ref[0] == 'here' else ('?', ref[1])


def run():
    T, st = fhier.graph(found, {}, tikey, lambda n: n)
    dt = {('M', a) for a in (0x100, 0x104, 0x200, 0x204, 0x600, 0x604)}   # E2's and C's destructors not labelled
    st2, pure = fhier.derive(T, pure=('M', PURE), dtors=dt)
    return T, st, st2


def main():
    T, st, st2 = run()
    ok = 0
    def eq(a, b, what):
        nonlocal ok
        assert a == b, '%s: %r != %r' % (what, a, b)
        ok += 1
    eq(fhier.tkey('M', ('here', 0x101)), ('M', 0x100), 'thumb bit cleared')
    eq(fhier.tkey('M', ('far', "('static', 4097)")), ('code.bin', 4096), 'far target of the static module')
    eq(T['B']['bases'], [('A', 0, True, False)], 'si base')
    eq(T['C']['bases'], [('A', 0, True, False), ('I', 8, True, False)], 'vmi bases')
    eq(T['V']['bases'], [('A', -12, True, True)], 'virtual base flag')
    eq((T['A']['nslot'], T['A']['evidence']), (3, 'vtable'), 'own vtable')
    eq((T['I']['nslot'], T['I']['evidence']), (2, 'secondary'), 'interface from the secondary vtable')
    eq((T['J']['nslot'], T['J']['evidence']), (3, 'shared'), 'vtable-less base: min of derived, shared target')
    eq((T['Tag']['nslot'], T['Tag']['evidence'], T['Tag']['bound']), (0, 'unknown', 2), 'tag base: nothing says polymorphic')
    eq(T['F']['pbase'], None, 'no primary base through an unknown base')
    eq(T['V']['pbase'], None, 'a virtual base is not the primary chain')
    eq(T['G']['bases'][0][0], '_ZTI1X', 'unresolved base keeps its symbol')
    eq(T['B']['slots'], [['A', 'B', 'D1'], ['A', 'B', 'D0'], ['A', 'B', 'fn'], ['B', 'B', 'fn']], 'B slots')
    eq(T['A']['slots'][2], ['A', 'A', 'pure'], 'pure slot')
    eq(T['C']['slots'][0][2], 'D1', 'destructor kind spreads over the slot family (C not labelled)')
    eq(T['C']['secslots'][8], [['I', 'C', 'fn'], ['I', 'C', 'fn']], 'secondary slots belong to I')
    eq(T['E1']['slots'][2], ['J', 'J', 'fn'], 'shared target: defined by the vtable-less base')
    eq(T['E1']['slots'][3], ['E1', 'E1', 'fn'], 'slot past the base bound is the class own')
    eq(T['E2']['slots'][1], ['J', 'E2', 'D0'], 'E2 destructor from the family')
    eq(fhier.slot_name(T['B']['slots'][0], 0), 'A::~A', 'destructor name')
    eq(fhier.slot_name(T['B']['slots'][3], 3), 'B::vf3', 'slot name')
    eq(fhier.iface_name('a::b::C<int, x::Y>'), 'Unk_iface_a_b_C_int_x_Y', 'interface header name')
    eq(fhier.leaf('a::b::C<int>'), 'C', 'leaf')
    print('test_fhier_g6t925: %d checks ok' % ok)


if __name__ == '__main__':
    main()


def test_hierbase_params():
    """hierbase.params_prefix / norm (g6t925): python3 -I tools/g6/test_fhier_g6t925.py runs these too"""
    spec2 = importlib.util.spec_from_file_location('hierbase', Path(__file__).with_name('hierbase.py'))
    hb = importlib.util.module_from_spec(spec2); spec2.loader.exec_module(hb)
    assert hb.norm('    virtual void vf2(u32 a1) = 0;  // slot 2', 'X') == 'virtual void vf2(u32 a1);'
    assert hb.norm('    virtual ~X() {}  // slots 0,1', 'X') == '~'
    assert hb.params_prefix('virtual void vf2();', 'virtual void vf2(u32 a1);')
    assert hb.params_prefix('virtual void vf2(u32 a1);', 'virtual void vf2(u32 a1, f32 f0);')
    assert not hb.params_prefix('virtual void vf2(u32 a1);', 'virtual void vf2(u32 a1);')          # equal: no rewrite
    assert not hb.params_prefix('virtual void vf2(f32 f0);', 'virtual void vf2(u32 a1, f32 f0);')  # not a prefix
    assert not hb.params_prefix('virtual u32 vf2();', 'virtual void vf2(u32 a1);')                 # return differs
    assert not hb.params_prefix('virtual void vf3();', 'virtual void vf2(u32 a1);')                # name differs
    assert not hb.params_prefix('virtual void vf2(@ *a);', 'virtual void vf2(@ *a, u32 b);')       # class-typed: left alone
    print('test_hierbase_params: 9 checks ok')


if __name__ == '__main__':
    test_hierbase_params()
