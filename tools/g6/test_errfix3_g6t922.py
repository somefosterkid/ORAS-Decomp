#!/usr/bin/env python3
"""g6t922 tests: errfix3 site conversions (assignment, argument, comparison, numeric use, return, vararg) and refuse cases."""
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import errfix3 as e

T = '''//! 0x1 sub_main_1
extern "C" void f(int param_1, u8 *q);
extern "C" int g(...);
extern "C" u8 *sub_main_1(u8 *param_1,int b)
{
  int iVar1;
  void *p;
  return param_1;
}
'''
def segs(code, msg, seg): return [c[2] for c in e.candidates(code, msg, seg, T) if c[1] == 'seg']
def test_decl_scope():      # the callee's parameter name above must not hide the definition's own parameter
    assert e.decl_ty(T, 'param_1') == 'u8*' and e.decl_ty(T, 'p') == 'void*' and e.ret_ty(T) == 'u8 *'
def test_assign():
    m = 'a value of type "u8 *" cannot be assigned to an entity of type "int"'
    assert segs(513, m, '  iVar1 = param_1 + 4;') == ['  iVar1 = (int)(param_1 + 4);']
    assert segs(513, m, '  if ((iVar1 = f2(a,b), iVar1 != 0)) {')[0] == '  if ((iVar1 = (int)(f2(a,b)), iVar1 != 0)) {'
def test_assign_multiline_keeps_lines():
    m = 'a value of type "u8 *" cannot be assigned to an entity of type "int"'
    s = segs(513, m, '  iVar1 =\n       param_1;')[0]
    assert s.count('\n') == 1 and '(int)(param_1)' in s
def test_assign_refuses_function_type():
    assert segs(513, 'a value of type "int" cannot be assigned to an entity of type "int (*)(...)"', '  x = 1;') == []
def test_arg_ranks_declared_param_first():
    m = 'argument of type "int" is incompatible with parameter of type "u8 *"'
    c = e.candidates(167, m, '  f(iVar1, iVar1);', T)
    assert c[0][2] == '  f(iVar1, (u8 *)(iVar1));' and c[-1] == (('va', 'f'), 'va', 'f')
def test_vararg():
    t, ln = e.vararg(T, 'f')
    assert 'extern "C" void f(...);' in t and ln == 1 and e.vararg(T, 'g') is None and e.vararg(T, 'nosuch') is None
def test_cmp():
    m = 'operand types are incompatible ("u8 *" and "int")'
    assert segs(42, m, '  if ((param_1 == iVar1) && (b != 0)) {')[0] == '  if ((param_1 == (u8 *)(iVar1)) && (b != 0)) {'
    assert segs(42, m, '  x = p->m << 2;') == []        # -> and << are not comparisons
def test_numeric_use():
    c = segs(847, 'expression must have integral or enum type', '  b = (u8 *)param_1 & 3;')
    assert c[0] == '  b = (int)param_1 & 3;' and '((int)param_1)' in c[1]
    assert segs(847, 'x', '  b = iVar1 & 3;') == []       # an integer local is not a candidate
def test_void_base():
    assert segs(852, 'x', '  b = *(int *)(p + 4);') == ['  b = *(int *)(((u8 *)p) + 4);']
    assert segs(852, 'x', '  b = *(int *)(param_1 + 4);') == []
def test_return():
    assert segs(120, 'return value type does not match the function type', '  return iVar1;') == ['  return (u8 *)(iVar1);']
def test_region():
    L = ['  a = 1;', '  if ((x == 1) &&', '     (y == 2)) {', '    b = 2;']
    assert e.region(L, 3) == (1, 2) and e.region(L, 1) == (0, 0)
def test_codes_keep_rule():
    per = {5: {513: 1}, 6: {171: 2}}
    assert e.codes_in(per, 4, 5) == {513: 1, 171: 2} and 171 not in e.FIXABLE

if __name__ == '__main__':
    n = 0
    for k, v in sorted(globals().items()):
        if k.startswith('test_'): v(); n += 1
    print('errfix3 tests ok', n)
