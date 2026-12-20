"""tests of regcause (g6t839): python3 -I tools/g6/test_regcause.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("regcause", HERE / "regcause.py")
rc = importlib.util.module_from_spec(spec); spec.loader.exec_module(rc)
af = rc.argfill
rc._LINES[:] = [{}]     # no gapclass cache in the tests (the game-only rules) unless a test sets one
W = "X:0x00000010"


def game(lines):
    ins = []
    for k, ln in enumerate(lines):
        mn, _, ops = ln.partition(" ")
        ins.append(af.Ins(0x10 + 4 * k, mn, ops))
    idx = {x.addr: k for k, x in enumerate(ins)}
    af._GAME[W] = dict(ins=ins, labels=set(), delta=0, mod="X", image=None, start=0x10,
                       end=0x10 + 4 * len(ins), idx=idx)


def run(src, lines):
    game(lines)
    return dict(rc.variants(src))


ONE = """//! X:0x00000010 sub_X_00000010
static inline u32 M2C_ror(u32 x, u32 n) { return x; }
extern "C" void sub_X_00000010(u8 *arg0) {
    *arg0 = 0;
}
"""


def test_shift():
    v = run(ONE, ["mov r4, r1", "mov r1, #0", "strb r1, [r4]", "bx lr"])
    assert "rc_shiftA1" in v and "sub_X_00000010(s32 rc_q0, u8 *arg0)" in v["rc_shiftA1"]
    assert "M2C_ror" not in v["rc_shiftA1"]          # the unused m2c helper is dropped
    # the game reads only r0: no lost parameter
    v = run(ONE, ["mov r1, #0", "strb r1, [r0]", "bx lr"])
    assert not any(k.startswith("rc_shift") for k in v)
    # r1 written before it is read: not an incoming parameter
    v = run(ONE, ["mov r1, #0", "strb r1, [r0]", "mov r2, r1", "bx lr"])
    assert not any(k.startswith("rc_shift") for k in v)


def test_hidret():
    v = run(ONE, ["mov r1, #0", "strb r1, [r0]", "mov r0, #1", "bx lr"])
    t = v["rc_hidret_const"]
    assert 'extern "C" s32 sub_X_00000010(u8 *arg0)' in t and "return 1;" in t
    # r0 untouched (a void leaf keeps its first argument by accident): no hidden return
    # g6t854: r0 never written in the game: only the arg0_nw form (g6t840 hidfix), the hint-less forms stay off
    v = run(ONE, ["mov r1, #0", "strb r1, [r0]", "bx lr"])
    assert [k for k in v if k.startswith("rc_hidret")] == ["rc_hidret_arg0_nw"], v
    assert 'extern "C" u8 * sub_X_00000010(u8 *arg0)' in v["rc_hidret_arg0_nw"] or \
        'extern "C" u8 *sub_X_00000010(u8 *arg0)' in v["rc_hidret_arg0_nw"], v["rc_hidret_arg0_nw"]
    assert "return arg0;" in v["rc_hidret_arg0_nw"]
    # the game writes r0 (here before a call-free exit with r0 restored from elsewhere): no arg0_nw
    v = run(ONE, ["mov r1, r0", "mov r0, #0", "strb r0, [r1]", "mov r0, r1", "bx lr"])
    assert "rc_hidret_arg0_nw" not in v
    # r0 differs on two exits: not provable
    v = run(ONE, ["cmp r0, #0", "moveq r0, #1", "bxeq lr", "mov r0, #2", "bx lr"])
    assert "rc_hidret_const" not in v


def lines(g, m):
    rc._LINES[:] = [{W: dict(g=[(0, x, False) for x in g], m=[(0, x, False) for x in m])}]


def test_ours_anchors():
    two = ONE.replace("(u8 *arg0)", "(u8 *arg0, s32 arg1)")
    lines(["push {r4, lr}", "mov r4, r2"], ["push {r4, lr}", "mov r4, r1"])
    v = run(two, ["push {r4, lr}", "mov r4, r2", "strb r1, [r4]", "pop {r4, pc}"])
    assert "(s32 rc_q0, u8 *arg0, s32 arg1)" in v["rc_shiftA1"]
    assert "(u8 *arg0, s32 rc_q0, s32 arg1)" in v["rc_shiftA1@1"]
    # same copy register in both: no shift from the cache
    lines(["mov r4, r1"], ["mov r4, r1"])
    assert not any(k.startswith("rc_shift") for k in run(two, ["mov r4, r1", "bx lr"]))
    # the void hint (game r1 where ours r0) lifts the strict exit check of the hidden return
    lines(["mov r1, #0", "strb r1, [r0]", "bx lr"], ["mov r0, #0", "strb r0, [r0]", "bx lr"])
    assert rc.void_hint(W)
    v = run(ONE, ["mov r1, #0", "strb r1, [r0]", "bx lr"])
    assert "return arg0;" in v.get("rc_hidret_arg0_h", "")
    lines(["mov r0, #0"], ["mov r0, #0"])
    assert not rc.void_hint(W)
    rc._LINES[:] = [{}]


def test_dropunused():
    src = ONE.replace("(u8 *arg0)", "(s32 unused, u8 *arg0)")
    v = run(src, ["bx lr"])
    assert 'sub_X_00000010(u8 *arg0) {' in v["rc_dropunused1"]
    # named in the body: kept
    assert "rc_dropunused1" not in run(src.replace("*arg0 = 0;", "*arg0 = unused;"), ["bx lr"])


def test_namedk():
    src = ONE.replace("    *arg0 = 0;\n", "    if (g != 0x12345) {\n        g = 0x12345;\n    }\n")
    t = dict(rc.variants(src))["rc_namedk"]
    assert "const s32 rc_k = 0x12345;" in t and "g != rc_k" in t and "g = rc_k;" in t
    # an ARM immediate (0x100) needs no pool word: no variant
    assert "rc_namedk" not in dict(rc.variants(src.replace("0x12345", "0x100")))


def test_preinc():
    src = ONE.replace("    *arg0 = 0;\n", "    n += 1;\n    if (n == m) {\n        f();\n    }\n")
    assert "if (++n == m) {" in rc.preinc(src)[0][1]
    assert not rc.preinc(src.replace("n == m", "n == m + 1)"))
    assert "rc_preinc" not in run(src, ["mov r1, #0", "bx lr"])     # measured dead: not offered by variants



pq = rc.argfill and __import__("pairquirk")

PAIR = """//! X:0x00000010 sub_X_00000010
extern "C" void sub_X_00000010(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 0x4);
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg1, s32 *, 0x8);
}
"""


def test_pairquirk():
    game(["mov r2, #0", "mov r3, r2", "strd r2, r3, [r0, #8]", "ldm r1, {r2, r3}", "stm r0, {r2, r3}", "bx lr"])
    v = dict(pq.variants(PAIR))
    assert "*(s64 *)((u8 *)(arg0) + 0x8) = 0;" in v["pq_s64zero0"], v
    assert "*(s64 *)((u8 *)(arg0) + 0x10) = *(s64 *)((u8 *)(arg1) + 0x4);" in v["pq_s64copy0"], v
    assert "pq_s64ret" not in v
    # no 2-register store in the game: armcc's two str are right, no pair variant
    game(["mov r2, #0", "str r2, [r0, #8]", "str r2, [r0, #12]", "bx lr"])
    assert not [k for k, _ in pq.variants(PAIR) if "s64" in k]     # c6febceec: hidnw is game-independent, only the s64 rules need a pair


RET = """//! X:0x00000010 sub_X_00000010
extern "C" s32 sub_X_00000010(u8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}
"""


def test_s64ret():
    game(["ldrd r0, r1, [r0, #16]", "bx lr"])
    v = dict(pq.variants(RET))
    assert 'extern "C" s64 sub_X_00000010' in v["pq_s64ret"] and "return *(s64 *)((u8 *)(arg0) + 0x10);" in v["pq_s64ret"]
    game(["ldr r0, [r0, #16]", "bx lr"])
    assert "pq_s64ret" not in dict(pq.variants(RET))

if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
