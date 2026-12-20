"""g6t1109: _ardist's stack-address check (f(m, &t, &t) for f(m, &t, m)) counted a register beyond the call's
argument count: DllField 0x5AEF8 ours leaves r2 = sp + 4 (the vstmia base of a local Vec3) live at a 2-argument call,
the game does not: 'arity 1 > 0 [#1 @00003050 args 2->2]'. A stack address only counts on the registers both sides'
narrow counts cover; a real wrong stack argument inside the argument count is still refused."""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t1109", HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


gm = load("gamemeaning")


def bl(i, t):
    return 0xEB000000 | ((t - i - 2) & 0xFFFFFF)


def ar(words):
    return [gm._Ar(a, e, p) for a, e, p in zip(gm._arity_cfg(words), gm._arity_ext(words), gm._arity_cfg(words, sp=True))]


# game: mov r1, sp / strb r4, [sp] / ldr r0, [r5, #0xbc0] / bl
GAME = [0xE1A0100D, 0xE5CD4000, 0xE5950BC0, bl(3, 40)]
# ours: add r2, sp, #4 / vstmia r2, {s16-s18} / mov r1, sp / strb r4, [sp] / ldr r0, [r0, #0xbc0] / bl
LEFT = [0xE28D2004, 0xEC828A03, 0xE1A0100D, 0xE5CD4000, 0xE5900BC0, bl(5, 40)]
# a wrong third argument: game f(m, &t, m) (mov r2, r5), ours f(m, &t, &t + 4) (add r2, sp, #4)
GAME3 = [0xE1A0100D, 0xE1A02005, 0xE5950BC0, bl(3, 40)]
WRONG3 = [0xE1A0100D, 0xE28D2004, 0xE5950BC0, bl(3, 40)]


def test_leftover_stack_temp_is_no_argument():
    g, m = ar(GAME), ar(LEFT)
    assert int(g[0]) == 2 and int(m[0]) == 2
    assert gm._ardist(g[0], m[0]) == 0


def test_wrong_stack_argument_still_counted():
    g, m = ar(GAME3), ar(WRONG3)
    assert int(g[0]) == 3 and int(m[0]) == 3
    assert gm._ardist(g[0], m[0]) == 1


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            try:
                f()
                print("ok", k)
            except AssertionError as e:
                print("FAIL", k, e)
