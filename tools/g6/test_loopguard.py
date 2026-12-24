"""tests of loopguard (g6t791): python3 -I tools/g6/test_loopguard.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("loopguard", HERE / "loopguard.py")
lg = importlib.util.module_from_spec(spec); spec.loader.exec_module(lg)

M2C = """//! X:0x00000010 f
extern "C" u8 *f(u8 *arg0, s32 arg1, s8 arg2) {
    u32 var_r4;
    var_r4 = 0;
    if ((u32) arg2 > 0U) {
        do {
            g(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (u32) arg2);
    }
    return arg0;
}
"""
GHIDRA = """//! X:0x00000010 f
extern "C" void f(int *param_1, int param_2) {
  int iVar1;
  if (param_2 != 0) {
    iVar1 = 0;
    do {
      g(param_1, iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
}
"""


def test_m2c():
    ss = lg.sites(M2C)
    assert len(ss) == 1 and ss[0][3] is None
    out = lg.rewrite(M2C, ss)
    assert "    var_r4 = 0;\n    if (var_r4 < (u32) arg2) {\n        do {" in out, out
    assert out.count("var_r4 = 0;") == 1


def test_ghidra_init_moved():
    ss = lg.sites(GHIDRA)
    assert len(ss) == 1 and ss[0][3] is not None
    out = lg.rewrite(GHIDRA, ss)
    assert "  iVar1 = 0;\n  if (iVar1 < param_2) {\n    do {" in out, out
    assert out.count("iVar1 = 0;") == 1


def test_refused():
    # another bound, a counter that does not start at 0, a statement between init and if, a guard that already is
    # the condition, a counter used between Ghidra's init and the loop, no later comparison with that bound
    assert lg.sites(M2C.replace("(u32) arg2 > 0U", "arg1 != 0")) == []
    assert lg.sites(M2C.replace("var_r4 = 0;", "var_r4 = 1;")) == []
    assert lg.sites(M2C.replace("var_r4 = 0;\n", "var_r4 = 0;\n    var_r4 = h();\n")) == []
    assert lg.sites(M2C.replace("(u32) arg2 > 0U", "var_r4 < (u32) arg2")) == []
    assert lg.sites(GHIDRA.replace("    iVar1 = 0;\n", "    iVar1 = 0;\n    k(iVar1);\n")) == []
    assert lg.sites(M2C.replace("var_r4 < (u32) arg2)", "var_r4 != (u32) arg2)")) == []
    # a compound loop condition still ties the counter to the bound: only that comparison becomes the guard
    s = M2C.replace("var_r4 < (u32) arg2)", "var_r4 < (u32) arg2 && arg1)")
    assert "if (var_r4 < (u32) arg2) {" in lg.rewrite(s, lg.sites(s))


def test_game_gate():
    lg._GAME["X:0x00000010"] = False
    assert lg.variants(M2C) == []
    lg._GAME["X:0x00000010"] = True
    assert [l for l, _ in lg.variants(M2C)] == ["lwall", "lgall"]


GOTO = """//! X:0x00000010 f
extern "C" s32 f(u8 *arg0) {
    u32 var_r3;
    u8 temp_ip;
    temp_ip = M2C_FIELD(arg0, u8 *, 0x108C);
    var_r3 = 0;
    if ((u32) temp_ip > 0U) {
loop_1:
        var_r3 += 1;
        if ((u32) temp_ip <= var_r3) {
            return 0;
        }
        goto loop_1;
    }
    return 0;
}
"""
EXIT = """//! X:0x00000010 f
extern "C" void f(u8 *param_1) {
  uint uVar2;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  do {
    uVar2 = uVar2 + 1;
  } while (uVar2 < *(uint *)(param_1 + 0x18));
}
"""


def test_goto_and_exit_forms():
    out = lg.rewrite(GOTO, lg.sites(GOTO))
    assert "    var_r3 = 0;\n    if (var_r3 < (u32) temp_ip) {\nloop_1:" in out, out
    out = lg.rewrite(EXIT, lg.sites(EXIT))
    assert "  if (*(uint *)(param_1 + 0x18) <= uVar2) {\n    return;" in out, out
    # a byte read is not the word read at the same address
    assert lg.sites(EXIT.replace("*(int *)(param_1 + 0x18) == 0", "*(char *)(param_1 + 0x18) == 0")) == []


def test_while_forms():
    out = lg.wrewrite(M2C, lg.wsites(M2C))
    assert "    var_r4 = 0;\n    while (var_r4 < (u32) arg2) {\n            g(arg0, var_r4);\n            var_r4 += 1;\n        }\n    return arg0;" in out, out
    out = lg.wrewrite(GHIDRA, lg.wsites(GHIDRA))
    assert "  iVar1 = 0;\n  while (iVar1 < param_2) {\n      g(param_1, iVar1);\n      iVar1 = iVar1 + 1;\n    }\n}" in out, out
    out = lg.wrewrite(EXIT, lg.wsites(EXIT))
    assert "  uVar2 = 0;\n  while (uVar2 < *(uint *)(param_1 + 0x18)) {\n    uVar2 = uVar2 + 1;\n  }\n}" in out, out
    # a continue in the body, more statements in the if, code after the loop of the exit form: left alone
    assert lg.wsites(M2C.replace("g(arg0, var_r4);", "if (arg1) continue;")) == []
    assert lg.wsites(M2C.replace("        } while (var_r4 < (u32) arg2);\n", "        } while (var_r4 < (u32) arg2);\n        h();\n")) == []
    assert lg.wsites(EXIT.replace("  } while (uVar2 < *(uint *)(param_1 + 0x18));\n", "  } while (uVar2 < *(uint *)(param_1 + 0x18));\n  h();\n")) == []
    assert lg.wsites(M2C.replace("(u32) arg2 > 0U", "arg1 != 0")) == []


def test_goto_loop_as_while():
    ws = lg.gsites(GOTO)
    out = lg.wrewrite(GOTO, ws)
    # the game's operand order is kept (N > i), the duplicated return is the code after the loop
    assert "    var_r3 = 0;\n    while ((u32) temp_ip > var_r3) {\n        var_r3 += 1;\n    }\n    return 0;\n}" in out, out
    assert "goto" not in out and "loop_1" not in out
    # another return after the loop, a second goto to the label, another bound: left alone
    assert lg.gsites(GOTO.replace("    }\n    return 0;\n}", "    }\n    return 1;\n}")) == []
    assert lg.gsites(GOTO.replace("        var_r3 += 1;\n", "        if (h()) goto loop_1;\n        var_r3 += 1;\n")) == []
    assert lg.gsites(GOTO.replace("(u32) temp_ip <= var_r3", "(u32) arg0[1] <= var_r3")) == []
    assert lg._flip("(u32) var_r4 >= (u32) temp_r6") == "(u32) var_r4 < (u32) temp_r6"
    # the plain bottom test
    g2 = GOTO.replace("        if ((u32) temp_ip <= var_r3) {\n            return 0;\n        }\n        goto loop_1;\n",
                      "        if (var_r3 < (u32) temp_ip) {\n            goto loop_1;\n        }\n")
    assert g2 != GOTO
    out = lg.wrewrite(g2, lg.gsites(g2))
    assert "    var_r3 = 0;\n    while (var_r3 < (u32) temp_ip) {\n        var_r3 += 1;\n    }\n    return 0;\n}" in out, out


COMMA = """//! X:0x00000010 f
extern "C" void f(int *param_1, int param_2) {
  int iVar1;
  uint uVar7;
  if (((param_2 != 0) && (iVar1 = h(), iVar1 != 0)) && (uVar7 = 0, param_1[100] != 0)) {
    do {
      g(param_1, uVar7);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[100]);
  }
}
"""


def test_comma_guard():
    out = lg.wrewrite(COMMA, lg.csites(COMMA))
    assert "  if (((param_2 != 0) && (iVar1 = h(), iVar1 != 0))) {\n    uVar7 = 0;\n    while (uVar7 < (uint)param_1[100]) {\n      g(param_1, uVar7);" in out, out
    assert out.count("{") == out.count("}")
    # an else after the if, another bound, the comma guard not last: left alone
    assert lg.csites(COMMA.replace("  }\n}\n", "  } else {\n    k();\n  }\n}\n")) == []
    assert lg.csites(COMMA.replace("param_1[100] != 0", "param_1[101] != 0")) == []
    assert lg.csites(COMMA.replace("(uVar7 = 0, param_1[100] != 0)", "(uVar7 = 0, param_1[100] != 0) && param_2")) == []


def test_helpers():
    assert lg.bound_of_guard("(u32) arg2 > 0U") == ("arg2", True) and lg.bound_of_guard("0 < n") == ("n", True)
    assert lg.bound_of_guard("p->n != 0") == ("p->n", True) and lg.bound_of_guard("a != 0 && b") == (None, None)
    assert lg.bound_of_guard("n == 0") == ("n", False)
    assert lg.cond_parts("var_r4 < (u32) arg2") == ("var_r4", "arg2")
    assert lg.cond_parts("(int)n > i") == ("i", "n") and lg.cond_parts("i != n") is None
    assert lg.core("*(int *)(p + 8)") == lg.core("*(uint *)(p + 8)") != lg.core("*(char *)(p + 8)")


def test_positive_g6t2787():
    goto = ("    i = 0;\n    n = p[7];\n    if (!(n <= 0U)) {\nloop_1:\n        if (p[i] == id) {\n            goto found;\n        }\n"
            "        i += 1;\n        if (n > i) {\n            goto loop_1;\n        }\n    }\n")
    out = lg.positive(goto)
    assert "for (i = 0; n > i; i += 1) {" in out and "loop_1" not in out and out.index("n = p[7]") < out.index("for (")
    do = "    i = 0;\n    if (n > 0U) {\n        do {\n            f(i);\n            i += 1;\n        } while (n > i);\n    }\n"
    assert "for (i = 0; n > i; i += 1) {" in lg.positive(do)
    two = do + do.replace("i ", "j ").replace("(i)", "(j)").replace("> i)", "> j)")
    assert lg.positive(two).count("for (") == 2 and [lg.positive(two, n).count("for (") for n in range(3)] == [1, 1, 0]
    import widthmoves
    assert [l for l, _ in widthmoves.variants("lpos", two, None, None)] == ["all", "loop 0", "loop 1"]
    assert widthmoves.variants("lpos", "x = 1;\n", None, None) == []
    for bad in (do.replace("while (n > i)", "while (m > i)"), do.replace("f(i);", "if (f(i)) break;"), goto.replace("n = p[7]", "n = p[i]"),
                do.replace("f(i);", "if (f(i)) continue;")):
        assert lg.positive(bad) == bad


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f(); print("ok", n)
