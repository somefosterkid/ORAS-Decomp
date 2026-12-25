//! 0x00339A34 sub_main_00339A34
#include "types.h"

//! 0x00339A34 sub_main_00339A34
extern "C" u32 sub_main_00339A34(u8 **arg0) {
  u8 **arg0_c = arg0;
  u8 ** arg0_l = arg0_c;
    u8 *p = *arg0_l;
    int c = *p;
    if ((u32) (c - 0x81) >= 0x1FU && (u32) c < 0xE0U) {
        p++;
    } else {
        c = (c << 8) | p[1];
        p += 2;
    }
    *arg0_l = p;
    return c;
}
