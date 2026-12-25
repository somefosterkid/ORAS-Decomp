//@flags: fpregO2
//! 0x004E951C sub_main_004E951C
#include "types.h"
extern "C" s32 sub_main_0011F074(...);

extern "C" s32 sub_main_004E951C(s32 * arg0, s32 arg1, u32 arg2, u8 * arg3) {
  s32 arg1_l = arg1;
  u32 arg2_l = arg2;
    if (*arg0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    u32 count = 0;
    for (u32 i = 0; i < 0x1C; i++) {
        u8 *entry = (u8 *)((i * 0xC) + 4 + *arg0);
        if (*(u16 *)entry == arg1_l) {
            if (count < arg2_l) {
                count++;
                continue;
            }
            s32 *dst = (s32 *)arg3;
            s32 *src = (s32 *)entry;
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            return 1;
        }
    }
    return 0;
}
