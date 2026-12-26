//@flags: O2
//! DllField:0x000DE0F0 sub_DllField_0x000DE0F0
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u32 undefined4; typedef u32 uint;
extern "C" s32 sub_DllField_00005AD0(...);
extern s32 data_DllField_000F493C;
extern "C" void sub_DllField_0x000DE0F0(s32 arg0, u8 *arg1) {
    s32 *p = &data_DllField_000F493C;
    s16 zero = 0;
    M2C_FIELD(arg1, s32 **, 0xC) = p;
    { s8 *g_10 = &M2C_FIELD(arg1, s8 *, 0x10); (*g_10) = 2;
    M2C_FIELD(arg1, s16 *, 0x12) = zero;
    u8 *o = M2C_FIELD(arg1, u8 **, 0);
    sub_DllField_00005AD0(M2C_FIELD(o, s32 *, 0x8B4), o, p, zero); }
}
