//! DllField:0x0006940C sub_DllField_0006940C
#include "types.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline bool Below(f32 d, f32 v) { return d < 0.0f && v < 0.0f; }
extern "C" void sub_DllField_0006940C(u8 *arg0, s32 arg1, f32 delta) {
    Unk_DllField_00001300_Obj *obj = sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x98), 0);
    f32 x = M2C_FIELD(obj, f32 *, 0x34);
    f32 y = M2C_FIELD(obj, f32 *, 0x38);
    f32 z = M2C_FIELD(obj, f32 *, 0x3C);
    if (arg1 != 0 && z == 0.0f) return;
    f32 s = z + delta;
    if (Below(delta, s)) {
        if (arg1 == 0) s += 360.0f;
        else s = 0.0f;
    } else if (delta > 0.0f && s >= 360.0f) {
        if (arg1 == 0) s -= 360.0f;
        else s = 0.0f;
    }
    obj = sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x98), 0);
    M2C_FIELD(obj, f32 *, 0x3C) = s;
    M2C_FIELD(obj, f32 *, 0x34) = x;
    M2C_FIELD(obj, f32 *, 0x38) = y;
    obj->m_b7 &= 0xCF;
}
