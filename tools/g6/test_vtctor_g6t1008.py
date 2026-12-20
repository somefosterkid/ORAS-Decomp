"""g6t1008: vtctor rewrites a heap-new + hand vptr store into 'new (heap) Cls(args)' only when sound.
Run: python3 -I tools/g6/test_vtctor_g6t1008.py"""
import importlib.util
from pathlib import Path
spec = importlib.util.spec_from_file_location('vtctor', str(Path(__file__).resolve().parent / 'vtctor.py'))
vt = importlib.util.module_from_spec(spec); spec.loader.exec_module(vt)

HEAD = '#include "types.h"\n//! 0x00100000 sub_main_00100000\nextern "C" void sub_main_00100000(u8 *temp_r7, s32 n) {\n    Unk_main_vtable_005D47C0 *var_r0_2;\n'


def site(body, heap='temp_r7'):
    return HEAD + ('    var_r0_2 = (Unk_main_vtable_005D47C0 *)(sub_main_001235A8(0x20U, %s));\n' % heap) + \
        '    if (!(var_r0_2 == 0)) {\n' + body + '    }\n}\n'


GOOD = ('        var_r0_2 = (Unk_main_vtable_005D47C0 *) _ZN24Unk_main_vtable_005D47C0C1EPv(var_r0_2, (s32) temp_r7);\n'
        '        M2C_FIELD(var_r0_2, s32 *, 0x18) = 0;\n'
        '        M2C_FIELD(var_r0_2, u8 **, 0) = &data_005DF510;\n'
        '        M2C_FIELD(var_r0_2, s32 *, 0x1C) = 0;\n')


def test_rewrites_inline_derived_ctor():
    hs = {}
    t, n, w = vt.rewrite(site(GOOD), 'code.bin', hs)
    assert n == 1, w
    assert 'new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);' in t
    assert 'data_005DF510' not in t and '_ZN24' not in t.split('{', 1)[1]
    assert '#include "HeapNew.h"' in t and '#include "Unk_main_vtable_005DF510.h"' in t
    h = list(hs.values())[0]
    assert 'Unk_main_vtable_005DF510(void* heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(0) {}' in h


def test_refuses_other_inits():   # the header ctor already has 0/0: a site storing 5 is skipped, not merged
    t, n, w = vt.rewrite(site(GOOD.replace('0x1C) = 0', '0x1C) = 5')), 'code.bin', {})
    assert n == 0 and w['has another ctor'] == 1, w


def test_refuses_block_with_call():
    t, n, w = vt.rewrite(site(GOOD + '        sub_main_00123456(var_r0_2);\n'), 'code.bin', {})
    assert n == 0 and w['block holds other statements'] == 1, w


def test_refuses_int_heap():
    t, n, w = vt.rewrite(site(GOOD, heap='n'), 'code.bin', {})
    assert n == 0 and w['heap not a pointer'] == 1, w


def test_refuses_missing_base_ctor():   # RTTI says GameEvent is the base: no base ctor call, no rewrite
    body = ''.join(l + '\n' for l in GOOD.split('\n') if l and '_ZN24' not in l)
    t, n, w = vt.rewrite(site(body), 'code.bin', {})
    assert n == 0 and w['has base'] == 1, w


def test_refuses_not_operator_new():
    t, n, w = vt.rewrite(site(GOOD).replace('sub_main_001235A8', 'sub_main_00200000'), 'code.bin', {})
    assert n == 0 and w['not operator new'] == 1, w


GOTO = HEAD.replace('Unk_main_vtable_005D47C0 *var_r0_2;', 'Unk_main_vtable_005D47C0 *temp_r0_10;\n    Unk_main_vtable_005D47C0 *temp_r0_11;\n    s32 var_r5_5;') + \
    """    temp_r0_10 = (Unk_main_vtable_005D47C0 *)(sub_main_001235A8(0x2CU, temp_r7));
    if (!(temp_r0_10 != 0)) {
      var_r5_5 = 0;
      goto block_79;
    }
    temp_r0_11 = _ZN24Unk_main_vtable_005D47C0C1EPv(temp_r0_10, (s32) temp_r7);
    var_r5_5 = temp_r0_11;
    M2C_FIELD(temp_r0_11, s32 **, 0) = &data_005DEE64;
    M2C_FIELD(temp_r0_11, s32 *, 0x20) = 0;
block_79:
    if (!(var_r5_5 != 0)) { return; }
    M2C_FIELD(temp_r7, s32 *, 0x18) = var_r5_5;
}
"""


