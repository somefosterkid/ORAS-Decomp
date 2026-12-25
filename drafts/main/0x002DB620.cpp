//@flags: fpreg
//! 0x002DB620 sub_main_002DB620
#include "types.h"
#include "MathTypes.h"

extern "C" void sub_main_002DB620(Mtx34 *o, const Vec4 *q, s32 clearTrans) {
    f32 x = q->x;
    f32 y = q->y;
    f32 z = q->z;
    f32 w = q->w;
    f32 s = 2.0f / (x * x + y * y + z * z + w * w);
    f32 xs = x * s;
    f32 ys = y * s;
    f32 zs = z * s;
    f32 wx = w * xs;
    f32 wy = w * ys;
    f32 wz = w * zs;
    f32 xx = x * xs;
    f32 xy = x * ys;
    f32 xz = x * zs;
    f32 zz = z * zs;
    f32 yy = y * ys;
    f32 yz = y * zs;
    f32 m00 = 1.0f - (yy + zz);
    f32 m01 = xy - wz;
    f32 m02 = xz + wy;
    f32 m10 = xy + wz;
    f32 m11 = 1.0f - (xx + zz);
    f32 m12 = yz - wx;
    f32 m21 = yz + wx;
    f32 m22 = 1.0f - (xx + yy);
    f32 m20 = xz - wy;
    if (clearTrans) {
        o->m[0][3] = 0.0f;
        o->m[1][3] = 0.0f;
        o->m[2][3] = 0.0f;
    }
    o->m[0][0] = m00;
    o->m[0][1] = m01;
    o->m[0][2] = m02;
    o->m[1][0] = m10;
    o->m[1][1] = m11;
    o->m[1][2] = m12;
    o->m[2][0] = m20;
    o->m[2][1] = m21;
    o->m[2][2] = m22;

}
