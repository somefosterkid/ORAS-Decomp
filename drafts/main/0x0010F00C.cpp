//! 0x0010F00C sub_main_0010F00C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_00118C74(u8);
extern "C" u32 sub_main_00118D0C(u8 *, s32, s32, s32);
extern "C" u32 sub_main_00124A10(u8 *, int, int);
extern "C" s32 sub_main_00125140(u32, u32, u32);

extern "C" u32 __current_pc(void);

static __forceinline void Step1(u8 *buf4) {
    u32 temp_r0_2;
    u32 temp_r1_2;
    u32 temp_r2_2;
    temp_r0_2 = sub_main_00124A10(buf4, 4, 0x130000);
    temp_r1_2 = __current_pc();
    temp_r2_2 = temp_r0_2 >> 0x1F;
    u32 temp_r1_2_in = temp_r1_2;
    if (temp_r2_2 != 0) {
        sub_main_00125140(temp_r0_2, temp_r1_2_in, temp_r2_2);
    }
}
extern "C" s32 sub_main_0010F00C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 buf4[4];
    u8 buf5;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r2;
    u32 temp_r2_2;
    s32 var_r0;
    if (*(u8 *)0x1FF80014 & 1) {
        return 0;
    }
    temp_r0 = sub_main_00118D0C(&buf5, arg0, arg2, arg3);
    if ((s32)(temp_r0 & 0x80000000) < 0) {
        temp_r1 = __current_pc();
        u32 temp_r1_in = temp_r1;
        temp_r2 = temp_r0 >> 0x1F;
        if (temp_r2 != 0) {
            sub_main_00125140(temp_r0, temp_r1_in, temp_r2);
        }
    }
    Step1(buf4);
    sub_main_00118C74(buf5);
    var_r0 = buf4[1] & 1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
