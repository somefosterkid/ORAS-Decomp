//! 0x001702C8 sub_main_001702C8
#include "types.h"
#include <stdint.h>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_001702C8(u8 *arg0, s32 arg1) {
    u32 n = *arg0;
    const u8 *end = arg0 + n * 2 + 2;
    u8 bits[64] = {0};
    if (arg1 == 4 && n >= 0x10U) {
        return 0;
    }
    u32 i = 1;
    for (const u8 *p = arg0 + 1; p < end; p++, i++) {
        if (!(bits[i >> 3] & (1 << (i & 7)))) {
            u32 b = *p;
            if (b != 0 || i < n * 2) {
                if ((reinterpret_cast<uintptr_t>(p) & ~static_cast<uintptr_t>(1)) + ((u32) (((b << 26) >> 25) + 2)) >= reinterpret_cast<uintptr_t>(end)) {
                    return 0;
                }
                if (b & 0x80) {
                    u32 x = (i & ~1U) + ((u32) (((b << 26) >> 25) + 2));
                    bits[x >> 3] = bits[x >> 3] | (1 << (x & 7));
                }
                if (b & 0x40) {
                    u32 y = (i & ~1U) + ((u32) (((b << 26) >> 25) + 2)) + 1;
                    bits[y >> 3] = bits[y >> 3] | (1 << (y & 7));
                }
            }
        }
    }
    return 1;
}
