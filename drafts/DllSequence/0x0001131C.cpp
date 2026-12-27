//@flags: O2
//! DllSequence:0x0001131C sub_DllSequence_0001131C
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" f32 sub_DllSequence_00000AA8(f32 arg_s0);
static inline s32 Remaining(s32 cur, s32 total, const s32 &none = -1) {
    s32 frames = none;
    if (cur <= total) {
        frames = total - cur;
    }
    return frames;
}
//! DllSequence:0x0001131C sub_DllSequence_0001131C
extern "C" f32 sub_DllSequence_0001131C(u8 *arg0, f32 arg_s0) {
    s32 temp_r2 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x10) + ((M2C_FIELD(arg0, s32 *, 0x18) * 0x18) + 4));
    if (temp_r2 == 0) {
        return arg_s0;
    }
    u8 *temp_r3 = M2C_FIELD(arg0, u8 **, 0xC);
    if (M2C_FIELD(temp_r3, s32 *, 0x80) == 0) {
        return arg_s0;
    }
    u8 *temp_r3_s = temp_r3;
    { s32 *g_1c = &M2C_FIELD(arg0, s32 *, 0x1C); if (Remaining((*g_1c), M2C_FIELD(temp_r3_s, s32 *, 0x2D8)) == 0) {
        return arg_s0;
    }
    u8 *list = temp_r3_s + 0x14C;
    f32 var_s0 = (f32) Remaining((*g_1c), M2C_FIELD(temp_r3_s, s32 *, 0x2D8));
u8 *end = list + 0xC;
for (u8 *node = M2C_FIELD(list, u8 **, 0xC); node != end; node = M2C_FIELD(node, u8 **, 0)) {
        if (M2C_FIELD(node, s32 *, -4) == temp_r2) {
            return (M2C_FIELD(node, s32 *, -8) != 0) ? sub_DllSequence_00000AA8(var_s0) : var_s0;
        }
    }
    return var_s0; }
}
