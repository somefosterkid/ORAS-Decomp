//@flags: fpreg
//! DllField:0x00083BD4 sub_DllField_00083BD4
#define NW_MATH_INLINE __forceinline
#include "NwMath.h"
using namespace nw::math;
extern "C" void sub_DllField_00083BD4(Mtx34 *pOut, bool clearTrans, f32 fx, f32 fy, f32 fz)
{
    bool negx = fx < 0.0f;
    f32 ax = FAbs(fx);
    bool negy = fy < 0.0f;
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
    f32 bx = U16ToF32(ix);
    f32 by = U16ToF32(iy);
    f32 bz = U16ToF32(iz);
    const SinCosSample &sx = data_005A2B48[ix & 0xff];
    const SinCosSample &sy = data_005A2B48[iy & 0xff];
    const SinCosSample &sz = data_005A2B48[iz & 0xff];
    f32 rx = ax - bx;
    f32 ry = ay - by;
    f32 rz = az - bz;
    SinCosPair vx = sx.val;
    SinCosPair vy = sy.val;
    SinCosPair vz = sz.val;
    SinCosPair dx = sx.delta;
    SinCosPair dy = sy.delta;
    SinCosPair dz = sz.delta;
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    sinx = vx.sin + rx * dx.sin;
    cosx = vx.cos + rx * dx.cos;
    siny = vy.sin + ry * dy.sin;
    cosy = vy.cos + ry * dy.cos;
    sinz = vz.sin + rz * dz.sin;
    cosz = vz.cos + rz * dz.cos;
    sinx = negx ? -sinx : sinx;
    siny = negy ? -siny : siny;
    sinz = negz ? -sinz : sinz;
    ax = cosx * sinz;
    rz = sinx * cosz;
    f32 f3 = sinx * sinz;
    f32 f4 = cosx * cosz;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][0] = -siny;
    pOut->m[2][1] = sinx * cosy;
    pOut->m[2][2] = cosx * cosy;
    pOut->m[0][1] = rz * siny - ax;
    pOut->m[1][2] = ax * siny - rz;
    pOut->m[0][2] = f4 * siny + f3;
    f32 h0 = f3 * siny + f4;
    pOut->m[1][1] = h0;
    if (clearTrans) {
        memset(&pOut->m[0][3], 0, sizeof(f32));
        memset(&pOut->m[1][3], 0, sizeof(f32));
        memset(&pOut->m[2][3], 0, sizeof(f32));
    }
}
