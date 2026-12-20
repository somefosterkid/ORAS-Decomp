"""gsched (g6t920) tests: anchors from moved lines, span scoring, operand swap (pure operands only), load-vs-if moves.
  python3 -I tools/g6/test_gsched_g6t920.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("scout_g6t920_gsched", HERE / "scout_g6t920_gsched.py")
gs = importlib.util.module_from_spec(spec)
spec.loader.exec_module(gs)


def test_selftest():
    gs.selftest()


def test_swap_refuses_order_dependent_operands():
    sw = lambda t: [x for x, _ in gs.oswaps(t)]   # noqa: E731
    for bad in ("x = f(a) == M2C_FIELD(b, s32 *, 4);", "x = (t = a) != b;", "x = a++ < b;", "x = static_cast<int>(a) == b;"):
        assert not any("==" in n or "!=" in n or ">" in n.replace("->", "") for n in sw(bad) if n.count("f(a)") or "t = a" in n or "++" in n or "_cast" in n), (bad, sw(bad))
    assert sw("x = f(a) == M2C_FIELD(b, s32 *, 4);") == []
    assert sw("x = M2C_FIELD(a, s32 *, 8) == M2C_FIELD(b, s32 *, 4);") == ["x = M2C_FIELD(b, s32 *, 4) == M2C_FIELD(a, s32 *, 8);"]


def test_moved_lines_give_anchors():
    gl = [(0, "ldr r3, [r1]", "ldr R, [R]"), (4, "ldr r2, [r0, #8]", "ldr R, [R, #8]"), (8, "cmp r2, r3", "cmp R, R")]
    ml = [(0, "ldr r2, [r0, #8]", "ldr R, [R, #8]"), (4, "ldr r3, [r1]", "ldr R, [R]"), (8, "cmp r3, r2", "cmp R, R")]
    g, m = gs.moved_lines(gl, ml)
    assert gs.anchors_of(g) | gs.anchors_of(m) == {8}, (g, m)
    assert gs.moved_lines(gl, gl) == ([], [])


if __name__ == "__main__":
    for k, v in sorted(globals().items()):
        if k.startswith("test_") and callable(v):
            v()
    print("test_gsched_g6t920 ok")


def test_budget_is_real():
    import time
    t = "int f(int a, int b) {\n    int c = a + b;\n    return c;\n}\n"
    t0 = time.monotonic()
    gs.variants(t, ops=gs.FULL_OPS, seeds=64, budget=0.0)
    assert time.monotonic() - t0 < 2
