//! 0x003A4DE4 sub_main_003A4DE4
#include "types.h"
extern "C" void sub_main_003A4DE4(u8 *arg0, u8 *arg1) {
    s32 v0 = *(s32 *)arg1;
    *(s32 *)(arg0 + 0x67C) = v0;
    u8 *p = arg0 + 0x400;
    s32 v1 = *(s32 *)(arg1 + 4);
    *(s32 *)(p + 0x280) = v1;
    s32 v2 = *(s32 *)(arg1 + 8);
    *(s32 *)(p + 0x284) = v2;
}
