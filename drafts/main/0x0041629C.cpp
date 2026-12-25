//! 0x0041629C sub_main_0041629C
#include "types.h"

extern "C" s32 sub_main_0041629C(s32 *arg0, u16 *arg1, s32 arg2) {
    s32 *arg0_s = arg0;
    u16 c;
    if (arg2 <= 0) {
        return 0;
    }
    int const &c0 = 0; *arg0 = c0;
    while (--arg2 >= 0 && (c = *arg1) != 0) {
        if ((u32)(c - 0x30) >= 0xAU) {
            return 0;
        }
        arg1++;
        s32 v = *arg0_s * 0xA - 0x30;
        *arg0_s = v + c;
    }
    return 1;
}
