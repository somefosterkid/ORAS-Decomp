"""slotsig.plan on a fake objtype: unanimous arity raise accepted; split arity, pointer args, clash refused."""
import importlib.util, types
from pathlib import Path
spec = importlib.util.spec_from_file_location('slotsig', str(Path(__file__).with_name('slotsig.py')))
ss = importlib.util.module_from_spec(spec); spec.loader.exec_module(ss)


def fake():
    H = {'A': {'path': 'A.h', 'bases': [], 'slots': {3: ('void', ''), 4: ('void', 'u32 a1'), 5: ('void', '')}},
         'B': {'path': 'B.h', 'bases': ['A'], 'slots': {}}}
    ot = types.SimpleNamespace(headers=lambda: H, slot_of=lambda c, n: 'A' if n in H['A']['slots'] else None,
                               split_args=lambda s: [x.strip() for x in s.split(',')] if s else [])
    return ot


def v(slot, nargs, why, par, used=False, ret='s32', cls='B'):
    return {'cls': cls, 'slot': slot, 'nargs': nargs, 'why': why, 'par': par, 'used': used, 'ret': ret}


def test_plan():
    ot = fake()
    votes = [v(3, 1, 'arity_differs', ['s32']), v(3, 1, 'arity_differs', ['s32'], used=True),
             v(4, 2, 'arity_differs', ['u32', 'u8 *']),                        # pointer arg: skipped
             v(5, 1, 'arity_differs', ['s32']), v(5, 0, 'ok', [])]           # split: skipped
    rows, st = ss.plan(votes, ot, {})
    got = {(d, n): new for d, n, old, new, mem, nv in rows}
    assert got == {('A', 3): ('s32', 's32 a1')}
    assert st['pointer_or_mixed_param'] == 1 and st['split_arity'] == 2


def test_clash_through_derived_class():
    ot = fake()
    rows, st = ss.plan([v(3, 1, 'arity_differs', ['s32'])], ot, {'x.cpp': 'B *b; b->vf3();'})
    assert rows[0][3] is None and st['clash'] == 1


if __name__ == '__main__':
    test_plan(); test_clash_through_derived_class(); print('ok')
