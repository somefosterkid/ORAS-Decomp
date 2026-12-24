"""g6t1149: segate rewrites a virtual-guarded f(K,0,-1,0) into a helper that holds the guard."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import segate

SRC = '''extern "C" void sub_X_1(u8 *arg0) {
    if (reinterpret_cast<Unk_V *>(arg0)->vf56() == 0) {
        sub_X_240(0x60000, 0, -1, 0);
    }
}
'''
out = dict(segate.variants(SRC))["idcb"]
assert "g6_se0(arg0, 0x60000, 0, -1);" in out and "if (reinterpret_cast<Unk_V *>(p_)->vf56() == 0) sub_X_240(id_, 0, b_, c_);" in out, out
assert out.index("static __forceinline void g6_se0") < out.index('extern "C" void sub_X_1')

IDLE = '''extern "C" void sub_X_2(u8 *arg0) {
    var_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (var_r0 != 0) {
        var_r0 = M2C_FIELD(*var_r0, u8 **(**)(...), 0x34)(var_r0);
    }
    if (var_r0 == 0) {
        sub_X_240(0x6000F, 0, -1, 0);
        return;
    }
}
'''
out = dict(segate.variants(IDLE))["idle_id"]
assert "if (g6_si0(M2C_FIELD(arg0, u8 ***, 0x20), 0x6000F)) return;" in out and "return true;" in out, out

# no guard call, an else branch: left alone
assert segate.variants('void f(int a) {\n    if (a == 0) {\n        sub_1(1, 0, -1, 0);\n    }\n}\n') == []
assert segate.variants('void f(u8 *a) {\n    if (a->v() == 0) {\n        sub_1(1, 0, -1, 0);\n    } else {\n        g();\n    }\n}\n') == []
assert "sub_1(5, 0, -1, 0)" in segate.literal_locals("int k0 = 0;\nsub_1(5, k0, -1, k0);\n")
print("ok")
