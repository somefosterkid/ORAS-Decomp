"""g6t972: meaning guard (gamemeaning / calltax) round 9: counted loops vs unrolled calls, calls laid out in another
address order, predicated / chained sp copies. Synthetic ARM words only (no game bytes).

  python3 -I tools/g6/test_guardfalse9_g6t972.py
"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


calltax = load("calltax")
gm = load("gamemeaning")


def code(*ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


def bl(i, t):
    """bl at word I to word T"""
    return 0xEB000000 | ((t - i - 2) & 0xFFFFFF)


def b(i, t, cond=0xE):
    return (cond << 28) | 0x0A000000 | ((t - i - 2) & 0xFFFFFF)


POP = 0xE8BD8FF0        # pop {r4-r11, pc}
NOP = 0xE1A00000


def loop(n, inc=0xE28AA001, init=0xE3A0A000, cond=0xB, reg=0xA):
    """mov sl, #0 / L: mov r1, sl / bl X / add sl, sl, #1 / cmp sl, #N / blt L / pop"""
    ws = [init, 0xE1A0100A, bl(2, 40), inc, 0xE350_0000 | (reg << 16) | n, b(5, 1, cond), POP]
    return code(*ws)


def test_loop_reps():
    assert calltax.loop_reps(loop(6)) == {8: 6}
    assert calltax.loop_reps(loop(3, cond=0x3)) == {8: 3}          # blo
    assert calltax.loop_reps(loop(6, inc=0xE28AA002)) == {}          # step 2: not a plain count
    assert calltax.loop_reps(loop(6, init=0xE3A0A001)) == {}         # starts at 1
    assert calltax.loop_reps(loop(6, reg=0x1, inc=0xE2811001, init=0xE3A01000)) == {}     # r1: a call clobbers it


def test_loop_exit_refused():
    # a break out of the body (beq past the loop): the count is not static
    ws = [0xE3A0A000, 0xE3500000, b(2, 8, 0x0), bl(3, 40), 0xE28AA001, 0xE35A0006, b(6, 1, 0xB), POP, POP]
    assert calltax.loop_reps(code(*ws)) == {}


def test_expand():
    calls = [(0, "a"), (8, "f"), (20, "z")]
    assert calltax.expand(calls, {8: 3}) == [(0, "a"), (8, "f"), (8, "f"), (8, "f"), (20, "z")]


def test_nind_loop():
    ws = [0xE3A0A000, 0xE12FFF31, 0xE28AA001, 0xE35A0004, b(4, 1, 0xB), POP]
    c = code(*ws)
    assert gm._nind(c) == 1 and gm._nind(c, calltax.loop_reps(c)) == 4


def edges_of(ws, keys):
    return gm._call_edges(code(*ws), keys)


def test_call_edges_layout_free():
    # A: if (c) { f(); } g(); h()  with the f arm inline / out of line at the end
    inline = [0xE3500000, b(1, 3, 0x0), bl(2, 60), bl(3, 61), bl(4, 62), POP]
    outl = [0xE3500000, b(1, 6, 0x1), bl(2, 61), bl(3, 62), POP, NOP, bl(6, 60), b(7, 2)]
    ki = {8: "f", 12: "g", 16: "h"}
    ko = {8: "g", 12: "h", 24: "f"}
    assert edges_of(inline, ki) == edges_of(outl, ko)
    # a real reorder (h before g) differs
    swap = {8: "f", 12: "h", 16: "g"}
    assert edges_of(inline, ki) != edges_of(inline, swap)
    # a dropped call differs
    drop = [0xE3500000, b(1, 3, 0x0), bl(2, 60), bl(3, 61), NOP, POP]
    assert edges_of(inline, ki) != edges_of(drop, {8: "f", 12: "g"})


def test_call_edges_jump_table():
    assert gm._call_edges(code(0xE79FF101, POP), {}) is None       # ldr pc, [pc, r1, lsl #2]


def test_pair_calls():
    dg = (set(), {}, [1, 2, 3], {}, 3, [0, 0, 0], [frozenset(), frozenset(), frozenset()])
    dm = (set(), {}, [3, 1, 2], {}, 3, [0, 0, 0], [frozenset(), frozenset(), frozenset()])
    out = gm._pair_calls(dg, dm, ["a", "b", "c"], ["c", "a", "b"])
    assert out[2] == [1, 2, 3]
    assert gm._pair_calls(dg, dm, ["a", "b", "c"], ["c", "a", "d"]) is dm        # another callee: unchanged


def test_expand_dec():
    dec = (set(), {}, [1, 2], {}, 2, [0, 0], [frozenset(), frozenset([1])])
    out, ks = gm._expand_dec(dec, [0, 8], {8: 3}, {0: "x"})
    assert out[2] == [1, 2, 2, 2] and ks == ["x", "<ind>", "<ind>", "<ind>"]


def stores_of(ws):
    return gm._wstores(gm.decode(code(*ws))[1])


def test_predicated_sp_copy():
    # addeq r0, sp, #8; stmeq r0, {r7, r8}: stack stores, no member stores of r0
    assert not stores_of([0x028D0008, 0x08800180, POP])
    # but 'addeq r0, sp, #8; stmne r0, {r7, r8}' stores through the incoming r0 when ne
    assert stores_of([0x028D0008, 0x18800180, POP])


def test_chained_sp_copy():
    # add r2, sp, #0x32; add r1, r2, #2; strh r3, [r1, #2]: a stack store
    assert not stores_of([0xE28D2032, 0xE2821002, 0xE1C130B2, POP])
    # a member store through r1 = r0 + 2 still counts
    assert stores_of([0xE2801002, 0xE1C130B2, POP])


if __name__ == "__main__":
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith("test_") and callable(f):
            f()
            n += 1
    print("ok", n)
