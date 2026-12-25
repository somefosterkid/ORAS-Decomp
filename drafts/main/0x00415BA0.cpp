//@flags: fpreg
//! 0x00415BA0 sub_main_00415BA0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

extern "C" s32 sub_main_00132128(u64 a, u64 b);
extern "C" s32 sub_main_004E5684(s32 a, s32 b);

extern s32 data_0062F84C;

// r0 = mode, r1 unused (padding for the 64-bit pair), r2:r3 = value, stack = u64 count
//! 0x00415BA0 sub_main_00415BA0
extern "C" s32 sub_main_00415BA0(s32 mode, u64 value, u64 count) {
    u32 step = (u32)count;
    s32 hi = (s32)(count >> 32);
    s32* p_data_0062F84C5 = &data_0062F84C;
    s32 n = sub_main_004E5684((*p_data_0062F84C5), mode);
    u32 base;
    u32 extra;

    if (mode == 1) {
        extra = 0x96000;
        base = 0x96000;
    } else {
        extra = 0;
        base = 0;
        if (mode == 0) {
            if (hi != 0) {
                base = 0x32000;
            } else {
                base = 0x64000;
            }
        }
    }

    s32 result = 0;
    u64 prod = (u64)step * (u64)(s64)(n - 1);
    u64 off = (u64)base + (u64)extra;
    if ((s64)(prod + off) < (s64)value) {
        result = n;
    } else if ((s64)value >= (s64)(u32)off) {
        u64 rem = value - base - extra;
        result = sub_main_00132128(rem, (u64)step) + 1;
    }
    return result;
}
