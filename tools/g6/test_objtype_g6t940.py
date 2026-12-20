"""objtype tests (g6t940): python3 -I tools/g6/test_objtype_g6t940.py   (synthetic headers, no game data)"""
import importlib.util, collections
from pathlib import Path
spec = importlib.util.spec_from_file_location('objtype', Path(__file__).with_name('objtype.py'))
ot = importlib.util.module_from_spec(spec); spec.loader.exec_module(ot)

ot._H.update({
    'Base': {'path': 'Base.h', 'bases': [], 'slots': {2: ('virtual void', 'u32 a1'), 3: ('virtual s32', '')}, 'fields': {}, 'vorder': ['~Base', 'vf2', 'vf3']},
    'Der': {'path': 'Der.h', 'bases': ['Base'], 'slots': {4: ('virtual void', ''), 5: ('virtual u8', 'u32 a1')}, 'fields': {0x10: 'Base'}, 'vorder': ['~Der', 'vf2', 'vf4', 'vf5']},
    'Other': {'path': 'Other.h', 'bases': [], 'slots': {2: ('virtual void', 'u32 a1')}, 'fields': {}, 'vorder': ['vf0', 'vf1', 'vf2']},
    'Hand': {'path': 'Hand.h', 'bases': [], 'slots': {6: ('virtual void', ''), 7: ('virtual void', '')}, 'fields': {}, 'vorder': ['~Hand', 'vf6', 'vf7']},
})
ot._E.update({('main', 0x100): {0: 'Der'}, ('main', 0x200): {0: 'Other'}, ('main', 0x300): {1: 'Base'}})
SITE = 'M2C_FIELD(M2C_FIELD(%s, u8 **, 0), %s, %s)(%s)'


def run(body, where='0x00000100'):
    st = collections.Counter()
    t = '#include "types.h"\nvoid f(u8 *arg0, u8 *arg1) {\n' + body + '}\n'
    t2, n, seen = ot.rewrite(t, where, st)
    return t2, n, st


def test_param_method():   # arg0 of a method of Der: slot 2 comes from its base, header included
    t, n, st = run('    ' + SITE % ('arg0', 'void (**)(u8 *, u32)', '8', 'arg0, 5') + ';\n')
    assert n == 1 and 'reinterpret_cast<Der *>(arg0)->vf2(5);' in t and '#include "Der.h"' in t, t


def test_field_of_typed():   # temp = arg0->m_10 (Base *) -> temp->vf3()
    t, n, st = run('    u8 *temp;\n    s32 r;\n    temp = M2C_FIELD(arg0, u8 **, 0x10);\n    r = ' + SITE % ('temp', 's32 (**)(u8 *)', '0xC', 'temp') + ';\n')
    assert n == 1 and 'reinterpret_cast<Base *>(temp)->vf3()' in t, t


def test_deref_form():   # o = arg0->m_10 loaded as u8 ***; M2C_FIELD(*o, ...)(o) is a call on o
    t, n, st = run('    u8 **temp;\n    s32 r;\n    temp = M2C_FIELD(arg0, u8 ***, 0x10);\n    r = M2C_FIELD(*temp, s32 (**)(u8 **), 0xC)(temp);\n')
    assert n == 1 and 'r = reinterpret_cast<Base *>(temp)->vf3();' in t, t


def test_refusals():
    # untyped object (no evidence in an unknown function)
    t, n, st = run('    ' + SITE % ('arg0', 'void (**)(u8 *)', '8', 'arg0') + ';\n', where='0x00000999')
    assert n == 0 and st['untyped'] == 1
    # arity differs from the header slot
    t, n, st = run('    ' + SITE % ('arg0', 'void (**)(u8 *)', '8', 'arg0') + ';\n')
    assert n == 0 and st['arity_differs'] == 1
    # void slot used as a value
    t, n, st = run('    if (' + SITE % ('arg0', 's32 (**)(u8 *)', '0x10', 'arg0') + ' != 0) { }\n')
    assert n == 0 and st['void_used_as_value'] == 1
    # an integer object is never cast to a pointer
    t, n, st = run('    s32 v;\n    v = 0;\n    ' + SITE % ('v', 'void (**)(s32, u32)', '8', 'v, 1') + ';\n', where='0x00000300')
    assert n == 0, t
    # two unrelated classes disagree -> no class
    assert ot.one({'Der': {'param'}, 'Other': {'passed'}}) is None and ot.one({'Der': {'a'}, 'Base': {'b'}}) == 'Der'


