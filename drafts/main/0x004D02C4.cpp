//@flags: O2
//! 0x004D02C4 sub_main_004D02C4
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

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

// Segment (arg2 -> arg3) against plane (nx, ny, nz, d) = arg0; writes the hit point to arg1.
extern "C" s32 sub_main_004D02C4(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 h0;
    f32 temp_s0;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s6;
    f32 temp_s7;
    f32 temp_s8;
    f32 temp_s9;
    f32 temp_t;
    temp_s4 = arg2[0];
    temp_s0 = arg0[0];
    temp_s3 = arg0[3];
    f32 h1 = arg2[2];
    temp_s6 = arg0[1];
    temp_s7 = arg0[2];
    h0 = arg2[1];
    temp_s2 = (temp_s0 * temp_s4) + (temp_s6 * h0) + (temp_s7 * h1);
    if ((temp_s3 + temp_s2) >= 0.0f) {
        f32 dot1;
        temp_s5 = arg3[0];
        temp_s8 = arg3[1];
        temp_s9 = arg3[2];
        {
            f32 h2 = temp_s0;
            f32 fma0 = h2 * temp_s5;
            dot1 = (fma0) + (temp_s6 * temp_s8) + (temp_s9 * temp_s7);
        }
        temp_s3_2 = temp_s3 + dot1;
        if (!(temp_s3_2 > 0.0f)) {
            temp_s2_2 = temp_s2 - dot1;
            if (temp_s2_2 != 0.0f) {
                temp_t = -temp_s3_2 / temp_s2_2;
                if (!(temp_t < 0.0f) && (M2C_BITWISE(s32, temp_t) <= 0x3F800000)) {
                    f32 dy = h0 - temp_s8;
                    h0 = temp_s4 - temp_s5;
                    temp_s4 = h1 - temp_s9;
                    f32 m0 = h0 * temp_t;
                    f32 m1 = dy * temp_t;
                    f32 m2 = temp_s4 * temp_t;
                    arg1[0] = arg3[0] + m0;
                    arg1[1] = arg3[1] + m1;
                    arg1[2] = arg3[2] + m2;
                    return 1;
                }
            }
        }
    }
    return 0;
}
