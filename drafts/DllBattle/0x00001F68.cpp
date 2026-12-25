//@flags: fpregO2
//! DllBattle:0x00001F68 sub_DllBattle_00001F68
#include "types.h"
#include "MathTypes.h"
#include "NwMath.h"
#include <math.h>
#include <string.h>

extern "C" void sub_DllBattle_00001F68(Mtx34 *out, f32 px, f32 py, f32 pz)
{
    f32 x = NW_MATH_RAD_TO_FIDX(px);
    f32 y = NW_MATH_RAD_TO_FIDX(py);
    f32 z = NW_MATH_RAD_TO_FIDX(pz);
    s32 negX;
    s32 negY;
    s32 negZ;
    if (x < 0.0f) {
        negX = 1;
    } else {
        negX = 0;
    }
    f32 ax = fabsf(x);
    if (y < 0.0f) {
        negY = 1;
    } else {
        negY = 0;
    }
    f32 ay = fabsf(y);
    if (z < 0.0f) {
        negZ = 1;
    } else {
        negZ = 0;
    }
    f32 az = fabsf(z);
    while (ax >= 65536.0f) {
        ax -= 65536.0f;
    }
    while (ay >= 65536.0f) {
        ay -= 65536.0f;
    }
    while (az >= 65536.0f) {
        az -= 65536.0f;
    }
    u16 ix = (u16) (u32) ax;
    u16 iy = (u16) (u32) ay;
    u16 iz = (u16) (u32) az;
    const nw::math::SinCosSample &tc = data_005A2B48[iz & 0xff];
    u16 ix_in = ix;
    f32 fx = ax - (f32) ix_in;
    f32 fz = az - (f32) iz;
    const nw::math::SinCosSample &tb = data_005A2B48[iy & 0xff];
    u16 iy_in = iy;
    f32 fz_in = fz;
    f32 fy = ay - (f32) iy_in;
    s32 negX_in = negX;
    const nw::math::SinCosSample &ta = data_005A2B48[ix & 0xff];
    f32 a0 = ta.val.sin;
    f32 a1 = ta.val.cos;
    f32 c0 = tc.val.sin;
    f32 c1 = tc.val.cos;
    f32 b0 = tb.val.sin;
    f32 b1 = tb.val.cos;
    a0 = a0 + (fx * ta.delta.sin);
    a1 = a1 + (fx * ta.delta.cos);
    c0 = c0 + (fz_in * tc.delta.sin);
    c1 = c1 + (fz_in * tc.delta.cos);
    b0 = b0 + (fy * tb.delta.sin);
    b1 = b1 + (fy * tb.delta.cos);
    if (negX_in != 0) {
        a0 = -a0;
    }
    if (negY != 0) {
        b0 = -b0;
    }
    if (negZ != 0) {
        c0 = -c0;
    }
    f32 a1c1 = a1 * c1;
    f32 a1c0 = a1 * c0;
    f32 a0c0 = a0 * c0;
    f32 vs0 = -b0;
    f32 vs1 = c1 * b1;
    f32 a0c1 = a0 * c1;
    out->m[2][0] = vs0;
    f32 vs2 = c0 * b1;
    f32 vs3 = a0 * b1;
    f32 vs4 = a1 * b1;
    f32 vs5 = (a0c1 * b0) - a1c0;
    f32 vs6 = (a1c0 * b0) - a0c1;
    f32 vs7 = a0c0 + (a1c1 * b0);
    f32 vs8 = a1c1 + (a0c0 * b0);
    out->m[0][0] = vs1;
    out->m[1][0] = vs2;
    out->m[2][1] = vs3;
    out->m[2][2] = vs4;
    out->m[0][1] = vs5;
    out->m[1][2] = vs6;
    out->m[0][2] = vs7;
    out->m[1][1] = vs8;
    memset(&out->m[0][3], 0, sizeof(f32));
    memset(&out->m[1][3], 0, sizeof(f32));
    memset(&out->m[2][3], 0, sizeof(f32));
}
