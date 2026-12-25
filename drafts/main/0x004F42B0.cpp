//! 0x004F42B0 sub_main_004F42B0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

// floorf (RVCT libm, fdlibm s_floorf shape)
extern "C" f32 sub_main_004F42B0(f32 x) {
    s32 i0 = M2C_BITWISE(s32, x);
    s32 j0 = ((i0 >> 23) & 0xFF) - 0x7F;
    if (j0 >= 23) {
        return x;
    }
    if (j0 < 0) {
        if (1e30f + x > 0.0f) {
            if (i0 >= 0) {
                i0 = 0;
            } else if ((u32)i0 != 0x80000000U) {
                i0 = -1082130432;
            }
        }
    } else {
        u32 m = 0x7FFFFFU >> j0;
        if ((i0 & m) == 0) {
            return x;
        }
        if (1e30f + x > 0.0f) {
            if (i0 < 0) {
                i0 += (s32)(0x800000U >> j0);
            }
            i0 &= ~m;
        }
    }
    x = M2C_BITWISE(f32, i0);
    return x;
}
