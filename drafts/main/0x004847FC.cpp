//@flags: fpreg
//! 0x004847FC sub_main_004847FC
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))



extern "C" f32 sub_main_003F05B0(void);
extern "C" f32 sub_main_004CC584(u8 *);
extern s32 data_005F4174;

extern "C" void sub_main_004847FC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg_s0, f32 arg_s1, f32 arg_s2) {
    s32 temp_r0;
    u8 *temp_r7;
    s32 var_r5;
    u8 *temp_r0_2;
    u8 *temp_r4;
    for (var_r5 = 0; var_r5 < 5; var_r5 += 1) {
        temp_r4 = arg0 + (var_r5 * 0x18);
        if (M2C_FIELD(temp_r4, s32 *, 0) == 0) {
            temp_r0 = M2C_FIELD(&data_005F4174, s32 *, 4) + 1;
            M2C_FIELD(&data_005F4174, s32 *, 4) = temp_r0;
            if (temp_r0 > 10000000) {
                M2C_FIELD(&data_005F4174, s32 *, 4) = 0;
            }
            temp_r0_2 = M2C_FIELD(&data_005F4174, u8 * *, 8) + (arg2 * 0x28);
            temp_r7 = temp_r0_2 + 0x40;
            if (M2C_FIELD(temp_r0_2, s8 *, 0x64) != -1) {
                f32 speed = arg_s0;
                f32 var_s16 = arg_s2;
                s32 serial = M2C_FIELD(&data_005F4174, s32 *, 4);
                M2C_FIELD(temp_r4, u8 **, 0) = temp_r7;
                M2C_FIELD(temp_r4, f32 *, 0xC) = arg_s1;
                s32 useTarget = arg3;
                const f32 kJitter = 0.3f;
                M2C_FIELD(temp_r4, s32 *, 0x10) = serial;
                f32 jitter = sub_main_003F05B0();
                M2C_FIELD(temp_r4, f32 *, 4) = (f32) ((1.0f + ((jitter - 0.5f) * kJitter)) * speed);
                if (useTarget != 0) {
                    u8 * arg4_0 = temp_r7;
                    var_s16 = sub_main_004CC584(arg4_0);
                }
                var_s16 -= 0.0001f;
                M2C_FIELD(temp_r4, f32 *, 0x14) = 0.0f;
                M2C_FIELD(temp_r4, f32 *, 8) = var_s16;
                if (arg1 != 0) {
                    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(&data_005F4174, s32 *, 4);
                    M2C_FIELD(arg1, s32 *, 4) = var_r5;
                }
            }
            break;
        }
    }
}
