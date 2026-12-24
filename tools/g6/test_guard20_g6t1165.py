"""g6t1160 / g6t1165: constants held in registers, linear addresses, call trees, call arguments by register, field loads in swapped
registers, offsets off a base known on one side: each rule tested both ways (the honest case passes, planted errors do not)"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import calltax
import gamemeaning as g

BL, RET, CALL, POP = 0xEB000000, 0xE12FFF1E, "f", 0xE8BD8010


def code(*ws):
    return struct.pack("<%dI" % len(ws), *ws)


def movi(d, k, cond=14): return cond << 28 | 0x03A00000 | d << 12 | k
def movr(d, m, cond=14, lsl=0): return cond << 28 | 0x01A00000 | d << 12 | lsl << 7 | m
def addi(d, n, k): return 0xE2800000 | n << 16 | d << 12 | k
def subi(d, n, k): return 0xE2400000 | n << 16 | d << 12 | k
def addr(d, n, m, lsl=0): return 0xE0800000 | n << 16 | d << 12 | lsl << 7 | m
def ldr(d, n, k): return 0xE5900000 | n << 16 | d << 12 | k
def ldrb(d, n, k): return 0xE5D00000 | n << 16 | d << 12 | k
def str_(d, n, k): return 0xE5800000 | n << 16 | d << 12 | k
def cmpr(n, m): return 0xE1500000 | n << 16 | m
def b(at, to, cond=14): return cond << 28 | 0x0A000000 | (to - at - 2) & 0xFFFFFF


def clamp(gw, mw, n):
    """arity distance of one call whose callee takes N registers"""
    dg, dm = g.decode(code(*gw)), g.decode(code(*mw))
    dg, dm = g._proto_clamp(None, dg, dm, [0x123480], [0x123480], slots=lambda a: n)
    return sum(g._ardist(x, y) for x, y in zip(dg[2], dm[2]))


def test_dropped_argument_behind_a_scratch_register():
    # 0x001EBE5C: 'mov r1, r2; mov r0, #0x180; bl new' with r3 still holding a multiplier
    head = [0xE92D4010, movi(3, 7)]
    game = head + [movr(1, 2), movi(0, 0x60), BL, POP]
    assert clamp(game, game, 2) == 0
    assert clamp(game, head + [0xE1A00000, movi(0, 0x60), BL, POP], 2) == 1        # r1 dropped, r3 is no stand-in
    assert clamp(game, [0xE92D4010, movr(1, 2), movi(0, 0x60), BL, POP], 2) == 0   # no scratch r3 in the draft
    assert clamp(game, [0xE92D4010, movi(2, 7), movr(1, 2), movi(0, 0x60), BL, POP], 2) == 0        # another scratch register


def test_clamp_equal_counts_other_registers():
    game = [0xE92D4010, movr(0, 4), movr(1, 5), BL, POP]
    assert clamp(game, [0xE92D4010, movr(0, 4), movr(3, 5), BL, POP], 2) == 1      # 2 pending on both sides, r1 is not one of ours


def test_held_constants():
    # 'movgt r3, #0x18' above 'ble exit', a constant kept across a loop, and its loss at a call / another path's value
    ws = [movi(5, 2), movi(3, 0x18, 12), b(2, 5, 13), addr(12, 3, 0, 4), RET, movr(1, 3), RET]
    kc = calltax.konst(ws)
    assert kc[3] == {5: 2, 3: 0x18} and kc[5] == {5: 2}
    assert calltax.kval(movr(1, 5, lsl=2), {5: 2}) == 8 and calltax.kval(movr(1, 5, lsl=2), {}) is None
    kc = calltax.konst([movi(1, 3), movi(5, 3), BL, movr(0, 5), RET])
    assert kc[3] == {5: 3}                                  # r1 does not survive the call
    kc = calltax.konst([movi(5, 1), b(1, 3, 0), movi(5, 2), movr(0, 5), RET])
    assert kc[3] == {}                                      # 2 on one path, 1 on the other


def stores(ws):
    return g._wstores(g.decode(code(*ws))[1])


def test_linear_address():
    # 0x00492960: base + i * 16 + 0x18, the constant first held in a register / added last
    game = [movi(3, 0x18), addr(12, 3, 1, 4), addr(2, 0, 12), str_(4, 2, 4), RET]
    ours = [addr(2, 0, 1, 4), addi(2, 2, 0x18), str_(4, 2, 4), RET]
    assert stores(game) == stores(ours)
    assert stores(game) != stores([addr(2, 0, 1, 4), addi(2, 2, 0x14), str_(4, 2, 4), RET])
    assert stores(game) != stores([addr(2, 0, 1, 4), str_(4, 2, 4), RET])


def test_base_after_call():
    # 0x001149B0: r4 = the returned pointer - 0x5a on both sides; a store off another object is not one off r4
    call = [0xFA000000, subi(4, 0, 0x5A)]
    game = call + [addi(5, 4, 0x80), str_(6, 5, 8), RET]
    assert stores(game) == stores(call + [str_(6, 4, 0x88), RET])
    assert stores(game) != stores([addi(5, 1, 0x80)] + call + [str_(6, 5, 8), RET])


PAD = [0xE0855006, 0xE0866007, 0xE0877008]


def ow(gw, mw, **k):
    return g.cwrong(code(*gw), code(*mw), **k)[1]


def test_swapped_loads():
    # DllContest:0x000129E0: field 8 indexes, field 0x34 is compared, each in the other's register in ours
    def f(a, c, base, val, mid=0xE0833007):
        return PAD + [ldr(4, 0, a), mid, ldr(12, 0, c)] + PAD + [addr(5, base, 2), ldrb(5, 5, 0xE9), cmpr(val, 5), RET]
    game = f(8, 0x34, 4, 12)
    assert ow(game, f(0x34, 8, 12, 4)) == 0                 # the uses follow the values
    assert ow(game, f(0x34, 8, 4, 12)) == 2                 # field 0x34 indexes, field 8 is compared: swapped fields
    assert ow(game, f(0x34, 0xC, 12, 4)) == 2               # another field
    m = movr(0, 7)                                          # the base changes between the loads: other objects' fields
    assert ow(f(8, 0x34, 4, 12, m), f(0x34, 8, 12, 4, m)) == 2


def test_swapped_arguments():
    f = lambda a, c: PAD + [ldr(0, 4, a), ldr(1, 4, c)] + PAD + [BL, POP]
    assert ow(f(4, 8), f(8, 4)) == 2                        # f(p->4, p->8) is not f(p->8, p->4)


def test_offset_off_a_number():
    # 'ldr r0, =table; add r1, r0, #0x34', the draft's pool word a plain number
    f = lambda k, v=0: [0xE59F0000 | 24, addi(1, 0, k)] + PAD + [str_(0, 4, 0), str_(1, 4, 4), POP, v]
    G = {32: 0xE5CD0}
    assert ow(f(0x34), f(0x34, 0xE5CD0), gpools=G, mpools={}) == 0          # the game's address as a number: the same field
    assert ow(f(0x24), f(0x48, 0xE5CD0), gpools=G, mpools={}) == 1          # 0x0032AEC0: the wrong table part
    assert ow(f(0x34), f(0x34, 0xE5C8C), gpools=G, mpools={}) == 1          # DllBattle:0x0005526C: another table's address
    assert ow(f(0x34), f(0x34, 0), gpools=G, mpools={}) == 1                # a zero for the address
    assert ow(f(0x34), [movi(0, 0)] + f(0x34)[1:], gpools=G, mpools={}) == 1
    assert ow(f(0x34), f(0x34), gpools=G, mpools={32: 0xE5C48}) == 1        # a symbol of another table


def tree(ws, names, mw, mnames):
    f = lambda w, n: {i * 4: k for i, k in zip([j for j, x in enumerate(w) if (x & 0x0F000000) == 0x0B000000], n)}
    return g.same_call_tree(code(*ws), code(*mw), f(ws, names), f(mw, mnames), {}, {})


def test_call_tree():
    # if (a) p(); else q(); r();   the game shares r, the draft has one per arm
    push, cmp0 = 0xE92D4010, 0xE3500000
    game = [push, cmp0, b(2, 5, 0), BL, b(4, 6), BL, BL, POP]
    ours = [push, cmp0, b(2, 6, 0), BL, BL, POP, BL, BL, POP]
    assert tree(game, "pqr", ours, "prqr")
    assert not tree(game, "pqr", ours, "prpr")              # the else arm calls p
    assert not tree(game, "pqr", ours, "qrpr")              # arms swapped
    neg = [push, cmp0, b(2, 6, 1), BL, BL, POP, BL, BL, POP]
    assert tree(game, "pqr", neg, "qrpr")                   # the test negated and the arms swapped: the same code
    assert not tree(game, "pqr", neg, "prqr")               # negated only
    bit = [push, 0xE3500001] + neg[2:]
    assert tree(game, "pqr", bit, "prqr")                   # a truth value tested against 1 instead of 0: not judged
    assert not tree(game, "pqr", [push, cmp0, b(2, 5, 0), BL, POP, BL, BL, POP], "pqr")     # r dropped after p


def test_inline_data():
    # 0x003E98F8: 'add r0, pc, #0' of a text after the return: its words are no calls
    ws = [0xE92D4010, 0xE28F0004, BL + 0x100, POP, 0xBB6C6C74, 0x0B000000]
    assert {16, 20} <= calltax.data_words(code(*ws))
    ws[3] = 0xE1A00000                                      # the word before falls through into it: code
    assert not {16, 20} & calltax.data_words(code(*ws))


def test_immediate_like_a_multiply():
    # 0x003EE5A8: 'mov r2, #0; strb r2, [r1]; add r2, r4, #0xb0; bl f' passes r4 + 0xb0, not 0; and 'mov r2, #0x90' is a constant
    im = lambda ws: g._kregs(g.decode(code(*ws))[6][0])
    assert im([movi(2, 0), str_(2, 1, 0), addi(2, 4, 0xB0), BL, POP]) == set()
    assert im([movi(2, 0x90), BL, POP]) == {2}
    assert im([movi(2, 0), str_(2, 1, 0), movi(2, 0xB0), BL, POP]) == {2}


if __name__ == "__main__":
    n = 0
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
            n += 1
    print("OK", n)
