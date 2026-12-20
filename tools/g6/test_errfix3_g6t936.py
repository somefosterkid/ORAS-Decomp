#!/usr/bin/env python3
"""g6t936 tests: errfix3 operator delete (#20 _ZdlPv, #304) and extern-table (#75/#142) candidates, and the repair_batch hook."""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import errfix3 as e


def main():
    c = e.candidates(20, 'identifier "_ZdlPv" is undefined', '  _ZdlPv(p);', '')
    assert c and c[0][2] == '  operator delete(p);', c
    c = e.candidates(304, 'no instance of overloaded function "operator delete" matches the argument list', '  operator delete(iVar2);', '')
    assert c and c[0][2] == '  operator delete((void *)(iVar2));', c
    assert not e.candidates(304, 'no instance of overloaded function "operator delete" matches', '  operator delete((void *)(x));', '')
    text = 'extern float data_00484C5C;\nvoid f() {\n  a = *data_00484C5C;\n}\n'
    c = e.candidates(75, 'operand of "*" must be a pointer', '  a = *data_00484C5C;', text)
    assert c and c[0][1] == 'decl' and c[0][2] == 'data_00484C5C', c
    c = e.candidates(142, 'expression must have pointer-to-object type', '  b = data_00484C5C[1];', text)
    assert c and c[0][1] == 'decl', c
    assert not e.candidates(75, 'operand of "*" must be a pointer', '  a = *other;', text)
    assert hasattr(e, 'repair_batch')
    print('errfix3 g6t936 tests ok')


main()
