//@flags: fpreg
//! 0x003A8CE4 sub_main_003A8CE4
#include "types.h"
#include "MathTypes.h"

// The inverse of the 3x3 part of a matrix; a matrix that has none is copied.
extern "C" void sub_main_003A8CE4(Mtx34 *out, const Mtx34 *in)
{
    f32 m01;
    Mtx34 *out_c = out;
    f32 m20;
    const Mtx34 *in_c = in;
    f32 m00 = in_c->m[0][0];
    f32 m11 = in_c->m[1][1];
    f32 m10 = in_c->m[1][0];
    m01 = in_c->m[0][1];
    f32 m21 = in_c->m[2][1];
    f32 m22 = in_c->m[2][2];
    m20 = in_c->m[2][0];
    f32 m12 = in_c->m[1][2];
    f32 m02 = in_c->m[0][2];
    f32 det = (m00 * m11 - m10 * m01) * m22 - (m00 * m21 - m20 * m01) * m12 + (m10 * m21 - m20 * m11) * m02;
    if (det < 1e-6f) {
        *out_c = *in_c;
    } else {
        f32 p02 = m01 * m12;
        f32 p20 = m21 * m02;
        f32 inv = 1.0f / det;
        out_c->m[2][0] = (m10 * m21 - m11 * m20) * inv;
        out_c->m[2][2] = (m00 * m11 - m01 * m10) * inv;
        f32 m22_in = m22;
        out_c->m[0][2] = (m01 * m12 - m02 * m11) * inv;
        out_c->m[1][0] = (m12 * m20 - m10 * m22_in) * inv;
        out_c->m[2][1] = (m20 * m01 - m21 * m00) * inv;
        f32 m22_in1 = m22;
        out_c->m[0][0] = (m11 * m22_in1 - m12 * m21) * inv;
        out_c->m[0][1] = (m21 * m02 - m22_in1 * m01) * inv;
        out_c->m[1][1] = (m22_in1 * m00 - m20 * m02) * inv;
        f32 inv_in = inv;
        out_c->m[1][2] = (m02 * m10 - m00 * m12) * inv_in;
    }
}
