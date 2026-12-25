//! 0x003718C8 sub_main_003718C8
#include "types.h"
extern u8 data_006173F0[];
static inline bool On() { return data_006173F0[3] != 0; }
extern "C" void sub_main_003718C8(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 c = *(s32 *)(arg0 + 0xC); u8 *p = *(u8 **)(arg0 + 0x178); u8 off = 0; if (c != 0 || p[0x71] != 0) if (data_006173F0[3] != 0) { p[0xC1] = off; p[0xC0] = 1; }
    }
    u8 *q = *(u8 **)(arg0 + 0x178);
    if (q[0x72] == 0 && q[0x71] != 0) q[0x72] = 1;
}
