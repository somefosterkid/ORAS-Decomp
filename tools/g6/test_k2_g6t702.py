"""tests of k2_g6t702 (signatures, game hints, the kreg / gcmp variants): python3 -I tools/g6/test_k2_g6t702.py"""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent


def load(stem):
    spec = importlib.util.spec_from_file_location(stem, HERE / (stem + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


K = load("k2_g6t702")

DRAFT = """//@flags: fpreg
//! DllX:0x00001000 sub_DllX_00001000
#include "types.h"
extern "C" int sub_A(...);
extern "C" int sub_DllX_00001000(int param_1)
{
  uint n;
  uint i;
  int v;

  v = *(int *)(param_1 + 0x58);
  sub_A(v,1,7,0x2f);
  sub_A(v,1,9,0x2c);
  *(undefined1 *)(param_1 + 4) = 0x2c;
  if (M2C_FIELD(param_1, s32 *, 0x2c) == 0x2c) {
    sub_A(v, 0x2c);
  }
  n = sub_A(v);
  i = 0;
  if (n != 0) {
    do {
      sub_A(v,i);
      i = i + 1;
    } while (i < n);
  }
  return 1;
}
"""


def test_signatures():
    assert K.sig_shape(["mov R, R"], ["mov R, #0x2c"]) == "-mov R, R +mov R, #"
    assert K.sig_shape(["bls L"], ["beq L"]) == "-bls L +beq L"
    assert K.sig_shape(["mov R, R", "add R, R, #4"], ["add R, R, #8", "mov R, R"]).startswith("REGS/ORDER")
    assert K.sig_coarse(["mov R, R"], []) == "mov => "


def test_hints():
    hunks = [(["mov R, R"], ["mov R, #0x2c"], 5), (["mov R, #7"], [], 9), (["bls L"], ["beq L"], 12),
             (["add R, R, #1"], ["mov R, #3"], 20)]
    consts, bls = K.game_hints(hunks)
    assert consts == [0x2c, 7] and bls, (consts, bls)           # 3: no register use on the game side
    assert K.game_hints([(["add R, R, #1"], ["mov R, #3"], 0)]) == ([], False)


def test_kreg():
    vs = dict(K.variants(DRAFT, hints=([0x2c], False)))
    assert vs, "no variants"
    # site 0 (the call argument), declared one statement up: above the 0x2f call, never adjacent to the use
    t = vs["k2C_0p1"].split("\n")
    i = t.index("  const int &k2C = 0x2c;")
    assert t[i + 1] == "  sub_A(v,1,7,0x2f);" and t[i + 2] == "  sub_A(v,1,9,k2C);"
    # the byte store gets a u8 reference; the group variant covers every site of the declaration's block
    assert any("const u8 &k2C = 0x2c;" in v for l, v in vs.items() if l.startswith("k2C_1p"))
    g = vs["k2C_0s1"]
    assert "sub_A(v,1,9,k2C);" in g and "= k2C;" in g and "sub_A(v, k2C);" in g
    # never a macro argument, a compare operand or a second declaration; nothing is dropped
    for l, v in vs.items():
        assert "M2C_FIELD(param_1, s32 *, 0x2c) == 0x2c" in v, l
        assert v.count("&k2C = 0x2c;") == 1, l
        assert v.replace("k2C", "0x2c").count("sub_A") == DRAFT.count("sub_A"), l
        assert len(v.split("\n")) == len(DRAFT.split("\n")) + 1, l
    assert K.variants(DRAFT, hints=([], False)) == []           # no game hint: no cost
    assert K.variants(DRAFT.replace("int v;", "int k2C;"), hints=([0x2c], False)) == []   # name taken


def test_gcmp():
    vs = dict(K.variants(DRAFT, hints=([], True)))
    assert list(vs) == ["g0"] and "  if (n > i) {" in vs["g0"], vs.keys()
    signed = DRAFT.replace("uint n;", "int n;").replace("uint i;", "int i;")
    assert K.variants(signed, hints=([], True)) == []           # N != 0 and N > I differ for a negative N
    moved = DRAFT.replace("  i = 0;\n", "")
    assert K.variants(moved, hints=([], True)) == []            # I == 0 not seen next to the guard
    comma = DRAFT.replace("  i = 0;\n  if (n != 0) {", "  if ((v != 0) && (i = 0, (n > 0U))) {")
    assert "(i = 0, (n > i))" in dict(K.variants(comma, hints=([], True)))["g0"]


def test_scout_wrapper():
    s = load("scout_g6t702_kreg")
    assert [l for l, _ in s.variants(DRAFT, hints=([0x2c], False))] == [l for l, _ in K.variants(DRAFT, hints=([0x2c], False))]


def main():
    test_signatures()
    test_hints()
    test_kreg()
    test_gcmp()
    test_scout_wrapper()
    print("test_k2_g6t702: ok")


if __name__ == "__main__":
    main()
