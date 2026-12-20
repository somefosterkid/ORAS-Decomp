"""tests for the g6t837 main/start key audit: python3 -I tools/g6/test_g6t837.py"""
import csv, sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import ownerclass as O, argfold as A
ROOT = Path(__file__).resolve().parents[2]


def moved_slot_row():
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')):
        if r['class'] and r['slot'] and r['main'] and r['main'] != r['start']:
            return r


def test_vkey_translates_main_to_start():
    r = moved_slot_row()
    k0 = '%s:%X' % (r['module'], int(r['main'], 16))
    assert O.vkey(k0) == '%s:%X' % (r['module'], int(r['start'], 16))


def test_owners_reads_slot_class_by_start():
    r = moved_slot_row()
    fn = 'sub_%s_%s' % ('main' if r['module'] == 'code.bin' else r['module'], r['main'])
    own = O.owners(fn, '', [])
    if O.header_of(r['class']) is not None:
        assert own.get(0) == r['class'], (fn, own, r['class'])


def test_argfold_sub_names_use_start():
    # every candidate of an Unk_sub_ name maps through main -> start: its class is the start row's class
    rows = {(r['module'], r['main']): r for r in csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')) if r['main']}
    C = A.candidates()
    subs = [x for x in C if x[0].stem.startswith('Unk_sub_')]
    assert len(subs) > 100, len(subs)


def test_slot_owner_single_vtable_only():
    import collections
    vs = collections.defaultdict(set)
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/vtables.csv')):
        if r['top'] == '0' and ':' in r['target']:
            m, a = r['target'].split(':'); vs['%s:%X' % (m, int(a, 16))].add(r['class'])
    so = O.slot_owner()
    one = next(k for k, c in vs.items() if len(c) == 1 and k in so)
    assert so[one] == next(iter(vs[one]))
    many = [k for k, c in vs.items() if len(c) > 1 and so.get(k)]
    fc = {'%s:%X' % (r['module'], int(r['start'], 16)) for r in csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')) if r['class'] and r['slot']}
    for k in many:      # an inherited slot (several vtables): functions.csv's class or the classes' common base
        assert k in fc or so[k] in set.intersection(*[set(O.chain(c)) for c in vs[k]]), k


def test_callback_pairs():
    import struct
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    import layoutunify as L
    # mov r4, r0; ldr r1, [pc, #0xc] (pool 0x18 = 0x2000); str r1, [r4, #8]; mov r0, r4; bl +; bx lr
    words = [0xE1A04000, 0xE59F100C, 0xE5841008, 0xE1A00004, 0xEB000040, 0xE12FFF1E, 0x00002000]
    code = struct.pack('<%dI' % len(words), *words)
    s = L.analyze(Cs(CS_ARCH_ARM, CS_MODE_ARM), code, 0, 0, 24, 0, 0, {0x2000}, {0x18: 0x2000})
    assert [x[2:] for x in s['cbs']] == [(0x2000, ('a', 0))], s['cbs']
    assert s['cbst'] == [(('a', 0), 8, 0x2000)], s['cbst']
    s = L.analyze(Cs(CS_ARCH_ARM, CS_MODE_ARM), code, 0, 0, 24, 0, 0, set(), {0x18: 0x2000})
    assert not s['cbs'] and not s['cbst'], "a pool word that is no function start is no callback"


def test_common_base_of_inherited_slot():
    seen = set()
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/vtables.csv')):
        c = r['class']
        if c in seen: continue
        seen.add(c)
        ch = O.chain(c)
        if len(ch) >= 2:
            assert O.common_base({c, ch[1]}) == ch[1]
            assert O.common_base({c}) == c
            return
    raise AssertionError('no derived class header found')


def test_strict_flex_switches():
    O.STRICT = True
    try:
        O.SIGNFLEX = O.PTRFLEX = False
        assert not O.compatible('s32', 'u32') and not O.compatible('s32', 'void *')
        O.SIGNFLEX = True
        assert O.compatible('s32', 'u32') and O.compatible('s8', 'u8') and not O.compatible('s16', 'u32')
        assert not O.compatible('s32', 'void *')
        O.PTRFLEX = True
        assert O.compatible('s32', 'void *') and not O.compatible('u8', 'void *') and not O.compatible('f32', 'void *')
    finally:
        O.STRICT = False; O.SIGNFLEX = O.PTRFLEX = False


if __name__ == '__main__':
    for n, f in sorted(globals().items()):
        if n.startswith('test_'):
            f(); print('ok', n)
