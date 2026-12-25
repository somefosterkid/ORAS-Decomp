//@flags: O2
//! 0x001882B8 sub_main_001882B8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// UTF-16 -> UTF-8 conversion. Returns the number of bytes written.
// The output is always NUL-terminated.
//! 0x001882B8 sub_main_001882B8
extern "C" s32 sub_main_001882B8(const u16 *src, u8 *dst, s32 cap) {
    s32 written = 0;
    s32 overflow = 0;
    s32 remaining = cap - 1;
    s32 c;

    while ((c = *src) != 0 && remaining != 0 && overflow == 0) {
        if ((u32) c < 0x80U) {
            remaining -= 1;
            *dst++ = (u8) c;
            written += 1;
        } else if (c < 0x800) {
            u8 hi = 0xC0 | (c >> 6);
            u8 lo = (c & 0x3F) | 0x80;
            *dst++ = hi;
            remaining -= 2;
            u8 lo_t74 = lo;
            *dst++ = lo_t74;
            written += 2;
        } else if (c >= 0x10000) {
            overflow = 1;
        } else {
            u8 hi = 0xE0 | (c >> 12);
            u8 mid = 0x80 | ((u32) (c << 20) >> 26);
            u8 lo = (c & 0x3F) | 0x80;
            *dst++ = hi;
            *dst++ = mid;
            remaining -= 3;
            *dst++ = lo;
            written += 3;
        }
        src++;
    }
    *dst = 0;
    return written;
}
