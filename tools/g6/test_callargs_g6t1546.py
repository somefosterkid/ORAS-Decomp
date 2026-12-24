"""g6t1546: callargs edit generation and acceptance (no compiles). python3 -I tools/g6/test_callargs_g6t1546.py"""
import sys
from pathlib import Path
H = Path(__file__).resolve().parent
sys.path[:0] = [str(H), str(H.parent)]
import callargs as C

SRC = '''extern "C" void sub_A(s32, const Mtx34 *src, s32);
void f(u8 *a) {
    sub_A(*(s32 *)(a->p), sub_B(a), 3);
}
'''


def test_variants():
    v = C.variants(SRC, {3})
    one = [t for k, l, t in v if k == "x:one"]
    assert len(one) == 2 and any("const Mtx34 * arg1_3 = sub_B(a);" in t for t in one)
    assert not any("arg2_3" in t for t in one)          # a constant gets no temporary
    assert any(k == "x:all" for k, _, _ in v)
    assert C.variants(SRC, {2}) == []


def test_computes():
    assert C.computes("a->x") and C.computes("(s32) g(a)") and C.computes("*p")
    for s in ("3", "0.5f", "(s32) &v[0]", "(Foo *) self", "a + 4", "sizeof(Foo)"):
        assert not C.computes(s), s


def test_loads():
    game = ["ldr r0, [r4, #4]", "bl x"]
    assert C.extra_loads(game + ["ldr r2, [r4, #8]"], game) == 1
    assert C.extra_loads(["ldr r1, [r4, #4]", "ldr r0, [sp, #8]"], game) == 0


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
    print("ok")
