//@flags: fpregO2
//! DllSparring:0x0000A0D8 sub_DllSparring_0000A0D8
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_Rec1634C.h"

extern "C" void sub_DllSparring_00000738(f32 idx, f32 *s, f32 *c);

extern "C" f32 *sub_DllSparring_0000A0D8(f32 angle, f32 *m, const Vec3 *src) {
    const Vec3 *src_c = src;
    f32 s;
    f32 c;
    sub_DllSparring_00000738(angle * 0.024543693f * 40.743664f, &s, &c);
    f32 k = 1.0f - c;
    Vec3 axis;
    sub_DllSparring_0000DF10(&axis, src_c);
    f32 x = axis.x;
    f32 z = axis.z;
    f32 y = axis.y;
    f32 ky = k * y;
    f32 xx = x * x;
    f32 yy = y * y;
    f32 zz = z * z;
    f32 kxy = ((f32) (k * x)) * y;
    f32 kxz = ((f32) (k * x)) * z;
    f32 kyz = ky * z;
    f32 kxy_in = kxy;
    f32 m12 = kyz - s * x;
    f32 m22 = c + k * zz;
    f32 m11 = c + k * yy;
    f32 m10 = kxy_in + s * z;
    f32 m01 = kxy_in - s * z;
    f32 m02 = kxz + s * y;
    f32 m20 = kxz - s * y;
    f32 m21 = kyz + s * x;
    f32 m00 = c + k * xx;
    m[0] = m00;
    m[1] = m01;
    m[2] = m02;
    m[3] = 0.0f;
    m[4] = m10;
    m[5] = m11;
    m[6] = m12;
    m[7] = 0.0f;
    m[8] = m20;
    m[9] = m21;
    m[10] = m22;
    m[11] = 0.0f;
    return m;
}
