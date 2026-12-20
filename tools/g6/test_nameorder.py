"""tests of tools/g6/nameorder.py (g6t771): python3 tools/g6/test_nameorder.py"""
import importlib.util
from pathlib import Path
spec = importlib.util.spec_from_file_location("nameorder", str(Path(__file__).resolve().parent / "nameorder.py"))
no = importlib.util.module_from_spec(spec); spec.loader.exec_module(no)

# classes in name order: a::A < a::B < a::C < b::D ; E derives from A (holds A's slot too)
G = {k: {'rtti': r, 'ancestors': anc} for k, r, anc in [
    ('KA', 'a::A', []), ('KB', 'a::B', []), ('KC', 'a::C', []), ('KD', 'b::D', []), ('KE', 'a::E', ['a::A'])]}
order = ['KA', 'KA', 'KA', 'KB', 'KB', 'KC', 'KC', 'KC', 'KD', 'KD', 'KD', 'KD']
fn, vt = [], []
addr = 0x100
for i, c in enumerate(order):
    fn.append({'module': 'M', 'start': '%08X' % addr, 'kind': '-'})
    vt.append({'module': 'M', 'top': '0', 'class': c, 'slot': str(i), 'target': 'M:%08X' % addr})
    if i == 0:   # shared slot: A and its derived E hold it -> owner A
        vt.append({'module': 'M', 'top': '0', 'class': 'KE', 'slot': '0', 'target': 'M:%08X' % addr})
    fn.append({'module': 'M', 'start': '%08X' % (addr + 8), 'kind': '-'})   # an unowned function after each anchor
    addr += 16
fn.append({'module': 'M', 'start': '00000010', 'kind': '-'})     # before every anchor
fn.append({'module': 'M', 'start': '00000020', 'kind': 'stub'})  # stubs are skipped

t = no.build(fn, vt, G, W=1)
k = lambda a: ('M', a)
assert t[k(0x100)][0] == 'own' and t[k(0x100)][6] == 'KA', t[k(0x100)]          # root-most holder
assert t[k(0x108)][0] == 'weak', t[k(0x108)]                                       # no W pairs on the left
assert t[k(0x118)][0] == 'class' and t[k(0x118)][6] == 'KA', t[k(0x118)]         # between two A slots
assert no.prefix_str(t[k(0x118)][1]) == 'a::A'
b = t[k(0x128)]                                                                   # between A and B: namespace a
assert b[0] == 'prefix' and no.prefix_str(b[1]) == 'a', b
assert t[k(0x10)][0] == 'edge'
assert k(0x20) not in t
assert no.allows(t[k(0x118)], G, 'KA') is True and no.allows(t[k(0x118)], G, 'KB') is False
assert no.allows(b, G, 'KB') is True and no.allows(b, G, 'KD') is False
assert no.allows(t[k(0x10)], G, 'KA') is None
# a descent between neighbours (a new sorted group) proves nothing
vt2 = [dict(r) for r in vt]
vt2[7]['class'] = 'KA'          # slot 6 (a KC position) now an A: C > A descent
t2 = no.build(fn, vt2, G, W=1)
assert t2[k(0x100 + 16 * 6 + 8)][0] in ('boundary', 'weak'), t2[k(0x100 + 16 * 6 + 8)]
assert no.comps('N3btl11BtlvClusterE') == ('3btl', '11BtlvCluster')
assert no.comps('btl::BtlvCluster') == ('3btl', '11BtlvCluster')
# leave-one-out on the toy image: every proof holds
v = no.validate(fn, vt, G, 1)
assert not any('WRONG' in x for x in v), v
print('test_nameorder: ok')
