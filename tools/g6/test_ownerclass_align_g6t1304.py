"""g6t1304: a pads-only class takes a wider aligned member; a class whose size or alignment is visible does not"""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import ownerclass as O

def put(name, body):
    O.register("include/main/%s.h" % name, name, '%s test\n#define X\n#include "types.h"\nstruct %s {\n%s};\n' % (O.SHARED, name, body))

def refused(name, f):
    try:
        O.fold(name, f, "t")
    except O.Refuse:
        return True
    return False

O._FIXED = {"Unk_T_ByValue"}
for n in ("Unk_T_Free", "Unk_T_ByValue"):
    put(n, "    u8 pad_0[0x18];\n    u8 m_18;\n    u8 m_19;\n")
O.fold("Unk_T_Free", {0: "u32", 0x10: "Unk_main_struct_x *"}, "t")
v = O.View("Unk_T_Free")
assert v.mem[0][2] == 4 and v.mem[0x10][2] == 4 and v.align == 4 and v.mem[0x18][2] == 1 and v.ok >= {0, 4, 0x10, 0x14, 0x18, 0x19}, (v.mem, v.ok)
assert refused("Unk_T_ByValue", {0: "u32"})
put("Unk_T_Odd", "    u8 pad_0[0x18];\n")
assert refused("Unk_T_Odd", {6: "u32"})        # misaligned
assert refused("Unk_T_Odd", {0x12: "u32"})
put("Unk_T_NotZero", "    u8 pad_8[0x18];\n")
assert refused("Unk_T_NotZero", {8: "u32"})    # the start is not the object's: nothing known about its alignment
print("ok")
