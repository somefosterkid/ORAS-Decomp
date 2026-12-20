#!/usr/bin/env python3
"""g6t709 tests: k5 effect kinds, prior rates, variant ranking, body lookup of a top-marker draft."""
import os
import sys
import tempfile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import k5_g6t709 as k5

DRAFT = '''//! 0x00100018 sub_main_00100018
typedef unsigned int uint;
extern "C" int sub_main_00100100(int);
extern "C" int sub_main_00100018(int a, int b)
{
  int x;
  int y;
  x = sub_main_00100100(a);
  y = sub_main_00100100(b);
  return x + y;
}
'''


def test_kind_of():
    assert k5.kind_of("perm2.cs") == "cs"
    assert k5.kind_of("perm3.mix") == "mix"
    assert k5.kind_of("perm2+ins.cs") == "struct"
    assert k5.kind_of("args") == "args"
    assert k5.kind_of("multi.win") == "multi"
    assert k5.kind_of("multi.mixed.ins") == "struct"
    assert k5.kind_of("other") == "struct"


def test_effect_same_and_error():
    g = [("mov r4, r0", "mov r4, r0"), ("bx lr", "bx lr")]
    assert k5.effect(g, list(g)) == "same"
    assert k5.effect(None, "noobj") == "error"


def test_effect_cs_swap():
    g = [("mov r4, r0", "mov r4, r0"), ("mov r5, r1", "mov r5, r1"), ("add r0, r4, r5", "add r0, r4, r5")] * 3
    m = [("mov r5, r0", "mov r5, r0"), ("mov r4, r1", "mov r4, r1"), ("add r0, r5, r4", "add r0, r5, r4")] * 3
    assert k5.effect(g, m) in ("cs", "multi")


def test_rate_orders_register_movers_first():
    mover = {"same": 10, "cs": 8, "struct": 2}
    idle = {"same": 20}
    breaker = {"struct": 20}
    assert k5.rate(mover, "cs") > k5.rate(idle, "cs")
    assert k5.rate(mover, "cs") > k5.rate(breaker, "cs")
    assert k5.rate(mover, "args") < k5.rate(mover, "cs")
    assert k5.rate(mover, "multi") >= k5.rate(mover, "cs")
    assert k5.rate({"error": 50}, "cs") == 0.025    # errors are not evidence
    assert k5.rate({"same": 3}, "cs") < k5.rate({"same": 900, "cs": 40}, "cs")   # 3 samples do not outrank a measured mover


def test_pick_ranks_by_rate_then_position():
    byop = {"a": ["a0", "a1", "a2"], "b": ["b0", "b1"], "c": ["c0"]}
    got = k5.pick(byop, {"a": 0.4, "b": 0.3, "c": 0.01}, 4)
    assert [v for _, v in got] == ["a0", "b0", "a1", "b1"]
    assert got[0][0] == "a.0"
    assert k5.pick(byop, {}, 2) and len(k5.pick(byop, {}, 99)) == 6


def test_split_top_marker_draft():
    with tempfile.NamedTemporaryFile("w", suffix=".cpp", delete=False) as f:
        f.write(DRAFT)
    s = k5.split(f.name, "0x00100018")
    assert s and s[5] == "sub_main_00100018"
    assert s[2].strip().startswith("int x;") and s[2].strip().endswith("return x + y;")
    assert "int a, int b" in s[1]
    byop, sym = k5.by_op(f.name, "0x00100018", per_op=2)
    assert sym == "sub_main_00100018" and byop
    for vs in byop.values():
        for t in vs:
            assert t.startswith("//! 0x00100018") and t != DRAFT and t.count("{") == t.count("}")
    assert k5.split(f.name, "0x00100020") is None


def test_prior_file_roundtrip():
    with tempfile.NamedTemporaryFile("w", suffix=".tsv", delete=False) as f:
        f.write("op\tn\t" + "\t".join(k5.EFFECTS) + "\n")
        f.write("move\t20\t10\t8\t0\t0\t0\t2\t0\n")
        f.write("retype\t20\t0\t0\t0\t0\t0\t20\t0\n")
    pr = k5.prior(f.name)
    assert pr["move"]["cs"] > pr["retype"]["cs"]
    names = [g.__name__ for g in k5.order("cs", pr)]
    assert names.index("m_move") < names.index("m_retype")


def test_regfix_priority_uses_prior():
    import cxxmut
    import regfix
    import k5_g6t709
    a = regfix.priority("r1>r0:1,r2>r1:2")
    assert a == k5_g6t709.order("args")[:6] and len(a) == 6
    b = regfix.priority("r4>r5:1")
    assert b == k5_g6t709.order("multi")[:6]
    assert cxxmut.m_helper not in a and regfix.priority("") != a


def test_beam_registers_relptr_alias():
    import beam
    assert "scout_g6t703_relptr" in [n for n, _, _ in beam.modules()]


if __name__ == "__main__":
    n = 0
    for name, fn in sorted(globals().items()):
        if name.startswith("test_") and callable(fn):
            fn()
            n += 1
    print("k5 tests ok: %d" % n)
