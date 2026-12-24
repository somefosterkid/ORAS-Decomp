"""g6t1612: callargs --values, the parts without a compile. python3 -I tools/g6/test_callargs_values_g6t1612.py"""
import sys
from pathlib import Path
H = Path(__file__).resolve().parent
sys.path[:0] = [str(H), str(H.parent)]
import callargs as C

SRC = """extern "C" s32 sub_A(s32 a, void *b);
extern "C" void sub_F(u8 *p, f32 x, s32 n) {
    s32 v = 4;
    v = sub_A(3, p + 4);
    sub_A(v,
        p);
}
"""


def test_names():
    assert C.simple("sub_main_00100000") == "sub_main_00100000"
    assert C.simple("_ZN3Foo3barEi") == "bar" and C.simple("_Z3bazv") == "baz"


def test_slots():
    assert C.slots(["u8 *", "f32", "s32"], False) == {"r0": 0, "s0": 1, "r1": 2}
    assert C.slots(["s32"], True) == {"r1": 0}
    assert C.slots(["s32", "u64", "s32"], False) == {"r0": 0, "r4": 2}


def test_call_at():
    own, body, method = C.own_params(SRC, "sub_F")
    assert [n for _, n in own] == ["p", "x", "n"] and not method
    c = C.call_at(SRC, "sub_A", 6)
    assert [SRC[a:b].strip() for a, b in c[2]] == ["v", "p"]
    assert C.call_at(SRC, "sub_A", 1) is None and C.call_at(SRC, "sub_A", 3) is None
    assert len(C.other_calls(SRC, "sub_A", body, 2)) == 2


def test_floats():
    assert C.f32_text(0x3F800000) == "1.0f" and C.f32_text(0x3DCCCCCD) == "0.1f" and C.f32_text(0x7FC00000) is None


def test_differences():
    g, o = ("+", ("ld", "", ("arg", 0), 8), 4), ("+", ("ld", "", ("arg", 1), 8), 4)
    assert C.differences(g, o) == [(("arg", 0), ("arg", 1))] and C.offsets(g) == [4, 8]


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
    print("ok")
