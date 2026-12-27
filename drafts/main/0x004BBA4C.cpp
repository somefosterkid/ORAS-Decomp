//@flags: fpreg
//! 0x004BBA4C sub_main_004BBA4C
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "NwMath.h"
#include "proto/sub_00195BF8.h"
#include "nw/Unk_NwBoneSrcOwner.h"
#include "nw/Unk_NwBoneXformSet.h"
#include <string.h>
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
    SinCosPair d = s.delta;
      *ps = s.val.sin + r * d.sin;
    *pc = s.val.cos + r * d.cos;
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
    bool negz;
    if (fz < 0.0f) {
        negz = true;
    } else {
        negz = false;
    }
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
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    if (clearTrans) {
        memset(&pOut->m[0][3], 0, sizeof(f32));
        memset(&pOut->m[1][3], 0, sizeof(f32));
        memset(&pOut->m[2][3], 0, sizeof(f32));
    }
    return pOut;
}
}}

// every bone: scale copied, matrix = translate(src translation) * rotateXYZ(src rotation), flags copied, then bit 1 set
extern "C" void sub_main_004BBA4C(Unk_NwBoneSrcOwner *owner, Unk_NwBoneXformSet *set)
{
    for (u32 i = 0; i < set->m_10; i++) {
        Unk_NwBoneXform *dst = &set->m_c[i];
        const Unk_NwBoneSrc *src = &owner->m_70[i];
        const Unk_NwBoneSrc *src_s = src;
        dst->m_4 = src_s->m_8;
        f32 h3 = src->m_14.z;
        f32 h1 = src->m_14.y;
        nw::math::LocRot(&dst->m_10, true, NW_MATH_RAD_TO_FIDX(src->m_14.x), NW_MATH_RAD_TO_FIDX(h1), NW_MATH_RAD_TO_FIDX(h3));
        const Unk_NwBoneSrc * src_in = src;
        Mtx34 trans = {{{1.0f, 0.0f, 0.0f, src_in->m_20.x}, {0.0f, 1.0f, 0.0f, src_in->m_20.y}, {0.0f, 0.0f, 1.0f, src_in->m_20.z}}};
        sub_00195BF8(&dst->m_10, &trans, &dst->m_10);
        s32 h2 = src->m_0;
        dst->m_0 = h2;
        Unk_NwBoneXform * h0 = set->m_c;
        h0[i].m_0 |= 2;
    }
}
