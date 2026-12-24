"""g6t1176: a committed callee header wins over one draft's leftover registers (landlint_proto.header_arity)"""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(HERE.parent.parent / "scripts")]
import landlint_proto as LP

T = '#include "types.h"\nextern "C" u32 sub_DllBattle_00071668(...);\nextern "C" void f(void *a, u32 b)\n{\n    sub_DllBattle_00071668(%s);\n}\n'
assert LP.header_arity(T % "4", "x.cpp") == {"sub_DllBattle_00071668": 1}          # reads r0 (and a leftover r3)
for args in ("4", "4, a, b"):       # another draft counted 3 arguments: the header still stays at one
    out, heads, why = LP._transform(T % args, "x.cpp", {"sub_DllBattle_00071668": 3})
    assert not heads and "sub_DllBattle_00071668(4);" in out and "sub_DllBattle_00071668.h" in out, (args, out, heads)
out, heads, why = LP._transform(T % "4, sub_x(a)", "x.cpp", {"sub_DllBattle_00071668": 3})     # an argument with a call
assert not heads and why, (out, heads, why)                                          # is not dropped, no second header
import landlint_ghidra as G
D = "void f(void) {\n    u8 *t;\n    Unk_X *t_c;\n    t = g(1);\n    t_c = (Unk_X *)t;\n%s}\n"
R = {"g": "u8 *", "h": "s32"}.get
out, n = G.typed_alias(D % "", R)
assert n == 1 and "Unk_X *t;" in out and "t = (Unk_X *)g(1);" in out and "t_c = t;" in out, out
for bad in ("    t[4] = 0;\n", "    k(t + 4);\n", "    *t = 0;\n", "    j((Unk_Y *)t);\n"):       # a byte use, a second type
    assert G.typed_alias(D % bad, R)[1] == 0, bad
assert G.typed_alias((D % "").replace("g(1)", "h(1)"), R)[1] == 0      # an integer result is not made a pointer here
print("ok")
