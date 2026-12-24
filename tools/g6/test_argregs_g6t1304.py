"""g6t1304: parameter index against register index; an existing class is reused only when its members agree"""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import ownerclass as O
assert O.argregs("float a, float b, X *c, int d") == [None, None, 0, 1]
assert O.argregs("u8 *a, u64 b, u32 c") == [0, 2, 4] and O.argregs("void") == [] and O.argregs("float *p, f32 q, X &r") == [0, None, 1]
T = 'extern "C" void sub_main_00000001(float a, Unk_X *b) {\n}\n'
assert O.param_of_reg("sub_main_00000001", T) == {0: 1}
assert O.param_of_reg("sub_main_00000001", T.replace("void sub", "__softfp void sub")) is None
assert O.param_of_reg("sub_main_00000002", T) is None
import sharedmint as M
O._FIXED = set()
O.register("include/main/Unk_T_Agree.h", "Unk_T_Agree", '%s\n#include "types.h"\nstruct Unk_T_Agree {\n    u32 m_0;\n    u8 pad_4[0x4];\n    u16 m_8;\n    u8 pad_A[0x2];\n};\n' % O.SHARED)
assert M.agrees("Unk_T_Agree", {0: "ptr", 4: "u32", 0x40: "u8"})
assert not M.agrees("Unk_T_Agree", {0: "u16"}) and not M.agrees("Unk_T_Agree", {2: "u16"}) and not M.agrees("Unk_T_Agree", {4: "u32"})
print("ok")
