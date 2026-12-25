//@flags: O2
#include <math.h>
//! DllSkyTrip:0x000057FC sub_DllSkyTrip_000057FC
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllSkyTrip_000057FC(f32 *ptr, f32 *ptr2, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3) {
    f32 dx = arg_s0 - arg_s2;
    f32 dy = arg_s1 - arg_s3;
    f32 d2 = (dx * dx) + (dy * dy);
    if (d2 < 9e+06f) {
        return 1;
    }
    f32 k = 1.0f;
    f32 inv = k / sqrtf(d2);
    dx = dx * inv;
    dy = dy * inv;
    *ptr = arg_s2 + dx * 3000.0f;
    *ptr2 = arg_s3 + dy * 3000.0f;
    return 0;
}
