//@flags: fpreg
//! DllSparring:0x00014E1C sub_DllSparring_00014E1C
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "NwMath.h"
#include <string.h>
#include "DllSparring/Unk_DllSparring_00014E1C.h"

extern "C" void sub_DllSparring_000007D0(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" void sub_DllSparring_000098E0(const Mtx34 *m, Vec3 *out);

using namespace nw::math;

static __forceinline void RotXYZ(Mtx34 *pOut, bool clearTrans, f32 fx, f32 fy, f32 fz)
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
    f32 f1 = cosx * sinz;
    f32 f3 = sinx * sinz;
    f32 f2 = sinx * cosz;
    f32 f4 = cosx * cosz;
    pOut->m[2][0] = -siny;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = sinx * cosy;
    pOut->m[2][2] = cosx * cosy;
    pOut->m[0][1] = f2 * siny - f1;
    pOut->m[0][2] = f4 * siny + f3;
    pOut->m[1][2] = f1 * siny - f2;
    pOut->m[1][1] = f3 * siny + f4;
    if (clearTrans) {
        memset(&pOut->m[0][3], 0, sizeof(f32));
        memset(&pOut->m[1][3], 0, sizeof(f32));
        memset(&pOut->m[2][3], 0, sizeof(f32));
    }
}
static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
extern "C" void sub_DllSparring_00014E1C(Unk_DllSparring_00014E1C *self)
{
    if (self->m_node != 0) {
        Vec3 pos = Add(Add(self->m_10, self->m_1C), self->m_104);
        Vec3 rot = self->m_rot;
        if (self->m_useBase) {
            Mtx34 m;
            RotXYZ(&m, true, NW_MATH_RAD_TO_FIDX(self->m_angle.x), NW_MATH_RAD_TO_FIDX(self->m_angle.y), NW_MATH_RAD_TO_FIDX(self->m_angle.z));
            sub_DllSparring_000007D0(&m, &self->m_base, &m);
            sub_DllSparring_000098E0(&m, &rot);
        }
        self->m_node->SetSRT(&pos, &rot, &self->m_scale);
    }
}
