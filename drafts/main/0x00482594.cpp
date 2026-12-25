//@flags: fpreg
//! 0x00482594 sub_main_00482594
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "NwMath.h"
#include <string.h>
#include "proto/sub_00195BF8.h"
#include "proto/sub_00195F84.h"

extern "C" void sub_main_0010FBC4(Mtx34 *out, const Vec3 *a, const Vec3 *b);
extern "C" void sub_main_00195D10(Mtx34 *out, const Vec3 *scale, const Mtx34 *m);

namespace nw { namespace math {
__forceinline void Lerp3(f32 *ps, f32 *pc, SinCosPair v, SinCosPair d, f32 r)
{
    *ps = v.sin + r * d.sin;
    *pc = v.cos + r * d.cos;
}
__forceinline void Lerp4(f32 *ps, f32 *pc, const SinCosPair &v, SinCosPair d, f32 r)
{
    f32 s = v.sin, c = v.cos;
    *ps = s + r * d.sin;
    *pc = c + r * d.cos;
}
__forceinline void Lerp5(f32 *ps, f32 *pc, const SinCosSample &sm, f32 r)
{
    f32 s = sm.val.sin, c = sm.val.cos;
    SinCosPair d = sm.delta;
    *ps = s + r * d.sin;
    *pc = c + r * d.cos;
}
__forceinline void Lerp(f32 *ps, f32 *pc, const SinCosSample &s, f32 r)
{
    f32 r_in = r;
    SinCosPair v = s.val;
    SinCosPair d = s.delta;
    *ps = v.sin + r_in * d.sin;
    *pc = v.cos + r_in * d.cos;
}
__forceinline void Lerp2(f32 *ps, f32 *pc, const SinCosSample &s, SinCosPair d, f32 r)
{
    *ps = s.val.sin + r * d.sin;
    *pc = s.val.cos + r * d.cos;
}
__forceinline void Loc3(f32 *pSinX, f32 *pCosX, f32 *pSinY, f32 *pCosY, f32 *pSinZ, f32 *pCosZ, f32 fx, f32 fy, f32 fz)
{
    bool negx;
    if (fx < 0.0f) {
        negx = true;
    } else {
        negx = false;
    }
    f32 ax = FAbs(fx);
    bool negy;
    if (fy < 0.0f) {
        negy = true;
    } else {
        negy = false;
    }
    f32 ay = FAbs(fy);
    bool negz = fz < 0.0f;
    f32 az = FAbs(fz);
    while (ax >= 65536.0f) {
        ax -= 65536.0f;
    }
    while (ay >= 65536.0f) {
        ay -= 65536.0f;
    }
    while (az >= 65536.0f) {
        az -= 65536.0f;
    }
    u16 ix = F32ToU16(ax);
    u16 iy = F32ToU16(ay);
    u16 iz = F32ToU16(az);
    f32 rx = ax - U16ToF32(ix);
    f32 ry = ay - U16ToF32(iy);
    f32 rz = az - U16ToF32(iz);
    const SinCosSample &sx = data_005A2B48[ix & 0xff];
    const SinCosSample &sy = data_005A2B48[iy & 0xff];
    const SinCosSample &sz = data_005A2B48[iz & 0xff];
    Lerp(pSinX, pCosX, sx, rx);
    Lerp(pSinY, pCosY, sy, ry);
    Lerp(pSinZ, pCosZ, sz, rz);
    if (negx) {
        *pSinX = -*pSinX;
    }
    if (negy) {
        *pSinY = -*pSinY;
    }
    if (negz) {
        *pSinZ = -*pSinZ;
    }
}
__forceinline Mtx34 *LocRot(Mtx34 *pOut, bool clearTrans, f32 fx, f32 fy, f32 fz)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    Loc3(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, fx, fy, fz);
    pOut->m[2][0] = -siny;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = cosy * sinx;
    pOut->m[2][2] = cosy * cosx;
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    {
        f32 f1 = sinx * sinz;
        f32 f1_in = f1;
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1_in;
        pOut->m[1][1] = f1_in * siny + f2;
    }
    if (clearTrans) {
        memset(&pOut->m[0][3], 0, sizeof(f32));
        memset(&pOut->m[1][3], 0, sizeof(f32));
        memset(&pOut->m[2][3], 0, sizeof(f32));
    }
    return pOut;
}
}}
// out = scale, then rotation by the radian angles in pRot, about the pivot pPivot
extern "C" void sub_main_00482594(Mtx34 *out, const Vec3 *pPivot, const Vec3 *pRot, const Vec3 *pScale)
{
    const Vec3* pScale_c32;
    f32 x = pPivot->x;
    f32 y = pPivot->y;
    f32 z = pPivot->z;
    Vec3 back;
    back.x = -x;
    back.y = -y;
    back.z = -z;
    sub_main_0010FBC4(out, pPivot, pRot);
    pScale_c32 = pScale;
    sub_main_00195D10(out, pScale_c32, out);
    Mtx34 rot;
    nw::math::LocRot(&rot, true, NW_MATH_RAD_TO_FIDX(pRot->x), NW_MATH_RAD_TO_FIDX(pRot->y), NW_MATH_RAD_TO_FIDX(pRot->z));
    sub_00195BF8(out, out, &rot);
    sub_00195F84(out, out, &back);
}
