#ifndef NWMATHXFORM_H
#define NWMATHXFORM_H
// g6t3423: nw::math inlines for transforms, as code.bin carries them expanded in 0x004914E8 and 0x004917EC: a sine and
// cosine through two result pointers, a quaternion from an axis and an angle, a quaternion as a 3x4 matrix, a 3x4
// translation and a 3x4 scale.
#include "types.h"
#include "MathTypes.h"
#include "proto/sub_001484D4.h"

extern "C" const Mtx34 *sub_main_0017A428();                      // identity 3x4
extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);  // out-of-line 3x4 copy
extern "C" f32 sub_main_004F46A8(f32 rad);  // sinf
extern "C" f32 sub_main_004F3FE0(f32 rad);  // cosf

namespace nw {
namespace math {

inline void SinCosRad(f32 *pSin, f32 *pCos, f32 rad)
{
    *pSin = sub_main_004F46A8(rad);
    *pCos = sub_main_004F3FE0(rad);
}

inline Vec4 *QUATRotAxisRad(Vec4 *pOut, const Vec3 *pAxis, f32 rad)
{
    f32 s;
    f32 c;
    Vec3 n;
    sub_001484D4(&n.x, &pAxis->x);
    SinCosRad(&s, &c, rad * 0.5f);
    pOut->x = n.x * s;
    pOut->y = n.y * s;
    pOut->z = n.z * s;
    pOut->w = c;
    return pOut;
}

inline Mtx34 *QUATToMTX34(Mtx34 *pOut, const Vec4 *q)
{
    const f32 qx = q->x;
    const f32 qy = q->y;
    const f32 qz = q->z;
    const f32 qw = q->w;
    f32 s = 2.0f / (qx * qx + qy * qy + qz * qz + qw * qw);
    pOut->m[0][3] = 0.0f;
    pOut->m[1][3] = 0.0f;
    pOut->m[2][3] = 0.0f;
    f32 xs = qx * s;
    f32 ys = qy * s;
    f32 zs = qz * s;
    f32 wx = qw * xs;
    f32 wy = qw * ys;
    f32 wz = qw * zs;
    f32 xx = qx * xs;
    f32 xy = qx * ys;
    f32 xz = qx * zs;
    f32 yy = qy * ys;
    f32 yz = qy * zs;
    f32 zz = qz * zs;
    pOut->m[0][0] = 1.0f - (yy + zz);
    pOut->m[0][1] = xy - wz;
    pOut->m[0][2] = xz + wy;
    pOut->m[1][0] = xy + wz;
    pOut->m[1][1] = 1.0f - (xx + zz);
    pOut->m[1][2] = yz - wx;
    pOut->m[2][0] = xz - wy;
    pOut->m[2][1] = yz + wx;
    pOut->m[2][2] = 1.0f - (xx + yy);
    return pOut;
}

// A 3x4 matrix the library fills as words: its constant elements are stored from core registers (mov r1, #0x3f800000;
// str; stm {0, 1.0f}) next to VFP code that keeps the same constants in s registers, so they were written as u32 bit
// patterns. Only six functions of the game carry this (0x002E78B0, 0x00485E9C, 0x0048BEE8, 0x004914E8, 0x004917EC and,
// as a 4x4 matrix, DllUSSecretBase 0x92EC).
union Mtx34Words {
    Mtx34 mtx;
    u32 w[3][4];
};

// a float constant given by its bit pattern
union FloatWord {
    f32 f;
    u32 u;
    explicit FloatWord(u32 bits) : u(bits) {}
};

// zero and one are references to temporaries, so the game loads them again for every matrix and keeps two stack words
// for them (0x004917EC: 0x90..0x98); by value the zero would stay in a saved register over the calls.
inline Mtx34 *MTX34Translate(Mtx34Words *pOut, const Vec3 *pT, const FloatWord &f0 = FloatWord(0u),
                             const FloatWord &f1 = FloatWord(0x3F800000u))
{
    const f32 *v = &pT->x;
    const u32 zero = f0.u;
    const u32 one = f1.u;
    pOut->w[0][0] = one;
    pOut->w[0][1] = zero;
    pOut->w[0][2] = zero;
    pOut->mtx.m[0][3] = v[0];
    pOut->w[1][0] = zero;
    pOut->w[1][1] = one;
    pOut->w[1][2] = zero;
    pOut->mtx.m[1][3] = v[1];
    pOut->w[2][0] = zero;
    pOut->w[2][1] = zero;
    pOut->w[2][2] = one;
    pOut->mtx.m[2][3] = v[2];
    return &pOut->mtx;
}

inline Mtx34 *MTX34Scale(Mtx34Words *pOut, const Vec3 *pS, const FloatWord &f0 = FloatWord(0u),
                         const FloatWord & /*f1*/ = FloatWord(0x3F800000u))
{
    const f32 *v = &pS->x;
    const u32 zero = f0.u;
    pOut->mtx.m[0][0] = v[0];
    pOut->w[0][1] = zero;
    pOut->w[0][2] = zero;
    pOut->w[0][3] = zero;
    pOut->w[1][0] = zero;
    pOut->mtx.m[1][1] = v[1];
    pOut->w[1][2] = zero;
    pOut->w[1][3] = zero;
    pOut->w[2][0] = zero;
    pOut->w[2][1] = zero;
    pOut->mtx.m[2][2] = v[2];
    pOut->w[2][3] = zero;
    return &pOut->mtx;
}

// such a matrix, first a copy of the identity (0x0031E108)
struct IdentityMtx34Words {
    Mtx34Words words;
    __forceinline IdentityMtx34Words() { sub_main_001452B4(&words.mtx, sub_main_0017A428()); }
};

}  // namespace math
}  // namespace nw

#endif
