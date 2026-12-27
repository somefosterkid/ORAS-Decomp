//! 0x003D1D58 sub_main_003D1D58
#include "types.h"
extern "C" void sub_main_003DC114(s32, s32, bool, int, int, int, int);

extern "C" void sub_main_003D1D58(u8 *arg0) {
    u32 fl = *(u32 *)(arg0 + 0x14);
    u8 *p = *(u8 **)(arg0 + 4);
    {
        s32 ld0 = *(s32 *)(p + 0x60);
        {
            int k0 = 0;
            sub_main_003DC114(ld0, (fl & 0x10) ? 0x274B : 0x2A5D, k0, k0, 0, 0, 0);
        }
    }
}
