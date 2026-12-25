//@flags: fpreg
//! DllField:0x000615C8 sub_DllField_000615C8
// twin of DllField:0x00062148 sub_DllField_00062148 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void *sub_DllField_00001048(void);
extern "C" __softfp void sub_DllField_0001DD04(s32, s32, s32, u8, f32);
extern "C" void sub_DllField_000615C8(u32 unused, u8 *param_2) {
    s32 temp_r4 = M2C_FIELD(param_2, s32 *, 4);
    f32 temp_s16 = M2C_FIELD(param_2, f32 *, 0xC);
    u8 temp_r5 = (u8) M2C_FIELD(param_2, s32 *, 8);
    u8 *iVar2 = (u8 *)sub_DllField_00001048();
    u8 **m = (u8 **)(iVar2 + 0xC);
    u8 *a = m[0];
    s32 *b = M2C_FIELD(m, s32 **, 0x10);
    s32 x = M2C_FIELD(M2C_FIELD(a, u8 **, 0x48), s32 *, 0x108);
    sub_DllField_0001DD04(x, *b, temp_r4, temp_r5, temp_s16);
}