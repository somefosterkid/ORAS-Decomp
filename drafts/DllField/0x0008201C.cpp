//@flags: fpreg
//! DllField:0x0008201C sub_DllField_0008201C
#include "types.h"
#include "Vec2f.h"
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" __softfp s32 sub_DllField_00039E00(void *, int, s32, u16, s32, Vec2f);


extern s32 data_DllField_000F49F0;
extern s32 data_DllField_000F6E04;

extern "C" __softfp s32 sub_DllField_0008201C(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, Vec2f pos) {
    u32 arg1_c;
    s32 arg4_c = arg4;
    s32 var_r2;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_3;
    u32 var_r0_2;
    u32 var_r0_4;
    u32 var_r1;
    temp_r0 = ((s32 *)&data_DllField_000F6E04)[arg1];
    if (arg2 == 2) {
        goto block_12;
    }
    if (!(arg2 == 3)) {
        var_r0 = 0;
        goto block_22;
    }
    arg1_c = arg1;
    if (arg1_c >= 8U) {
        goto block_11;
    }
    var_r0_2 = temp_r0 + ((s32 *)&data_DllField_000F6E04)[3];
    if (!(var_r0_2 < 8U)) {
        var_r0_2 -= 8;
    }
    var_r1 = *((u8 *)&data_DllField_000F49F0 + var_r0_2);
block_7:
    if (!(arg4_c == 0)) {
        var_r2 = 4;
        goto block_10;
    }
    var_r2 = 2;
    goto block_20;
block_10:
    var_r0_3 = 8;
    goto block_21;
block_11:
    sub_DllField_00000330(0, 0, 0);
    var_r1 = arg1_c;
    goto block_7;
block_12:
    arg1_c = arg1;
    if (arg1_c >= 8U) {
        goto block_23;
    }
    var_r0_4 = temp_r0 + ((s32 *)&data_DllField_000F6E04)[2];
    if (!(var_r0_4 < 8U)) {
        var_r0_4 -= 8;
    }
    var_r1 = *((u8 *)&data_DllField_000F49F0 + var_r0_4);
block_16:
    if (!(arg4_c == 0)) {
        var_r2 = 5;
        goto block_10;
    }
    var_r2 = 3;
block_20:
    var_r0_3 = 4;
block_21:
    var_r0 = sub_DllField_00039E00(arg0, (u32) var_r1, var_r2, var_r0_3, arg3, pos);
block_22:
    return var_r0;
block_23:
    sub_DllField_00000330(0, 0, 0);
    var_r1 = arg1_c;
    goto block_16;
}
