"""removedcall.py on 0x004D940C (g6t1220): the draft's own name for the removed assert becomes sub_removed, a NOP."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("orig")  # skip cleanly without the prerequisites
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "g6")]
import removedcall as rc  # noqa

SRC = '''//! 0x004D940C sub_main_004D940C
#include "types.h"
extern "C" void DebugStubG6t1220(u32, u32, u32);
extern "C" u32 sub_main_004D9564(u8 *, u8);
extern "C" s32 sub_main_004D940C(u8 *arg0, s32 arg1) {
    s8 var = 0;
    u8 kind = arg0[0x68];
    u8 sub = arg0[0x62];
    if ((arg1 == 1) && (kind != 4)) return 0;
    if (kind != 4) {
        if (sub == 0) var = 1;
    } else {
        switch (sub) {
        case 0:
        case 2:
            var = arg1 != 0 ? 3 : 1;
            break;
        case 1:
        case 3:
            var = (arg1 == 0) ? 0 : 2;
            break;
        default:
            DebugStubG6t1220(0, 0, 0);
            break;
        }
    }
    return *(s32 *)(arg0 + (u8)sub_main_004D9564(arg0, var) * 4 + 0xA3C);
}
'''

setup = rc.game_setup("0x004D940C")
assert setup and not setup[3], "mid-function NOP"
assert rc.short_name("_ZN4Vec33SetEfff") == "Set"
cands, why = rc.candidates("0x004D940C", SRC, "sub_main_004D940C", setup)
assert not why, why
renamed = [t for c, t in cands if c == "DebugStubG6t1220 -> sub_removed"]
assert renamed and "DebugStubG6t1220" not in renamed[0] and '#include "RemovedCall.h"' in renamed[0]
with tempfile.TemporaryDirectory() as d:
    before, after = Path(d) / "a.cpp", Path(d) / "b.cpp"
    before.write_text(SRC)
    after.write_text(renamed[0])
    a = rc.score("0x004D940C", "sub_main_004D940C", before)
    b = rc.score("0x004D940C", "sub_main_004D940C", after)
    assert a and b and b < a, (a, b)
assert rc.removed_shape(("0", "0", "0"), ("int",) * 3) == ("int,int,int", "0, 0, 0")
assert rc.removed_shape(("x",), ("u8 *",)) == ("const void *", "x")
print("ok", a, "->", b)
