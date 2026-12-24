"""g6t1144: two false refusals of the meaning guard (DllField:0x000BC3B0, DllBattle:0x0002D68C), each tested both ways"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import gamemeaning as g


def code(*ws):
    return struct.pack("<%dI" % len(ws), *ws)


NOPS = (0xE1A00000,) * 3
POP = 0xE8BD81F0                                        # pop {r4-r8, pc}


def split(add, off):
    """add r5, r4, #add ; 4 fillers ; ldrsb r1, [r5, #off] ; pop"""
    return code(0xE92D41F0, add, 0xE3A01001, 0xE3A02002, 0xE3A03003, 0xE1D510D0 | (off >> 4) << 8 | (off & 15), *NOPS, POP)


def test_split_address():
    game = split(0xE2845C02, 0x50)                      # add #0x200, [#0x50]
    assert g.cwrong(game, split(0xE2845E25, 0))[1] == 0         # add #0x250, [#0]: the same address
    assert g.cwrong(game, split(0xE2845F95, 0))[1] == 1         # add #0x254: another address
    assert g.cwrong(game, split(0xE2845E25, 4))[1] == 1         # +4 in the access
    # rD passed on as a value (mov r0, r5): the add immediate is compared as written
    pad = (0xE3A01001, 0xE3A02002, 0xE3A03003)
    ga = code(0xE2845C02, *pad, 0xE1D515D0, 0xE1A00005, *NOPS, POP)
    da = code(0xE2845E25, *pad, 0xE1D510D0, 0xE1A00005, *NOPS, POP)
    assert g.cwrong(ga, da)[1] == 1


def test_game_pool_zero_and_wrong_const():
    ldr = 0xE59F0000                                    # ldr r0, [pc]
    zero = code(ldr, 0xE12FFF1E, 0)                     # an unrelocated address word of the dump
    assert not g.decode(zero)[0]
    assert ("pool", 0x1234) in g.decode(code(ldr, 0xE12FFF1E, 0x1234))[0]      # a real literal stays


def test_mov0_not_discounted_twice():
    game = code(0xE2000000, 0xE12FFF1E)                 # and r0, r0, #0
    assert g.maskmovs(game, set(), {("mov", 0)}) == 0
    assert g.maskmovs(code(0xE20000FF, 0xE12FFF1E), set(), {("mov", 0xFF)}) == 1


def b(at, to, cond=14):
    return (cond << 28) | 0x0A000000 | ((to - at - 2) & 0xFFFFFF)


def arms(n, skip=(), calls=1):
    """cmp r1,#n; ... ldrlo pc table; default b; table; per arm 'mov r0,#k; b join'; join: ldr; blx r1; [b]; pop.
    SKIP arms branch past the call"""
    head = [0xE3510000 | n, 0xE1A05000, 0xE1A04002, 0xE1A03000, 0xE1A02000, 0x379FF101]
    tab = len(head) + 1
    first = tab + n
    join = first + 2 * n - 1                           # the last arm falls into the join
    end = join + 2
    ws = head + [b(len(head), join)] + [0] * n
    jt = {}
    for k in range(n):
        jt[(tab + k) * 4] = len(ws) * 4
        ws.append(0xE3A00000 | k)
        if k < n - 1:
            ws.append(b(len(ws), end if k in skip else join))
    ws += [0xE5901000, 0xE12FFF31, 0xE8BD81F0]
    return code(*ws), jt, {}


def layout(x, y, gmap=None, mmap=None):
    import calltax
    (gc, gj, _), (mc, mj, _) = x, y
    reps = [calltax.loop_reps(c) for c in (gc, mc)]
    return g.join_only_layout(gc, mc, reps[0], reps[1], gmap or {}, mmap or {}, gj, mj)


def test_jt_count_past_moves():
    c = arms(3)[0]
    assert g._jt_count(g._words(c), 5) == 3
    w = g._words(c)
    w[3] = 0xE3530000                                   # another compare in between: flags are not ours
    assert g._jt_count(w, 5) is None


def test_join_only_layout():
    merged = arms(4)
    assert layout(merged, arms(4))
    assert not layout(merged, arms(4, skip=(2,)))       # one arm does not call: refused
    assert not layout(merged, arms(5))                  # another switch


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
            print("ok", n)
