"""g6t976: meaning guard round 10: a pointer argument set early and read as a base before its call (armcc hoisted r0 = &m
above inlined loops), 1.0f stored through 'mov rX, #0x3F800000' vs a VFP pool / immediate, drafts spelled with header
inline helpers whose compiled residual equals the kept draft's. Synthetic ARM words only (no game bytes).

  python3 -I tools/g6/test_guardfalse10_g6t976.py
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


gm = load("gamemeaning")


def bl(i, t):
    return 0xEB000000 | ((t - i - 2) & 0xFFFFFF)


def code(*ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


def ar(words):
    return [gm._Ar(a, e) for a, e in zip(gm._arity_cfg(words), gm._arity_ext(words))]


GAME = [0xE1A00004, 0xE1A0100D, 0xE1A02004, bl(3, 40)]                   # mov r0, r4 / mov r1, sp / mov r2, r4 / bl
HOIST = [0xE2870010, 0xE2801004, 0xE1A02000, 0xE1A0100D, bl(4, 40)]      # add r0, r7, #16 / add r1, r0, #4 / mov r2, r0 / mov r1, sp / bl


def test_hoisted_pointer_arg():
    g, m = ar(GAME), ar(HOIST)
    assert [int(x) for x in m] == [2] and m[0].ext == 3
    assert gm._ardist(g[0], m[0]) == 0
    assert gm.dist(gm.decode(code(*GAME)), gm.decode(code(*HOIST)))["arity"] == 0


def test_dropped_arg_refused():
    # r0 never written since the previous call: the argument is gone, not hoisted
    drop = [0xE2871004, 0xE1A02007, 0xE1A0100D, bl(3, 40)]
    assert gm._ardist(ar(GAME)[0], ar(drop)[0]) == 1
    # r0 a temporary (ldr r0 / add r5, r5, r0): no pointer base, still one short
    temp = [0xE5940000, 0xE0855000, 0xE1A0100D, 0xE1A02004, bl(4, 40)]
    m = ar(temp)[0]
    assert m.ext == 2 and gm._ardist(ar(GAME)[0], m) == 1


def test_base_rewritten_drops():
    # r0 read as a base, then read as an operand (add r5, r5, r0): a temporary, not pending
    ws = [0xE2870010, 0xE2801004, 0xE0855000, 0xE1A0100D, 0xE1A02004, bl(5, 40)]
    assert ar(ws)[0].ext == 2


def test_vfp_one():
    one = gm._vpool_bits(code(0xEEB70A00))              # vmov.f32 s0, #1.0
    assert one == {0x3F800000}
    assert gm._vpool_bits(code(0xEEB00A00)) == {0x40000000}     # #2.0
    mov1 = 0xE3A025FE
    assert gm._imm(mov1) == 0x3F800000
    g = code(mov1, 0xE12FFF1E)
    ours = code(0xED9F0A00, 0xE12FFF1E, 0x3F800000)     # vldr s0, [pc, #0] -> the pool word 1.0f
    two = code(0xED9F0A00, 0xE12FFF1E, 0x40000000)      # 2.0f: another constant
    gc = {("mov", 0x3F800000)}
    assert gm.decode(ours)[0] >= {("vf", 0x3F800000)}
    assert gm.vmovs(g, ours, gc, {("vf", 0x3F800000)}) == 2          # the same 1.0f spelled mov / vldr: both keys cancel
    assert gm.vmovs(g, two, gc, {("vf", 0x40000000)}) == 0           # 2.0f: another constant


def test_float_const_new_refused():
    kinds = ("calls", "consts")
    o = base(consts=2, consts_x="[('vf', 1)]", vf_extra=[0x43000000])
    assert gm.verdict(o, dict(o, consts=1, consts_x="[]", vf_extra=[]), kinds) is None
    # nearer by count, but a float literal neither the game nor the kept draft has: a wrong argument
    assert gm.verdict(o, dict(o, consts=1, vf_extra=[0x42A2F983]), kinds) == "float consts new 42A2F983"


def base(**kw):
    d = {k: 0 for k in gm.KINDS}
    d.update(kw)
    return d


def test_shared_residual():
    kinds = ("calls", "consts", "farity", "stores")
    o = base(consts=1, farity=1, consts_x="[('pool', 0)]", farity_x="[1]")
    assert gm.verdict(o, dict(o), kinds) is None
    # same count, another wrong constant: refused
    n = dict(o, consts_x="[('mov', 7)]")
    assert gm.verdict(o, n, kinds).startswith("no refused kind nearer")
    # farity residual on another call: refused
    assert gm.verdict(o, dict(o, farity_x="[0, 1]"), kinds).startswith("no refused kind nearer")
    # residual not recorded (old cache rows): refused as before
    assert gm.verdict(base(consts=1), base(consts=1), kinds).startswith("no refused kind nearer")


def test_mutants_still_refused():
    kinds = ("calls", "consts", "stores")
    o = base(consts=1, consts_x="[('pool', 0)]")
    assert gm.verdict(o, dict(o, stores=1), kinds) == "stores 1 > 0"          # a store missing in the inline
    assert gm.verdict(o, dict(o, arity=1), kinds) == "arity 1 > 0"            # a dropped argument
    assert gm.verdict(o, dict(o, consts=2, consts_x="[('mov', 7), ('pool', 0)]"), kinds) == "consts 2 > 1"   # a wrong argument


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
            print("ok", k)
