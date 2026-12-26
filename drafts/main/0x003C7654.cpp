//@flags: O2
//! 0x003C7654 sub_main_003C7654
#include "types.h"
extern "C" s32 sub_main_003C7654(u8 *arg0, u8 *arg1, f32 *arg2) {
    f32 dx;
    f32 dz;
    f32 rv;
    f32 rr;
    f32 zero;
    dz = *(f32 *)(arg0 + 8) - *(f32 *)(arg1 + 8);
    zero = 0.0f;
    dx = *(f32 *)(arg0 + 0) - *(f32 *)(arg1 + 0);
    rv = *arg2;
    rr = rv * rv;
    f32 sum = dx * dx + zero * zero + dz * dz;
    return (sum <= rr) ? 1 : 0;
}