def test_goto_shape_retypes_int_temp():   # m2c's inverted guard + an s32 temp that holds the object
    t, n, w = vt.rewrite(GOTO, 'code.bin', {})
    assert n == 1, w
    assert 'var_r5_5 = new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DEE64(temp_r7);' in t
    assert 'Unk_main_vtable_005DEE64 *var_r5_5;' in t and 'M2C_FIELD(temp_r7, void **, 0x18) = var_r5_5;' in t
    assert 'data_005DEE64' not in t.split('{', 1)[1]


def test_goto_shape_refuses_int_arith():   # an int temp used in arithmetic stays an int: no rewrite
    t, n, w = vt.rewrite(GOTO.replace('M2C_FIELD(temp_r7, s32 *, 0x18) = var_r5_5;', 'M2C_FIELD(temp_r7, s32 *, 0x18) = var_r5_5 + 4;'), 'code.bin', {})
    assert n == 0 and w['target not a declared pointer'] == 1, w


def _meaning():
    sp = importlib.util.spec_from_file_location('meaning', str(Path(__file__).resolve().parent / 'meaning.py'))
    me = importlib.util.module_from_spec(sp); sp.loader.exec_module(me)
    return me


def test_meaning_reads_inline_ctor_new():   # guard: the rewritten site means what the hand stores meant
    me = _meaning()
    old = site(GOOD)
    new, n, w = vt.rewrite(old, 'code.bin', {})
    assert n == 1
    assert me.compare(old, new, '0x00100000')[0] == 'same', me.compare(old, new, '0x00100000')


def test_meaning_refuses_other_member_stores():   # the header ctor stores m_18/m_1c: a draft that stored 0x24 differs
    me = _meaning()
    old = site(GOOD.replace('0x1C) = 0', '0x24) = 0'))
    new = site(GOOD).replace(GOOD, '')
    new = HEAD + '    var_r0_2 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);\n}\n'
    assert me.compare(old, new, '0x00100000')[0] != 'same'


def test_switch_arm_shape():   # 'if (X == 0) goto L; X = Base(X); vptr; goto L;' keeps the goto
    t = HEAD + """    var_r0_2 = (Unk_main_vtable_005D47C0 *)(sub_main_001235A8(0x20U, temp_r7));
    if (var_r0_2 == 0) goto block_9;
""" + GOOD + """        goto block_9;
block_9:
    return;
}
"""
    t2, n, w = vt.rewrite(t, 'code.bin', {})
    assert n == 1, w
    assert 'var_r0_2 = (Unk_main_vtable_005D47C0 *) new ((Unk_main_Heap *) temp_r7) Unk_main_vtable_005DF510(temp_r7);\n        goto block_9;' in t2.replace('    var_r0_2 = (Unk', '    var_r0_2 = (Unk'), t2


def test_unhoist_and_pure_line():   # a hoisted vtable temp and a scheduled pure local in the block
    t = site(GOOD.replace('&data_005DF510', 'spC') + '        temp_r6 = temp_r7 + 0x5C;\n')
    t = t.replace('    Unk_main_vtable_005D47C0 *var_r0_2;', '    Unk_main_vtable_005D47C0 *var_r0_2;\n    u8 *spC;\n    u8 *temp_r6;\n    spC = &data_005DF510;')
    t2, n, w = vt.rewrite(t, 'code.bin', {})
    assert n == 1, w
    assert 'spC' not in t2 and 'Unk_main_vtable_005DF510(temp_r7);\n    temp_r6 = temp_r7 + 0x5C;' in t2, t2


if __name__ == '__main__':
    k = 0
    for name, f in sorted(globals().items()):
        if name.startswith('test_'):
            f(); k += 1
    print('ok', k)
