"""tests of stackagg (g6t916, no game data).  python3 -I tools/g6/test_stackagg_g6t916.py"""
import importlib.util
import sys
import tempfile
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("stackagg_t", str(here / "stackagg.py"))
sa = importlib.util.module_from_spec(spec)
spec.loader.exec_module(sa)

T = '''//! 0x0040E730 sub_main_0040E730
#include "types.h"
extern "C" void sub_main_004128C4(undefined1 *, int);
extern "C" void sub_main_00417988(...);
extern "C" void sub_main_0040E730(int param_1)
{
  uint uVar1;
  int iStack_50;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint *puStack_30;
  uint *puStack_2c;
  int iStack_28;

  uStack_3c = 0x20;
  uStack_38 = 0;
  puStack_30 = (uint *)0x0;
  puStack_2c = (uint *)0x0;
  iStack_28 = param_1 + 1;
  sub_main_004128C4(auStack_40,param_1);
  if (puStack_2c != puStack_30) {
    sub_main_00417988(&iStack_50, iStack_28);
  }
}
'''
with tempfile.TemporaryDirectory() as td:
    inc = Path(td)
    # uStack_38 is followed by a 4-byte gap (no local at distance 0x34): the record stops there
    b = sa.body_start(T)
    assert sa.objects(T[b:]) == [("auStack_40", ["auStack_40", "uStack_3c", "uStack_38"], "sub_main_004128C4")], sa.objects(T[b:])
    T2 = T.replace("  uint *puStack_30;", "  undefined4 uStack_34;\n  uint *puStack_30;")
    b = sa.body_start(T2)
    objs = sa.objects(T2[b:])
    # contiguous now: the record runs to the last word read after the call; iStack_28 (read by value only, set before) stays a local
    assert objs == [("auStack_40", ["auStack_40", "uStack_3c", "uStack_38", "uStack_34", "puStack_30", "puStack_2c"], "sub_main_004128C4")], objs
    assert sa.objects(T2[b:], loose=True)[0][1][-1] == "iStack_28"          # the loose variant takes every word read after the call
    assert [l for l, _, _ in sa.variants(T2, inc=inc)] == ["agg", "aggr"]   # aggw equals aggr here
    assert [l for l, _, _ in sa.variants(T2, inc=inc, strict=True)] == ["agg"]
    assert [l for l, _, _ in sa.variants(T2, inc=inc, loose_only=True)] == ["aggr"]
    new, hdrs = sa.apply(T2, inc=inc)
    assert list(hdrs) == ["Unk_Rec24_004128C4.h"]
    h = hdrs["Unk_Rec24_004128C4.h"]
    assert "u8 m_0[4];" in h and "u32 *m_10;" in h and "u32 *m_14;" in h and "u32 m_C;" in h      # pointers stay pointers
    assert '#include "Unk_Rec24_004128C4.h"' in new
    assert "Unk_Rec24_004128C4 rec_40;" in new and "puStack_30" not in new and "uStack_3c" not in new
    assert "sub_main_004128C4(rec_40.m_0,param_1);" in new
    assert "if (rec_40.m_14 != rec_40.m_10)" in new
    assert "int iStack_28;" in new and "iStack_28 = param_1 + 1;" in new        # not part of the object
    assert "int iStack_50;" in new                                                # an escaped scalar with nothing behind it
    # refused: a header that types the record differently already exists
    (inc / "Unk_Rec24_004128C4.h").write_text("struct Unk_Rec24_004128C4 { u32 m_0[6]; };\n")
    assert sa.apply(T2, inc=inc) == (T2, {})
    # accepted again when the header agrees
    (inc / "Unk_Rec24_004128C4.h").write_text(h)
    assert sa.apply(T2, inc=inc)[0] == new
    # refused: nothing behind the escaped local is the callee's (a word that is only read before the call)
    T3 = T2.replace("if (puStack_2c != puStack_30) {", "if (param_1) {").replace("  uStack_3c = 0x20;\n", "").replace("  uStack_38 = 0;\n", "") \
           .replace("  puStack_30 = (uint *)0x0;\n", "  uVar1 = (uint)uStack_3c;\n").replace("  puStack_2c = (uint *)0x0;\n", "")
    b = sa.body_start(T3)
    assert sa.objects(T3[b:]) == [], sa.objects(T3[b:])
    # refused: an escaped m2c word with nothing behind it
    assert sa.apply("//! 0x1 f\nvoid f(void) {\n    s32 sp10;\n    g(&sp10);\n}\n", inc=inc)[1] == {}
    # m2c names: the address grows with the offset (sp10, sp14, sp18); g6t1031: without the game's callee size (the
    # real DllBag 0x248 reaches 0x20 since g6t1025 and made this test fail)
    sa.GAMESIZE = False
    M = '''//! DllBag:0x00001280 f
#include "types.h"
extern "C" void sub_DllBag_00000248(s32 *, s32);
void f(s32 arg0) {
    s32 sp10;
    s32 sp14;
    f32 sp18;
    s32 sp20;

    sp14 = 0;
    sp20 = arg0;
    sub_DllBag_00000248(&sp10, arg0);
    if (sp14 != 0) {
        sp18 = 1.0f;
    }
    g(sp20);
}
'''
    new, hdrs = sa.apply(M, inc=inc)
    assert list(hdrs) == ["Unk_Rec12_DllBag_00000248.h"], hdrs
    assert "s32 m_0;" in hdrs["Unk_Rec12_DllBag_00000248.h"] and "f32 m_8;" in hdrs["Unk_Rec12_DllBag_00000248.h"]
    assert "Unk_Rec12_DllBag_00000248 rec_10;" in new and "sub_DllBag_00000248(&rec_10.m_0, arg0);" in new
    assert "if (rec_10.m_4 != 0)" in new and "rec_10.m_8 = 1.0f;" in new and "s32 sp20;" in new      # sp1C is a gap: sp20 stays
    # a name declared in two scopes of the file is left alone
    D = M.replace("    g(sp20);\n}\n", "    g(sp20);\n}\nvoid h(void) {\n    s32 sp14;\n    sp14 = 1;\n}\n")
    assert sa.apply(D, inc=inc)[1] == {} or "sp14" not in sa.apply(D, inc=inc)[0].split("void h")[0]
print("ok")

# g6t966: a record shorter than an M2C_FIELD(&spK, T *, off) access on its members is not made
B = """void f(void) {
    s32 sp0;
    s32 sp4;
    sp0 = 1;
    sp4 = 2;
    M2C_FIELD(&sp0, f32 *, 8) = 0.0f;
    sub_main_00123456(&sp0);
}
"""
loc = sa.locals_of(B)
assert sa._reach(B, ["sp0", "sp4"], loc) == 12, sa._reach(B, ["sp0", "sp4"], loc)
assert sa._reach(B.replace("0.0f;", "0.0f;").replace("8)", "4)"), ["sp0", "sp4"], loc) == 8
print("objects:", sa.objects(B, whole=True), sa.objects(B.replace(", 8)", ", 4)"), whole=True))
assert not sa.objects(B, whole=True)
print("stackagg reach ok")
