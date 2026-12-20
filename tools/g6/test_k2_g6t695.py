"""tests of k2_g6t695 (census signature) and scout_g6t695_subidx (plan): python3 -I tools/g6/test_k2_g6t695.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent


def load(stem):
    spec = importlib.util.spec_from_file_location(stem, HERE / (stem + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


SRC = """//! 0x00000000 f
extern "C" undefined4 * f(undefined4 *param_1, int param_2)
{
  int *piVar1;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0x38;
  piVar1 = (int *)g(0xc);
  *piVar1 = param_1[1];
  ((int * *)param_1)[1] = piVar1;
  if (param_2 != 0) {
    ((undefined1 * *)param_1)[3] = 0;
  }
  param_1[9] = param_1[4] + 0x300;
  return param_1;
}
"""

REL = """//! 0x00000000 f
extern "C" void g(undefined4 param_1,undefined4 param_2);
extern "C" void f(int *param_1,u8 *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar4 = *(int *)(param_1[1] + 200);
  if (!(iVar4 == 0)) {
    iVar4 = param_1[1] + 200 + iVar4;
  }
  else {
    iVar4 = 0;
  }
  if (*(int *)(iVar4 + 0x2c) == 1) {
    iVar2 = *(int *)(iVar4 + 0x1c);
    if (iVar2 != 0) {
      iVar5 = iVar2 + iVar4 + 0x1c;
    }
  }
  else {
    iVar2 = *(int *)(iVar4 + 0x1c);
    if (iVar2 != 0) {
      iVar5 = iVar2 + iVar4 + 0x1c;
    }
  }
  g(iVar5, *(int *)(param_2 + 0x18));
}
"""


def test_relptr():
    sc = load("scout_g6t695_relptr")
    vs = dict(sc.plan(REL, {0x1c}))
    assert set(vs) == {"rpall", "rposall", "rpg", "rp0", "rpos0", "rp1", "rp2"}, sorted(vs)
    v = vs["rpall"]
    # the address is named once, in the function's own int type (the callee prototype's param_1 is not the base)
    assert "{\n  int rp7_0;\n  int rp15_1;\n  int rp21_2;\n  int *piVar1;" in v, v
    assert "  rp7_0 = param_1[1] + 200;\n  iVar4 = *(int *)(rp7_0);\n  if (!(iVar4 == 0)) {\n    iVar4 = rp7_0 + iVar4;" in v
    # the else arm gets its own local: the if arm's assignment does not run there
    assert "    rp15_1 = iVar4 + 0x1c;\n    iVar2 = *(int *)(rp15_1);\n    if (iVar2 != 0) {\n      iVar5 = iVar2 + rp15_1;" in v
    assert "    rp21_2 = iVar4 + 0x1c;\n    iVar2 = *(int *)(rp21_2);\n    if (iVar2 != 0) {\n      iVar5 = iVar2 + rp21_2;" in v
    # a single spelling is not a site; a pointer base keeps its pointer arithmetic
    assert "*(int *)(iVar4 + 0x2c) == 1" in v and "*(int *)(param_2 + 0x18)" in v
    # split: the whole accessor reads the offset into its own local, the null arm stays
    w = vs["rpos0"]
    assert "  int ro7_0;\n  int rp7_0;" in w
    assert ("  rp7_0 = param_1[1] + 200;\n  ro7_0 = *(int *)(rp7_0);\n  if (!(ro7_0 == 0)) {\n    iVar4 = rp7_0 + ro7_0;\n  }\n"
            "  else {\n    iVar4 = 0;\n  }") in w, w
    # rpg: only the offsets the game loads with writeback
    assert "rp7_0" not in vs["rpg"] and "rp15_0" in vs["rpg"] and "rp21_1" in vs["rpg"]
    # refused: the base assigned between the two spellings, an m2c draft, no repeated address
    bad = REL.replace("  if (!(iVar4 == 0)) {\n    iVar4 = param_1[1] + 200 + iVar4;", "  param_1 = param_1 + 1;\n  if (!(iVar4 == 0)) {\n    iVar4 = param_1[1] + 200 + iVar4;")
    assert all("rp7_0 = param_1[1]" not in t for t in dict(sc.plan(bad, None)).values())
    assert sc.variants("//! 0x0 f\nvoid f(void)\n{\n  M2C_FIELD(a, s32 *, 4) = *(int *)(b + 4) + b + 4;\n}\n") == []
    # index form: a pointer base read as P[n] whose address (P + n) is formed too
    idx = REL.replace("  iVar5 = 0;", "  iVar5 = 0;\n  piVar1 = param_1;\n  iVar2 = piVar1[7];\n  if (iVar2 != 0) {\n"
                      "    piVar1 = (int *)((int)(piVar1 + 7) + iVar2);\n  }\n  iVar5 = piVar1[3];")
    vi = dict(sc.plan(idx, None))["rp0"]
    assert "  int *rp8_0;" in vi and ("  rp8_0 = piVar1 + 7;\n  iVar2 = rp8_0[0];\n  if (iVar2 != 0) {\n"
                                        "    piVar1 = (int *)((int)(rp8_0) + iVar2);\n  }\n  iVar5 = piVar1[3];") in vi, vi
    assert sc.plan(REL.replace("iVar2 + iVar4 + 0x1c", "iVar2").replace("param_1[1] + 200 + iVar4", "7"), None) == []


def main():
    k2 = load("k2_g6t695")
    assert k2.shape("add r4, r5, #0x14") == "add r, r, #"
    assert k2.shape("ldr r0, [pc, #0x24]") == "ldr r, [pc]"
    assert k2.shape("vldr s0, [r4, #0x144]") == "vldr v, [r, #]"
    assert k2.shape("bl #0x184990") == "bl #"
    rows = [{"where": "0x%08X" % (i * 4), "diffs": str(41 + i % 60)} for i in range(400)]
    s1, s2 = k2.sample(rows, 100, 695), k2.sample(rows, 100, 695)
    assert [r["where"] for r in s1] == [r["where"] for r in s2] and len(s1) == 100
    assert [r["where"] for r in k2.sample(rows, 100, 1)] != [r["where"] for r in s1]

    sc = load("k2_g6t695_subidx")
    vs = dict(sc.plan(SRC, [4]))
    assert set(vs) == {"si4_param_1", "si4_param_1top"}, sorted(vs)
    v = vs["si4_param_1top"]
    # declared after the declarations, with B's own type; every access at or past +4 goes through the local
    assert "  int *piVar1;\n\n  undefined4 *param_1_i4 = param_1 + 1;\n  *param_1 = 0;" in v, v
    assert "param_1_i4[0] = 0;" in v and "param_1_i4[4] = 0;" in v
    assert "*(undefined1 *)(param_1_i4 + 6) = 0;" in v
    assert "*(undefined1 *)((int)param_1_i4 + 25) = 0x38;" in v
    assert "((int * *)param_1_i4)[0] = piVar1;" in v and "((undefined1 * *)param_1_i4)[2] = 0;" in v
    assert "param_1_i4[8] = param_1_i4[3] + 0x300;" in v and "return param_1;" in v
    v = vs["si4_param_1"]
    assert "  *param_1 = 0;\n  undefined4 *param_1_i4 = param_1 + 1;\n  param_1_i4[0] = 0;" in v, v
    # two game bases: the range of the first ends at the second
    vs = dict(sc.plan(SRC, [4, 0x10]))
    assert "siall" in vs and "param_1_i10[5] = param_1_i10[0] + 0x300;" in vs["siall"], vs["siall"]
    assert "param_1_i4[0] = 0;" in vs["siall"] and "param_1_i10[1] = 0;" in vs["siall"]
    # refused: a base the body assigns, a K that is not a multiple of the element size, a single site, no game base
    assert sc.plan(SRC.replace("*param_1 = 0;", "param_1 = param_1 + 2;"), [4]) == []
    assert sc.plan(SRC, [6]) == []
    assert sc.plan(SRC, [0x24]) == []
    assert sc.plan(SRC, []) == []
    # a body with a goto only gets the top-of-body declaration (no jump across an initialized local)
    g = SRC.replace("  return param_1;", "  if (param_2 == 3) goto L1;\nL1:\n  return param_1;")
    assert set(dict(sc.plan(g, [4]))) == {"si4_param_1top"}
    assert not sc.applies("M2C_FIELD(a, s32 *, 4)") and sc.applies(SRC)
    test_relptr()
    print("test_k2_g6t695: ok")


if __name__ == "__main__":
    main()
