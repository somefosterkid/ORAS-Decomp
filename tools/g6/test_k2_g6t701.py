"""tests of k2_g6t701 (python3 -I tools/g6/test_k2_g6t701.py): the signature shape and the scout's variants"""
import importlib.util
import sys
from pathlib import Path

spec = importlib.util.spec_from_file_location("k2_g6t701", str(Path(__file__).resolve().parent / "k2_g6t701.py"))
k = importlib.util.module_from_spec(spec)
spec.loader.exec_module(k)

HEAD = '''//! 0x00100000 sub_main_00100000
#include "types.h"
extern undefined4 data_005DAC48;
extern u32 data_00612534[];
extern int * data_006172DC;
extern "C" void callee(void *);
'''
A = HEAD + '''extern "C" undefined4 * sub_main_00100000(undefined4 *param_1,int param_2)
{
  undefined4 uVar1;

  uVar1 = data_005DAC48;
  *param_1 = uVar1;
  if (param_2 != 0) {
    data_005DAC48 = 3;
    callee(&data_006172DC);
  }
  return param_1 + data_00612534[1];
}
'''
B = HEAD + '''extern "C" void sub_main_00100000(int param_1,byte *param_3)
{
  float fStack_18[4];
  float fStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  fStack_18[0] = 1.0f;
  fStack_14 = 2.0f;
  uStack_10 = 3;
  piStack_c = &param_1;
  callee(&fStack_18[0]);
}
'''
C = HEAD + '''extern "C" void sub_main_00100000(int param_1,int param_2)
{
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_10;
  uStack_1c = 1;
  uStack_1b = 2;
  uStack_18 = param_2;
  uStack_20 = param_1;
  uStack_10 = uStack_20;
  callee(&uStack_20);
}
'''
D = HEAD + '''extern "C" void sub_main_00100000(int param_1)
{
  undefined1 auStack_60[84];
  ushort uStack_44;
  int iStack_8;
  callee(auStack_60);
  iStack_8 = uStack_44;
  callee(&iStack_8);
}
'''


def main():
    assert k.shape("ldr r0, [r4, #0x10]") == "ldr R, [R, #N]"
    assert k.shape("bl #0x123456") == "bl #N" or k.shape("bl #0x123456") == "bl #A"
    assert k.shape("vmov.f32 s16, s0") == "vmov.f32 V, V"
    va = dict(k.variants(A))
    # ao: the by-value read becomes the address; the write, the & and the indexed extern are left alone
    assert "uVar1 = ((undefined4)&data_005DAC48);" in va["ao0"]
    assert "data_005DAC48 = 3;" in va["ao0"] and "callee(&data_006172DC);" in va["ao0"]
    assert "data_00612534[1]" in va["ao0"]
    # de: '&data_X' of a pointer extern read one level deeper
    assert "callee(((int * *)data_006172DC));" in va["de0"]
    assert "aoall" not in va                               # one readable extern only
    vb = dict(k.variants(B))
    assert "fStack_18[1] = 2.0f;" in vb["sa"] and "float fStack_14;" not in vb["sa"]
    assert "(*(undefined4 *)&fStack_18[2]) = 3;" in vb["sa"]
    assert "int *piStack_c;" in vb["sa"]                   # a pointer never joins a float array
    assert "sg" not in vb
    vc = dict(k.variants(C))
    assert "sa" not in vc                                  # no array declared yet
    g = vc["sg"]
    assert "undefined4 uStack_20[3];" in g and "callee(uStack_20);" in g
    assert "(*(undefined1 *)&uStack_20[1]) = 1;" in g and "((undefined1 *)&uStack_20[1])[1] = 2;" in g
    assert "uStack_20[2] = param_2;" in g and "uStack_20[0] = param_1;" in g
    assert "undefined4 uStack_10;" in g and "uStack_10 = uStack_20[0];" in g   # a gap ends the object
    vd = dict(k.variants(D))
    assert "iStack_8 = (*(ushort *)&auStack_60[28]);" in vd["sa"] and "int iStack_8;" in vd["sa"]
    assert k.variants(HEAD) == []
    rows = [{"where": "0x%08X" % i, "diffs": str(17 + i % 24)} for i in range(1000)]
    s1, s2 = k.sample(rows, 300, 701), k.sample(rows, 300, 701)
    assert s1 == s2 and len(s1) == 300 and len({r["where"] for r in s1}) == 300
    print("test_k2_g6t701: ok")


if __name__ == "__main__":
    main()
