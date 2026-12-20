"""tests of scout_g6t722_fltagg (no game data: the game plan is given by hand).  python3 -I tools/g6/test_scout_g6t722_fltagg.py"""
import importlib.util
import sys
from pathlib import Path

spec = importlib.util.spec_from_file_location("fltagg", str(Path(__file__).resolve().parent / "scout_g6t722_fltagg.py"))
S = importlib.util.module_from_spec(spec)
spec.loader.exec_module(S)
bad = 0


def check(name, cond):
    global bad
    if not cond:
        print("FAIL", name)
        bad += 1


class I:
    def __init__(self, m, o):
        self.mnemonic, self.op_str = m, o


# game scan: frame, aggregate at sp+K through a register copy, Set site, member offsets chained through add
gp = S._scan([I("push", "{r4, r5, lr}"), I("vpush", "{d8}"), I("sub", "sp, sp, #0x1c"), I("add", "r0, sp, #0xc"),
              I("vstmia", "r0, {s0, s1, s2}"), I("mov", "r0, sp"), I("vstmia", "r0, {s0, s1, s2}"), I("vstr", "s0, [sp, #0x18]"),
              I("add", "r0, r4, #0x14"), I("vstmia", "r0, {s0, s1, s2}"), I("add", "r0, r0, #0xc"), I("vstr", "s1, [r0, #4]")])
check("frame", gp["frame"] == 48)
check("agg", gp["agg"] == {12: 3, 0: 3} and gp["set"] == {0, 12})
check("flt", 0x18 in gp["flt"])
check("mem", gp["mem"] == {0x14, 0x18, 0x1c, 0x24} and gp["mset"] == {0x14})
check("sp copy ends at a call", S._scan([I("push", "{r4, lr}"), I("sub", "sp, sp, #0x10"), I("add", "r0, sp, #4"), I("bl", "#0x100"),
                                         I("vstmia", "r0, {s0, s1, s2}")])["agg"] == {})
check("mid-function push: no plan", S._scan([I("push", "{r4, lr}"), I("sub", "sp, sp, #0x10"), I("bl", "#0x100"), I("push", "{r0}"),
                                             I("vstr", "s0, [sp]")]) is None)

