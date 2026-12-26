"""rawmember.py: raw reads of the Pokemon record blocks become members; what is not proved stays."""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(HERE.parents[1] / "scripts")]
import rawmember

HEAD = '#include "types.h"\n#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))\nextern "C" u8 *sub_main_0016BC7C(void *, int);\n'

def conv(body):
    return rawmember.convert(HEAD + 'extern "C" void sub_main_00000001(void *arg0, s32 arg1) {\n' + body + "}\n", "0x00000001", "sub_main_00000001")

t, miss = conv("    u8 *p;\n    p = sub_main_0016BC7C(arg0, 0);\n    M2C_FIELD(p, u8 *, 0x32) = (u8) ((arg1 & 1) | (M2C_FIELD(p, u8 *, 0x32) & ~1));\n")
assert t and "p->m_32_0 = arg1;" in t and "PokeParaBlockB *p;" in t and "Unk_main_vtable_005DE8C4 *arg0" in t and not miss, (t, miss)
t, miss = conv("    M2C_FIELD(sub_main_0016BC7C(arg0, 0), f32 *, 0x34) = 0.0f;\n")
assert t is None and any("0x34" in m for m in miss)      # a float read of an integer member
t, miss = conv("    M2C_FIELD(arg1, s32 *, 4) = 0;\n")
assert t is None and miss                                # nobody says what arg1 is
print("ok")
