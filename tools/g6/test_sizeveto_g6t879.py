"""size veto (g6t879): a guessed class is dropped when the cluster is accessed past its sizeof; hard evidence keeps it.
run: python3 -I tools/g6/test_sizeveto_g6t879.py"""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import layoutunify_core as C, ownerclass as O

def P(a, i=0): return ('P', 'DllX', a, i)
cl = {'big': [P(0x100, 1), P(0x200, 1)], 'ok': [P(0x300)], 'derived': [P(0x400), P(0x500)], 'alloc': [P(0x600)]}
acc = {'big': {0: (4, 'i'), 0x210: (4, 'i')}, 'ok': {0: (4, 'i'), 12: (4, 'i')},
       'derived': {0x40: (1, 'i')}, 'alloc': {12: (4, 'i')}}
size = {'alloc': 16}
k = lambda a, i=0: (C.fkey('DllX', a), i)
hard = {k(0x400): {'Small'}, k(0x600): {'Small'}}
own = {k(0x100, 1): {'Small'}, k(0x300): {'Small'}, k(0x400): {'Small'}, k(0x500): {'Small'}, k(0x200, 1): {'NoSize'}}
G = {'Small': {'rtti': 'a::Small', 'ancestors': ['a::Base']}, 'Base': {'rtti': 'a::Base', 'ancestors': []},
     'Alien': {'rtti': 'b::Alien', 'ancestors': []}}
cl['mixed'] = [P(0x700), P(0x800)]; size['mixed'] = 4; acc['mixed'] = {0: (4, 'i')}
ctor = {k(0x600): {'Small', 'Base'}, k(0x700): {'Base'}, k(0x800): {'Alien'}}
assert C.one_chain({'Small', 'Base'}, G) and not C.one_chain({'Small', 'Alien'}, G)
bound = C.class_bounds(size, acc, cl, ctor, {'Other': {'sizeof32': 8}, 'Null': {'sizeof32': None}}, G)
assert bound == {'Small': 16, 'Base': 16, 'Other': 8}, bound     # the mixed cluster (unrelated ctors) bounds nothing
del bound['Base']
out, veto = C.size_veto(size, acc, cl, own, hard, bound)
assert dict(veto) == {k(0x100, 1): {'Small'}}, veto            # refuted: accessed at 0x210, sizeof 16
assert k(0x100, 1) not in out and out[k(0x200, 1)] == {'NoSize'}   # a class without a bound is never vetoed
assert out[k(0x300)] == {'Small'}                              # fits: kept
assert out[k(0x500)] == {'Small'}                              # a method of Small names the cluster: a derived class, kept
p = {'a': {'1': 'Small', '2': 'Keep'}, 'b': {'0': 'Small'}, 'c': {'0': 'Small'}}
assert O.unveto(p, {'a': {'1': ['Small']}, 'b': {'0': ['Small']}, 'c': {'0': ['Else']}}) == {'a': {'2': 'Keep'}, 'c': {'0': 'Small'}}
assert O.unveto(p, {}) is p
print("test_sizeveto_g6t879: ok")
