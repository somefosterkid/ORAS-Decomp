//@flags: fpreg
//! DllTitle:0x0001317C sub_DllTitle_0001317C
#include "types.h"
#include "NwMath.h"
#include "DllTitle/Unk_DllTitle_RotMtxOwner.h"

using namespace nw::math;
static __forceinline void SinCos3(f32 *pSinX, f32 *pCosX, f32 *pSinY, f32 *pCosY, f32 *pSinZ, f32 *const &pCosZ, f32 fx, f32 fy, f32 fz)
{
    f32 ax = FAbs(fx);
    bool negx = fx < 0.0f;
    f32 ay = FAbs(fy);
    bool negz = fz < 0.0f;
    f32 az = FAbs(fz);
    bool negy = fy < 0.0f;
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
    u16 arg1_0 = iz;
    f32 ry = ay - U16ToF32(iy);
    f32 rz = az - U16ToF32(arg1_0);
    const SinCosSample &sx = data_005A2B48[ix & 0xff];
    const SinCosSample &sy = data_005A2B48[iy & 0xff];
    const SinCosSample &sz = data_005A2B48[iz & 0xff];
    const SinCosPair dx = sx.delta;
    const SinCosPair dy = sy.delta;
    const SinCosPair dz = sz.delta;
    const SinCosPair vx = sx.val;
    const SinCosPair vz = sz.val;
    f32 cosX = vx.cos + rx * dx.cos;
    f32 sinY = ((const SinCosPair) (sy.val)).sin + ry * dy.sin;
    f32 cosY = ((const SinCosPair) (sy.val)).cos + ry * dy.cos;
    f32 sinZ = vz.sin + rz * dz.sin;
    f32 cosZ = vz.cos + rz * dz.cos;
    *pSinY = negy ? -sinY : sinY;
    *pSinX = negx ? -((f32) (vx.sin + rx * dx.sin)) : ((f32) (vx.sin + rx * dx.sin));
    *pCosX = cosX;
    *pCosY = cosY;
    *pSinZ = negz ? -sinZ : sinZ;
    *pCosZ = cosZ;
}
static __forceinline void RotXYZ(Mtx44 *pOut, f32 fy, f32 fx, f32 fz)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    SinCos3(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, fx, fy, fz);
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
        f32 f2_in = f2;
        pOut->m[1][1] = f1 * siny + f2_in;
    }
    pOut->m[0][3] = 0.0f;
    pOut->m[1][3] = 0.0f;
    pOut->m[2][3] = 0.0f;
    pOut->m[3][0] = 0.0f;
    pOut->m[3][1] = 0.0f;
    pOut->m[3][2] = 0.0f;
    pOut->m[3][3] = 1.0f;
}


static __forceinline void Piece1(Mtx44 *a_97, f32 deg) { RotXYZ(a_97, NW_MATH_RAD_TO_FIDX(0.0f), NW_MATH_RAD_TO_FIDX(NW_MATH_PI), NW_MATH_RAD_TO_FIDX(-NW_MATH_PI / 2.0f + NW_MATH_DEG_TO_RAD(deg))); }
extern "C" void sub_DllTitle_0001317C(s32 arg0, Unk_DllTitle_RotMtxOwner *self, f32 deg)
{
    Unk_DllTitle_RotMtxOwner *self_c = self;
    Mtx44* a_97 = &self_c->m_b8;
    Piece1(a_97, deg);
}
