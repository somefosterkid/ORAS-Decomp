//@flags: fpregO2
//! DllBattle:0x00064094 sub_DllBattle_00064094
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_00000880(u8 *, int, s32);

//! DllBattle:0x00064094 sub_DllBattle_00064094
extern "C" void sub_DllBattle_00064094(u8 *arg0, s32 arg1, s32 arg2) {
    f32 temp_s16;
    s32 var_r0;
    s32 var_r2;
    u32 var_r1;
    u8 temp_r6;
    if ((var_r1 = arg1 & 2) != 0) {
        var_r1 = 6;
    }
    u8 *temp_ip;
    var_r2 = arg2;
    temp_r6 = M2C_FIELD(arg0, u8 *, 0xB6);
    temp_s16 = M2C_FIELD(arg0, f32 *, 0x24);
    if (var_r1 <= 0x25U) {
        var_r0 = 0;
        var_r2 = 0x26 - var_r1;
        do {
            var_r2 -= 1;
            temp_ip = arg0 + ((var_r1 + var_r0) * 4);
            var_r0 += 1;
            M2C_FIELD(temp_ip, s32 *, 0x1C) = 0;
        } while (var_r2 != 0);
    }
    sub_DllBattle_00000880(arg0 + 0xB4, 0x26, var_r2);
    if (arg1 & 1) {
        M2C_FIELD(arg0, f32 *, 0x24) = temp_s16;
        M2C_FIELD(arg0, u8 *, 0xB6) = temp_r6;
    }
}