def test_type_kinds():   # s8 vs u8 return / u8 vs u32 param change the extensions: refused
    t, n, st = run('    s32 r;\n    r = ' + SITE % ('arg0', 's8 (**)(u8 *, u8)', '0x14', 'arg0, 1') + ';\n')
    assert n == 0 and st['return_type_differs'] == 1, st
    t, n, st = run('    s32 r;\n    r = ' + SITE % ('arg0', 'u8 (**)(u8 *, u8)', '0x14', 'arg0, 1') + ';\n')
    assert n == 0 and st['param_type_differs'] == 1, st
    t, n, st = run('    s32 r;\n    r = ' + SITE % ('arg0', 'u8 (**)(u8 *, s32)', '0x14', 'arg0, 1') + ';\n')
    assert n == 1, st
    assert ot.same_kind('u8 *', 'Der *') and ot.same_kind('s32', 'u32') and not ot.same_kind('s8', 'u8')


def test_layout():   # a hand header's vfN names that are not their slot numbers are refused
    assert ot.layout('Der') == ['~', '~', 'vf2', 'vf3', 'vf4', 'vf5'] and ot.slot_of('Der', 3) == 'Base'
    assert ot.layout('Hand') == ['~', '~', 'vf6', 'vf7'] and ot.slot_of('Hand', 7) is None and ot.slot_of('Hand', 6) is None
    ot.NDEF['Twice'] = 2; ot._H['Twice'] = dict(ot._H['Other']); ot._H['Kid'] = dict(ot._H['Other'], bases=['Twice'])
    assert ot.slot_of('Twice', 2) is None and ot.slot_of('Kid', 2) is None    # a class with two header definitions


def test_callers():   # two callers pass a Der to arg1 of 0x400: its arg1 becomes Der; a disagreeing caller cancels 0x500
    A = '#include "types.h"\nvoid f(u8 *arg0) {\n    sub_main_00000400(0, arg0);\n    sub_main_00000500(arg0);\n}\n'
    B = '#include "types.h"\nvoid g(Other *o) {\n    sub_main_00000500(o);\n}\n'
    n = ot.callers_pass(texts=[('0x00000100', A), ('0x00000999', B)])
    assert ot._E[('main', 0x400)] == {1: 'Der'} and ('main', 0x500) not in ot._E, (n, ot._E.get(('main', 0x500)))


def test_ghidra():   # param_1 is arg0 (a Der method); an int object is refused
    t = '#include "types.h"\nvoid f(int *param_1, int param_2) {\n  (**(code **)(*param_1 + 8))(param_1,5);\n}\n'
    t2, n, seen = ot.rewrite(t, '0x00000100')
    assert n == 1 and 'reinterpret_cast<Der *>(param_1)->vf2(5);' in t2, t2
    t = '#include "types.h"\nvoid f(int *param_1) {\n  (**(code **)(*(u8 **)param_1 + 8))(param_1,5);\n}\n'
    assert 'reinterpret_cast<Der *>(param_1)->vf2(5);' in ot.rewrite(t, '0x00000100')[0]    # lp64fix's form
    t = '#include "types.h"\nvoid f(int param_1) {\n  (**(code **)(*param_1 + 8))(param_1,5);\n}\n'
    assert ot.rewrite(t, '0x00000100')[1] == 0


def test_decl_direct():   # an object already declared Der * is called directly
    t, n, st = run('    Der *d;\n    d = 0;\n    ' + SITE % ('d', 'void (**)(Der *)', '0x10', 'd') + ';\n', where='0x00000999')
    assert n == 1 and 'd->vf4();' in t and 'reinterpret_cast' not in t, t


for k, f in list(globals().items()):
    if k.startswith('test_'):
        f()
print('objtype tests ok')
