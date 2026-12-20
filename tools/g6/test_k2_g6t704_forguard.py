"""tests of k2_g6t704_forguard: accepted and refused guard forms.  python3 -I tools/g6/test_k2_g6t704_forguard.py"""
import importlib.util
from pathlib import Path

spec = importlib.util.spec_from_file_location("forguard", Path(__file__).resolve().parent / "k2_g6t704_forguard.py")
fg = importlib.util.module_from_spec(spec)
spec.loader.exec_module(fg)

HEAD = "void t(uint n, int sn, u8 *p) {\n  uint i;\n  int j;\n  u8 b;\n  u32 var_r5;\n"


def one(body):
    return fg.variants(HEAD + body + "\n}\n")


def test_ghidra_unsigned():
    v = one("  i = 0;\n  if (n != 0) {\n    do {\n      f(p[i]);\n      i = i + 1;\n    } while (i < n);\n  }")
    assert len(v) == 1 and v[0][0] == "fg0"
    assert "while (i < n) {\n      f(p[i]);\n      i = i + 1;\n    }" in v[0][1]
    assert "if (n != 0)" not in v[0][1] and "do {" not in v[0][1]


def test_statements_between():
    assert one("  i = 0;\n  g(p);\n  if (n != 0) { do { f(i); i++; } while (i < n); }")


def test_m2c_call_bound():
    v = one("  var_r5 = 0;\n  if (cnt(p) > 0U) {\n    do {\n      var_r5 += 1;\n    } while (cnt(p) > var_r5);\n  }")
    assert v and "while (cnt(p) > var_r5) {" in v[0][1]


def test_same_text():
    v = one("  if (j < sn) {\n    do { f(j); j++; } while (j < sn);\n  }")
    assert v and "while (j < sn) {" in v[0][1]


def test_signed_gt_zero():
    assert one("  j = 0;\n  if (0 < sn) { do { f(j); j++; } while (j < sn); }")


def test_refuse_signed_ne():
    # sn < 0 runs the body once under 'sn != 0', never under 'while (j < sn)'
    assert not one("  j = 0;\n  if (sn != 0) { do { f(j); j++; } while (j < sn); }")


def test_refuse_narrow_counter_signed_bound():
    assert not one("  b = 0;\n  if (sn != 0) { do { f(b); b++; } while (b < sn); }")


def test_refuse_mixed_gt():
    # guard is a signed compare, the loop test an unsigned one
    assert not one("  i = 0;\n  if (0 < sn) { do { f(i); i++; } while (i < sn); }")


def test_refuse_not_zero_start():
    assert not one("  i = 1;\n  if (n != 0) { do { f(i); i++; } while (i < n); }")
    assert not one("  i = 0;\n  i = g(p);\n  if (n != 0) { do { f(i); i++; } while (i < n); }")
    assert not one("  i = 0;\n  if (p) { g(p); }\n  if (n != 0) { do { f(i); i++; } while (i < n); }")
    assert not one("  i = 0;\nlab:\n  if (n != 0) { do { f(i); i++; } while (i < n); }")


def test_refuse_other_bound_else_extra():
    assert not one("  i = 0;\n  if (sn != 0) { do { f(i); i++; } while (i < n); }")
    assert not one("  i = 0;\n  if (n != 0) { do { f(i); i++; } while (i < n); } else { g(p); }")
    assert not one("  i = 0;\n  if (n != 0) { do { f(i); i++; } while (i < n); g(p); }")
    assert not one("  i = 0;\n  if (n != 0) { g(p); do { f(i); i++; } while (i < n); }")
    assert not one("  i = 0;\n  if (n != 0 && p) { do { f(i); i++; } while (i < n); }")


def test_refuse_two_declarations():
    # a name declared both unsigned and signed (two scopes): type unknown, left alone
    assert not one("  { int i; g(&i); }\n  i = 0;\n  if (n != 0 && 1) { do { f(i); } while (i < n); }")
    assert not fg.variants("void t(int n) {\n  uint i;\n  { int i; }\n  int k;\n  k = 0;\n"
                           "  if (n != 0) { do { f(k); k++; } while (k < n); }\n}\n")


def test_all_and_nested():
    v = one("  i = 0;\n  if (n != 0) { do { f(i); i++; } while (i < n); }\n"
            "  var_r5 = 0;\n  if (n != 0) { do { f(i); var_r5++; } while (var_r5 < n); }")
    labs = [l for l, _ in v]
    assert labs == ["fg0", "fg1", "fgall"], labs
    assert v[-1][1].count("while (") == 2 and "do {" not in v[-1][1]
    for _, t in v:
        assert t.count("{") == t.count("}") and t.count("(") == t.count(")")


if __name__ == "__main__":
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
            n += 1
    print("ok", n, "tests")
