"""g6t743: stacklay (armcc stack placement facts) and scopesink (block-scope variants)."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import stacklay, scopesink


def test_refs_and_objects():
    body = ["push {r4, lr}", "sub sp, sp, #0x2c", "mov r0, sp", "bl #0x100", "add r0, sp, #0x10", "bl #0x104",
            "ldr r0, [sp, #4]", "ldrd r2, r3, [sp, #0x18]", "vldr s0, [sp, #0x20]", "str r1, [sp, #0x24]", "add sp, sp, #0x2c"]
    frame, rs = stacklay.refs(body)
    assert frame == 0x2c
    assert rs == [("a", 0, 0), ("a", 0x10, 0), ("l", 4, 4), ("l", 0x18, 8), ("l", 0x20, 4), ("s", 0x24, 4)], rs
    frame, objs = stacklay.objects(body)
    assert [(o["off"], o["size"], o["weight"]) for o in objs] == [(0, 0x10, 0x14 + 8), (0x10, 0x18, 0x1c + 12 + 8 + 8)], objs
    c = stacklay.check(body)
    assert c["n"] == 2 and c["pairs"] == 1 and not c["exact"]      # the upper object is heavier: not a plain layout


def test_outargs_skipped():
    body = ["sub sp, sp, #0x1c", "str r0, [sp]", "str r1, [sp, #4]", "add r0, sp, #8", "bl #0x100", "add sp, sp, #0x1c"]
    c = stacklay.check(body)
    assert c["n"] == 1 and stacklay.outargs(c["objs"]) == 2


def test_first_fit_measured_cases():
    # e1 sz_3mix: equal use counts, the larger object first; uc_b3: more uses first; ties keep declaration order
    assert stacklay.first_fit([("a", 16, 8, 20, None), ("b", 32, 8, 36, None), ("c", 8, 8, 12, None)]) == {"b": 0, "a": 32, "c": 48}
    assert stacklay.first_fit([("a", 16, 8, 20, None), ("b", 16, 8, 40, None), ("c", 16, 8, 60, None)]) == {"c": 0, "b": 16, "a": 32}
    assert stacklay.first_fit([("a", 16, 8, 20, None), ("b", 16, 8, 20, None)]) == {"a": 0, "b": 16}
    # e5 hole: int a (4 uses), long long d (2 uses), int b (1 use): b fills the alignment hole at 4
    assert stacklay.first_fit([("a", 4, 4, 32, None), ("d", 8, 8, 24, None), ("b", 4, 4, 8, None)]) == {"a": 0, "d": 8, "b": 4}
    # e5 hole3: an 8-byte b does not fit the hole
    assert stacklay.first_fit([("a", 4, 4, 32, None), ("d", 8, 8, 24, None), ("b", 8, 8, 12, None)]) == {"a": 0, "d": 8, "b": 16}
    # sibling-scope objects may overlap (conflicts = the names an object must not overlap)
    assert stacklay.first_fit([("c", 8, 8, 60, {"a", "b"}), ("a", 16, 8, 20, {"c"}), ("b", 32, 8, 12, {"c"})]) == {"c": 0, "a": 8, "b": 8}
    assert stacklay.align_of(16) == 8 and stacklay.align_of(12) == 4 and stacklay.align_of(4) == 4


def test_scopesink():
    scopesink.selftest()
    t = "void f(int p) {\n  Vec3 a;\n  if (p) {\n    g(&a);\n  }\n  else {\n    h(&a);\n  }\n}\n"
    v = dict(scopesink.variants(t))
    assert "sssink" not in v and v["sssplit"].count("Vec3 a;") == 2, v
    # a loop body that reads the local first keeps the declaration outside
    t = "void f(int p) {\n  int a;\n  a = 0;\n  while (p) {\n    p = g(a);\n    h(&a);\n  }\n}\n"
    assert scopesink.variants(t) == []


if __name__ == "__main__":
    for k, v in sorted(globals().items()):
        if k.startswith("test_"):
            v()
    print("test_stacklay ok")
