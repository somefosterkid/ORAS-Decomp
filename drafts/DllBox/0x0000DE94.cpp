//! DllBox:0x0000DE94 sub_DllBox_0000DE94
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBox_00000180(s32);
extern "C" s32 sub_DllBox_00000188(s32, int);
extern "C" s32 sub_DllBox_000001E8(s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_00000440(s32);
extern "C" s32 sub_DllBox_00000468(s32);
extern "C" u32 sub_DllBox_00000470(s32);
extern "C" s32 sub_DllBox_00000478(s32, s32);

static s32 sub_DllBox_0000DE94_body(s32 arg0, s32 arg1, u8 *arg2, s32 k0) {
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    var_r4 = k0;
    temp_r8 = sub_DllBox_00000468(arg1);
    if (sub_DllBox_00000180(arg1) == 0) goto block_2;
    for (;;) {
        var_r4 = 0;
        goto block_14;
block_2:
        temp_r6 = sub_DllBox_00000188(arg1, 2);
        if (!(M2C_FIELD(arg2, u16 *, 0) == 0)) {
            if (temp_r6 != 0) continue;
            if (sub_DllBox_000001E8(arg1) != M2C_FIELD(arg2, u16 *, 0)) continue;
        }
        if (!(M2C_FIELD(arg2, u8 *, 2) == 3)) {
            if (temp_r6 != 0) continue;
            if (sub_DllBox_00000440(arg1) != M2C_FIELD(arg2, u8 *, 2)) continue;
        }
        temp_r0 = M2C_FIELD(arg2, u32 *, 4);
        if (!(temp_r0 == 0)) {
            if (!(temp_r0 >= 0xAU)) {
                sub_DllBox_000001F8(0, 0, 0);
                var_r4 = 0;
                goto block_14;
            }
            if (temp_r6 != 0) continue;
            temp_r0_2 = sub_DllBox_00000470(arg1);
            temp_r1 = M2C_FIELD(arg2, u32 *, 4);
            if ((u32) (temp_r1 - 9) > temp_r0_2) continue;
            if (temp_r1 < temp_r0_2) continue;
        }
block_14:
        sub_DllBox_00000478(arg1, temp_r8);
        return var_r4;
    }
}

extern "C" s32 sub_DllBox_0000DE94(s32 arg0, s32 arg1, u8 *arg2) {
    return sub_DllBox_0000DE94_body(arg0, arg1, arg2, 1);
}
