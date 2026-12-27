//! 0x001702C8 sub_main_001702C8
#include "types.h"
#include <stdint.h>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_001702C8(u8 *arg0, s32 arg1) {
    u32 b;
    u32 n = *arg0;
    u32 h7 = n;
    const u8 *end = arg0 + (u8)h7 * 2 + 2;
    u8 bits[64] = {0};
    if (arg1 == 4 && n >= 0x10U) {
        return 0;
    }
    u8 * h9 = arg0;
    h7 = 1;
    const u8 *p = h9 + 2;
    for (; p < end; p++, h7++) {
        s32 h6 = h7 >> 3;
        u32 h5 = bits[h6] & (1 << (h7 & 7));
        if (!(h5)) {
            b = *p;
            u32 h11 = b;
            u32 h0 = h11 << 26;
            u32 h8 = h7 & ~1U;
            if (b != 0 || h7 < n * 2) {
                u32 h1 = (h0) >> 25;
                if ((reinterpret_cast<uintptr_t>(p) & ~static_cast<uintptr_t>(1)) + ((u32) ((h1) + 1)) >= reinterpret_cast<uintptr_t>(end)) {
                    return 0;
                }
                if (b & 0x80) {
                    s32 h21 = ((h0) >> 25) + 1;
                    u32 x = (h8) + ((u32) (h21));
                    u32 h3 = 1 << (x & 7);
                    u32 h12 = x;
                    bits[h12 >> 3] = bits[x >> 3] | (h3);
                }
                u32 h19 = h7;
                if (b & 0x40) {
                    u32 h17 = ((h0) >> 25) + 1;
                    u32 h13 = h19 & ~1U;
                    u32 h20;
                    u32 h14 = h13;
                    u32 h10 = h17;
                    u32 y = ((u32) (h10)) + (h14) + 1;
                    s32 h2;
                    u32 h4 = (s8)y & 7;
                    u32 h18 = y;
                    h20 = (u16)(1 << (h4));
                    h2 = h18 >> 3;
                    u32 h15 = y;
                    s8 h16 = bits[h2];
                    u32 h22 = h20;
                    bits[h15 >> 3] = (h22) | h16;
                }
            }
        }
    }
    return 1;
}
