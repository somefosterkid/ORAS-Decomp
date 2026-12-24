"""framesearch's edits on text (no compiler)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import framesearch as fs  # noqa: E402

M2C = """extern "C" void g(s32 *);
extern "C" void f(s32 a) {
    s32 sp4;
    s32 sp8;
    f32 spC;
    sp4 = a;
    sp8 = a + 1;
    g(&sp4);
}
"""
assert [x[2] for x in fs.locals_(M2C)] == ["sp4", "sp8", "spC"]       # brace on the head line
lab, v = fs.merges(M2C)[0]
assert lab == "merge:sp4:2" and "s32 sp4[2];" in v and "sp4[1] = a + 1;" in v and "g(sp4);" in v, v
assert "sp4[0] = a;" in v and "f32 spC;" in v                          # another type is left alone
assert not hasattr(fs, "grows")       # a buffer grown without a use is padding (g6t1541)
assert fs.loc_of(["push {r3, r4, lr}", "sub sp, sp, #0x10"]) == 20
G = """void f(void)
{
  undefined4 local_20;
  undefined4 local_1c;
  h(&local_20);
  local_1c = 0;
}
"""
assert "local_20[1] = 0;" in fs.merges(G)[0][1]
print("ok")
