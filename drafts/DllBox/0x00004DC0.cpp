//! DllBox:0x00004DC0 sub_DllBox_00004DC0
#include "types.h"
extern "C" s32 sub_DllBox_00010FFC(s32, u8 *, u8, int);
extern "C" s32 sub_DllBox_00004DC0(u8 *arg0) {
    u8 b = arg0[0x22];
    u8 *t = *(u8 **)(arg0 + 0x50);
    sub_DllBox_00010FFC(*(s32 *)t, t + 8, b, 0);
    u8 *p = *(u8 **)(arg0 + 0x50);
    s32 const &c0 = 0x33; *(s32 *)(arg0 + 0x40) = c0;
    *(s32 *)(p + 0x558) = 0;
    return 0xC;
}
