"""tests of scout_g6t705_forguard (run: python3 -I tools/g6/test_scout_g6t705_forguard.py)"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("scout_g6t705_forguard", HERE / "scout_g6t705_forguard.py")
fg = importlib.util.module_from_spec(spec)
spec.loader.exec_module(fg)

DW = """void f(T *p) {
  uVar3 = 0;
  if (p->n != 0) {
    do {
      g(p, uVar3);
      uVar3 = uVar3 + 1;
    } while (uVar3 < p->n);
  }
  h();
}"""
DW_OUT = """void f(T *p) {
  uVar3 = 0;
  while (uVar3 < p->n) {
    g(p, uVar3);
    uVar3 = uVar3 + 1;
  }
  h();
}"""
GT = """void f(T *p) {
    var_ip = 0;
    if (var_r1 > 0U) {
loop_3:
        if (g(var_ip) != 0) {
            var_ip += 1;
            if (var_r1 <= var_ip) {
                goto block_5;
            }
            goto loop_3;
        }
        goto block_12;
    }
block_5:
    h();
block_12:
    return;
}"""


def labels(text, loose=False):
    return dict(fg._variants(text, loose))


def main():
    v = labels(DW)
    assert v == {"fg0": DW_OUT}, v
    # the loop variable must start at 0 right before the guard
    assert labels(DW.replace("uVar3 = 0;", "uVar3 = 1;")) == {}
    assert labels(DW.replace("uVar3 = 0;", "uVar3 = 0;\n  uVar3 += k;")) == {}
    assert labels(DW.replace("uVar3 = 0;", "uVar3 = 0;\n  if (q) { k(); }")) == {}
    # an else arm, a guard on another expression (strict), a non-zero guard: refused
    assert labels(DW.replace("  }\n  h();", "  }\n  else {\n    k();\n  }\n  h();")) == {}
    other = DW.replace("if (p->n != 0)", "if (cVar1 != '\\0')")
    assert labels(other) == {}
    assert list(labels(other, True)) == ["fgl0"] and labels(other, True)["fgl0"] == DW_OUT
    assert labels(DW.replace("p->n != 0", "p->n != 1")) == {}
    # casts and the m2c spelling of the guard are the same N
    assert "fg0" in labels(DW.replace("if (p->n != 0)", "if ((uint)p->n > 0U)"))
    m2c = DW.replace("while (uVar3 < p->n)", "while (p->n > (u32) uVar3)")
    assert labels(m2c)["fg0"] == DW_OUT.replace("p->n) {", "p->n) {"), labels(m2c)
    # a statement after the do-while inside the guard: not the shape
    assert labels(DW.replace("  }\n  h();", "    k();\n  }\n  h();")) == {}
    g = labels(GT)["fg0"].split("\n")
    assert g[2:5] == ["loop_3:", "    if (var_ip < var_r1) {", "        if (g(var_ip) != 0) {"], g
    assert "goto block_5;" not in "\n".join(g) and "            goto loop_3;" in g
    # the exit label must be where the guard falls out to
    assert labels(GT.replace("block_5:\n    h();", "    h();\nblock_5:")) == {}
    # nested: all, inner
    nest = DW.replace("      g(p, uVar3);", "      j = 0;\n      if (p->m != 0) {\n        do {\n          j++;\n        } while (j < p->m);\n      }")
    v = labels(nest)
    assert set(v) == {"fg0", "fg1", "fgall", "fginner"} or set(v) == {"fg0", "fg1", "fgall"}, set(v)
    assert v["fgall"].count("while (") == 2 and "do {" not in v["fgall"]
    assert fg.has_guard(["cmp r0, #0", "mov ip, #0", "bls #0x220c"]) and not fg.has_guard(["cmp r0, #1", "bls #0x10"])
    assert not fg.has_guard(["cmp r0, #0", "beq #0x10"])
    print("test_scout_g6t705_forguard: ok")


if __name__ == "__main__":
    main()
