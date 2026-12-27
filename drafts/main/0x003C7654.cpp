//@flags: O2
//! 0x003C7654 sub_main_003C7654
#include "types.h"
extern "C" s32 sub_main_003C7654(u8 *arg0, u8 *arg1, f32 *arg2) {
    f32 dx;
    f32 dz;
    f32 rv;
    f32 h2 = *arg2;
    f32 h1 = *(f32 *)(arg0 + 0);
    f32 rr;
    f32 zero;
    f32 h4 = *(f32 *)(arg0 + 8) - *(f32 *)(arg1 + 8);
    dz = h4;
    zero = 0.0f;
    f32 h0 = *(f32 *)(arg1 + 0);
    f32 h3 = zero * zero;
    dx = h1 - h0;
    rv = h2;
    rr = rv * rv;
    return ((dx * dx) + (h3) + (dz * dz) <= rr) ? 1 : 0;
}
