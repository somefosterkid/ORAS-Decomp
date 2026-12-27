//@flags: fpreg
//! 0x003A8CE4 sub_main_003A8CE4
#include "types.h"
#include "MathTypes.h"

// The inverse of the 3x3 part of a matrix; a matrix that has none is copied.
extern "C" void sub_main_003A8CE4(Mtx34 *out, const Mtx34 *in)
{
    f32 m01;
    Mtx34 * h5 = out;
    Mtx34 *out_c = h5;
    f32 m20;
    f32 m00 = in->m[0][0];
    f32 m11 = in->m[1][1];
    f32 m10 = in->m[1][0];
    m01 = in->m[0][1];
    f32 m21 = in->m[2][1];
    const Mtx34 *in_in1 = in;
    f32 m22 = in_in1->m[2][2];
    const Mtx34 * h1 = in_in1;
    m20 = h1->m[2][0];
    f32 m12 = h1->m[1][2];
    f32 m02 = h1->m[0][2];
    f32 det = (m00 * m11 - m10 * m01) * m22 - (m00 * m21 - m20 * m01) * m12 + m02 * (m10 * m21 - m20 * m11);
    if (det < 1e-6f) {
        *out_c = *h1;
    } else {
        f32 p20;
        f32 p02 = m01 * m12;
        s32 h2 = 0;
        f32 h3 = m10 * m21;
        f32 inv = 1.0f / det;
        f32 h0 = inv;
        out_c->m[2][0] = (h3 - m11 * m20) * h0;
        p20 = m21 * m02;
        out_c->m[2][2] = (m00 * m11 - m10 * m01) * h0;
        out_c->m[0][2] = (m01 * m12 - m02 * m11) * h0;
        f32 h4 = m20 * m01;
        out_c->m[1][h2] = (m12 * m20 - m10 * m22) * h0;
        out_c->m[2][1] = (h4 - m21 * m00) * h0;
        f32 m22_in1 = m22;
        out_c->m[0][0] = (m11 * m22_in1 - m12 * m21) * h0;
        f32 h6 = h0;
        out_c->m[0][1] = (m21 * m02 - m22_in1 * m01) * h6;
        out_c->m[1][1] = (m22_in1 * m00 - m20 * m02) * h6;
        inv = h6;
        out_c->m[1][2] = (m02 * m10 - m00 * m12) * inv;
    }
}
