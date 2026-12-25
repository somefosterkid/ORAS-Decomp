//@flags: O2
//! 0x00336AD8 sub_main_00336AD8
#include "types.h"
extern "C" s32 sub_main_00336AD8(const u8 *data, s32 pos, s32 *out) {
    const u8 *p = data + pos;
    if (p[0] != 0xFE) {
        *out = 1;
        return pos;
    }
    u32 hi = p[1];
    u32 lo = p[2];
    *out = lo | (hi << 8) | 1;
    return pos + 3;
}
