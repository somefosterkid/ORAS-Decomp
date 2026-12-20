"""tests for layoutunify (g6t833): python3 -I tools/g6/test_g6t833.py"""
import struct, sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import layoutunify as L, layoutunify_core as C


def test_union_merges_layouts_and_members():
    U = C.UF(); a = U.node('a'); b = U.node('b')
    U.access(a, 4, 4, 'u'); U.access(b, 8, 1, 's')
    ca = U.child(a, 4); cb = U.child(b, 4); U.access(ca, 0, 4, 'f')
    assert U.union(a, b)
    r = U.find(a)
    assert U.acc[r] == {4: (4, 'i'), 8: (1, 'i')}
    assert U.find(ca) == U.find(cb), "members at one offset of one object are one object"
    assert C.ftype(U, r, 4) == 'ptr' and C.ftype(U, r, 8) == 's8'


def test_union_refuses_other_layout():
    U = C.UF(); a = U.node('a'); b = U.node('b')
    U.access(a, 4, 4, 'u'); U.access(b, 4, 1, 'u')
    assert not U.union(a, b) and U.find(a) != U.find(b)
    c = U.node('c'); U.access(c, 6, 2, 'u')
    assert not U.union(a, c), "a u16 inside a u32"
    d = U.node('d'); U.size[d] = 8; e = U.node('e'); U.access(e, 12, 4, 'u')
    assert not U.union(d, e), "access past the allocation size"
    f = U.node('f'); U.access(f, 4, 4, 'f')
    assert U.union(a, f) and U.acc[U.find(a)][4] == (4, 'f'), "a float copied through an integer register stays a float"


def asm(words):
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    return L.analyze(Cs(CS_ARCH_ARM, CS_MODE_ARM), struct.pack('<%dI' % len(words), *words), 0, 0, 4 * len(words), 0, 0)


def test_analyze_param_member_and_pass():
    # push {r4, lr}; mov r4, r0; ldr r0, [r4, #8]; bl +0x100; ldrsh r1, [r4, #0x10]; add r0, r4, #0x20; bl +0x100; pop {r4, pc}
    s = asm([0xE92D4010, 0xE1A04000, 0xE5940008, 0xEB00003E, 0xE1D411F0, 0xE2840020, 0xEB00003B, 0xE8BD8010])
    assert s['acc'][(('a', 0), 8)] == [(4, 'u')] and s['acc'][(('a', 0), 16)] == [(2, 's')]
    p = {(x[2], x[3], x[4]) for x in s['passes']}
    assert (0, ('f', ('a', 0), 8), 0) in p, "the member pointer is the callee's argument"
    assert (0, ('a', 0), 32) in p, "the member object at +0x20"


def test_analyze_conditional_return_keeps_the_other_path():
    # cmp r1, #0; moveq r0, #1; bxeq lr; ldr r0, [r0, #4]; bx lr
    s = asm([0xE3510000, 0x03A00001, 0x012FFF1E, 0xE5900004, 0xE12FFF1E])
    assert (('a', 0), 4) in s['acc']
    assert (('f', ('a', 0), 4), 0) in s['rets']


def test_analyze_clears_at_join():
    # cmp r1, #0; beq L; mov r0, r2; L: ldr r0, [r0, #4]; bx lr   -> r0 is a0 or a2 at L: no access recorded
    s = asm([0xE3510000, 0x0A000000, 0xE1A00002, 0xE5900004, 0xE12FFF1E])
    assert not s['acc']


if __name__ == '__main__':
    n = 0
    for k, v in sorted(globals().items()):
        if k.startswith('test_'):
            v(); n += 1
    print("test_g6t833: %d passed" % n)
