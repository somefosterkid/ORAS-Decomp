#!/usr/bin/env python3
"""g6t681 tests: errfix2 declaration retypes (global, callee param, array element, pointer element, cast) and refuse cases; fuzzytwin cooldown."""
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import errfix2, fuzzytwin

T = '''extern int data_1;
extern "C" void f(void* m, int b);
void g(void) {
  undefined4 a[4];
  undefined4 *p;
  int x;
  f(data_1, 3);
}
'''
def test_global():
    assert 'extern void *data_1;' in errfix2.apply(T, ('local', 'data_1', 'void *'), 0)
def test_param():
    t = errfix2.apply(T, ('param', 'f', 1, 'u8 *'), 0)
    assert 'f(void* m, u8 *)' in t
def test_array_elem():
    t = errfix2.apply(T, ('elem', 'a', 'u8 *', 'undefined4'), 0)
    assert 'u8 *a[4];' in t
def test_ptr_elem():
    t = errfix2.apply(T, ('elem', 'p', 'u8 *', 'undefined4'), 0)
    assert 'u8 **p;' in t
def test_elem_refuses_wrong_old():
    assert errfix2.apply(T, ('elem', 'a', 'u8 *', 'int'), 0) is None
def test_funcptr_refused():
    assert errfix2.apply(T, ('elem', 'a', 'void (*)(...)', None), 0) is None
    assert errfix2.apply(T, ('local', 'x', 'void (*)(...)'), 0) is None
def test_cast():
    t = 'void h(){\n  *(int *)(q + 4) = r;\n}\n'
    assert '*(u8 **)(q + 4) = r;' in errfix2.apply(t, ('cast', 2, 'u8 *'), 0)
def test_candidates_513():
    c = errfix2.candidates(513, 'a value of type "u8 *" cannot be assigned to an entity of type "int"', 'aiStack[2] = p + 4;', None, 1)
    assert ('elem', 'aiStack', 'u8 *', 'int') in c
def test_cooldown():
    rows = [['t', 'W1', 'fuzzytwin', 'differ', '1', 'k', 'GAME VERDICT: x']] * 3 + [['t', 'W2', 'fuzzytwin', 'differ', '1', 'k', 'GAME VERDICT: x']] * 2
    assert fuzzytwin.cooled_rows(rows) == {'W1'}
def test_cooldown_expires():
    old = ['2026-12-01T00:00:00', 'W1', 'fuzzytwin', 'differ', '1', 'k', 'GAME VERDICT: x']
    new = ['2026-12-17T23:00:00', 'W2', 'fuzzytwin', 'differ', '1', 'k', 'GAME VERDICT: x']
    now = __import__('time').mktime(__import__('time').strptime('2026-12-18T00:00:00', '%Y-%m-%dT%H:%M:%S'))
    assert fuzzytwin.cooled_rows([old] * 3 + [new] * 3, now=now) == {'W2'}
if __name__ == '__main__':
    n = 0
    for k, v in list(globals().items()):
        if k.startswith('test_'): v(); n += 1
    print('ok', n)
