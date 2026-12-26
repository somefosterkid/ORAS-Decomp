//@flags: O2
#include "types.h"
static __forceinline u32 Trail(u32 d) {
    return d & 0x3F;
}
//! 0x00339A6C sub_main_00339A6C
extern "C" u16 sub_main_00339A6C(const u8 **pp) {
    const u8 **pp_c = pp;
    const u8 *p = *pp_c;
    u32 c = p[0];
    if (!(c & 0x80)) {
        *pp_c = p + 1;
    } else if ((c & 0xE0) == 0xC0) {
        c = ((c & 0x1F) << 6) | (p[1] & 0x3F);
        *pp_c = p + 2;
    } else {
        c <<= 12;
        c |= Trail(p[1]) << 6;
        c = (u16)(Trail(p[2]) | c);
        *pp_c = p + 3;
    }
    return c;
}