T = """//! 0x00100000 f
#include "types.h"
extern "C" void g(undefined4 *, undefined4 *);
extern "C" void f(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;

  uStack_24 = 0;
  uStack_20 = 0x3f800000;
  uStack_1c = 0;
  uVar1 = param_1[1];
  uStack_30 = *param_1;
  uStack_2c = uVar1;
  uStack_28 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x14) = uStack_30;
  param_1[5] = 0x3f000000;
  iStack_18 = 3;
  g(&uStack_30, &uStack_24);
}
"""
GP = {"frame": 48, "agg": {0: 3, 12: 3}, "flt": {0, 4, 8, 12, 16, 20}, "set": {12}, "mem": {0x14}, "mset": set()}
new, desc, failed = S.rewrite(T, "0x00100000", GP)
check("two Vec3", "Vec3 vStack_30;" in new and "Vec3 vStack_24;" in new and "uStack_2c;" not in new and not failed)
check("literal keeps its bits", "vStack_24.y = 1.0f;" in new and "vStack_24.x = 0.0f;" in new)
check("loads through f32 *", "vStack_30.x = *(f32 *)param_1;" in new and "vStack_30.z = *(f32 *)(param_2 + 8);" in new)
check("carried temp becomes f32", "f32 uVar1;" in new and "uVar1 = ((f32 *)param_1)[1];" in new and "vStack_30.y = uVar1;" in new)
check("store of a word", "*(f32 *)(param_2 + 0x14) = vStack_30.x;" in new)
check("address keeps the type", "g((undefined4 *)&vStack_30.x, (undefined4 *)&vStack_24.x);" in new)
check("int word untouched", "iStack_18 = 3;" in new and "param_1[5] = 0x3f000000;" in new)
check("include", '#include "Vec3.h"' in new)
fam, _, _ = S.rewrite(T, "0x00100000", GP, True, True)
check("member float store", "((f32 *)param_1)[5] = 0.5f;" in fam)
st = S.to_set(new, GP)
check("Set only at the game's Set site", "vStack_24.Set(0.0f, 1.0f, 0.0f);" in st and "vStack_30.Set" not in st)
# an integer use of a word drops that object only (a float<->int conversion would change the meaning)
T2 = T.replace("  iStack_18 = 3;", "  iStack_18 = uStack_2c + 1;")
new2, _, failed2 = S.rewrite(T2, "0x00100000", GP)
check("integer use refused", "Vec3 vStack_30" not in new2 and "undefined4 uStack_2c;" in new2 and "Vec3 vStack_24;" in new2)
check("refused object reported", "uStack_2c" in failed2)
check("carried temp of a refused object stays an integer", "undefined4 uVar1;" in new2 and "uVar1 = param_1[1];" in new2)
# a word that is an address or an opcode is no float literal
T3 = T.replace("uStack_20 = 0x3f800000;", "uStack_20 = ((undefined4)0xE5840004);")
new3, _, _ = S.rewrite(T3, "0x00100000", GP)
check("opcode literal refused", "Vec3 vStack_24" not in new3 and "Vec3 vStack_30;" in new3)
# evaluate-then-store keeps the values and the store set
T4 = """//! 0x00100000 f
#include "types.h"
extern "C" void f(float *param_1, float *param_2)
{
  float fStack_18;
  float fStack_14;
  float fStack_10;

  fStack_18 = *param_1 - param_2[3];
  fStack_10 = param_1[2] - param_2[5];
  fStack_14 = param_1[1] - param_2[4];
  h(&fStack_18);
}
"""
GP4 = {"frame": 24, "agg": {0: 3}, "flt": {0, 4, 8}, "set": set(), "mem": set(), "mset": set()}
n4, _, _ = S.rewrite(T4, "0x00100000", GP4)
t4 = S.to_temps(n4)
check("temps", "f32 fT0_1 = param_1[2] - param_2[5];" in t4 and "vStack_18.z = fT0_1;" in t4 and t4.index("vStack_18.x =") < t4.index("vStack_18.y =") < t4.index("vStack_18.z ="))
check("no temps across a call", S.to_temps(n4.replace("param_2[5]", "k(param_2)")) == n4.replace("param_2[5]", "k(param_2)"))
check("float words: rename only", "vStack_18.x = *param_1 - param_2[3];" in n4 and "h(&vStack_18.x);" in n4)
# meaning.py: ((T *)p)[N] = v is the store at byte N * sizeof(T), as p[N] of a 4-byte p was (the guard read o:5 for o:14)
spec = importlib.util.spec_from_file_location("meaning_t", str(Path(__file__).resolve().parent / "meaning.py"))
M = importlib.util.module_from_spec(spec)
spec.loader.exec_module(M)
check("cast index store key", M._store_key(["(", "(", "f32", "*", ")", "param_1", ")", "[", "5", "]"], ";") == "o:14")
check("cast index store key u8", M._store_key(["(", "(", "u8", "*", ")", "p", ")", "[", "0x10", "]"], ";") == "o:10")
toks = ["M2C_FIELD", "(", "&", "sp10", ",", "f32", "*", ",", "8", ")"]
check("M2C_FIELD on a local is a local store", M._store_key(toks, ";", ("sp10",)) is None)
check("M2C_FIELD on a pointer is a store", M._store_key(["M2C_FIELD", "(", "arg0", ",", "f32", "*", ",", "8", ")"], ";", ("sp10",)) == "o:8")
check("M2C_FIELD on another object's address is a store", M._store_key(toks, ";", ()) == "o:8")
# poolglob.mainspace: a data_X named in the translated space is mapped back; one in the function's own span is kept
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
try:
    import poolglob as PG
except Exception:       # noqa: BLE001  (no config: skip)
    PG = None
if PG is not None:
    PG._SCOPE["DllT:0x00001000"] = (0x0F00, 0x100, "arm")
    old_img, old_un = PG.img, PG.untranslate
    PG.img, PG.untranslate = (lambda mod, ver: None), (lambda im, a: a + 0x100)
    check("translated pool address mapped back", PG.mainspace("DllT", "DllT:0x00001000", 0x0F80) == 0x1080)
    check("own-span pool address kept", PG.mainspace("DllT", "DllT:0x00001000", 0x1104) == 0x1104)
    check("far address kept", PG.mainspace("DllT", "DllT:0x00001000", 0x9000) == 0x9000)
    check("no where: kept", PG.mainspace("DllT", "", 0x0F80) == 0x0F80)
    PG.img, PG.untranslate = old_img, old_un
sys.exit(1 if bad else 0)
