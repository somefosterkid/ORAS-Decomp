//@flags: fpreg
//! 0x0035CDD4 sub_main_0035CDD4
#include "types.h"
#include "MathTypes.h"
#define NW_MATH_INLINE __forceinline
#include "NwMath.h"
#include "main/Unk_main_flow_0035CB9C_A0.h"
#include "main/Unk_Mtx44Copy.h"

class Unk_QuadImage;
extern "C" {
Unk_QuadImage *sub_0012FA94(s32 scene, s32 id);
void sub_00176C10(Unk_QuadImage *image, f32 *left, f32 *top, f32 *right, f32 *bottom);
void sub_main_001236DC(Mtx44 *out, const Mtx44 *a, const Mtx44 *b);
void sub_main_003A3690(const Mtx44 *world);
void sub_main_003A35D0(const Mtx44 *view);
void sub_main_003A3944(const Mtx44 *proj);
}

using namespace nw::math;

static __forceinline Mtx44 *RotXYZ(Mtx44 *pOut, f32 fx, f32 fy, f32 fz)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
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
    {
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
        f32 ay_in = ay;
        f32 ry = ay_in - U16ToF32(iy);
        f32 rz = az - U16ToF32(iz);
        const SinCosSample *sx = &data_005A2B48[ix & 0xff];
        const SinCosSample *sz = &data_005A2B48[iz & 0xff];
        SinCosPair vx;
        vx.sin = sx->val.sin;
        SinCosPair vy;
        vy.sin = ((const SinCosSample *) (&data_005A2B48[iy & 0xff]))->val.sin;
        vx.cos = sx->val.cos;
        vy.cos = ((const SinCosSample *) (&data_005A2B48[iy & 0xff]))->val.cos;
        SinCosPair vz;
        vz.sin = sz->val.sin;
        vz.cos = sz->val.cos;
        SinCosPair dx;
        dx.sin = sx->delta.sin;
        dx.cos = sx->delta.cos;
        SinCosPair dy;
        dy.sin = ((const SinCosSample *) (&data_005A2B48[iy & 0xff]))->delta.sin;
        dy.cos = ((const SinCosSample *) (&data_005A2B48[iy & 0xff]))->delta.cos;
        SinCosPair dz;
        dz.sin = sz->delta.sin;
        dz.cos = sz->delta.cos;
        siny = vy.sin + ry * dy.sin;
        sinx = vx.sin + rx * dx.sin;
        cosx = vx.cos + rx * dx.cos;
        cosy = vy.cos + ry * dy.cos;
        sinz = vz.sin + rz * dz.sin;
        cosz = vz.cos + rz * dz.cos;
        if (negx) {
            sinx = -sinx;
        }
        if (negy) {
            siny = -siny;
        }
        if (negz) {
            sinz = -sinz;
        }
    }
    pOut->m[2][0] = -siny;
    f32 cosz_in = cosz;
    pOut->m[0][0] = cosz_in * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = cosy * sinx;
    pOut->m[2][2] = cosy * cosx;
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz_in;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    {
        f32 f1 = sinx * sinz;
        f32 f2 = cosx * cosz_in;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    pOut->m[0][3] = 0.0f;
    memset(&pOut->m[1][3], 0, sizeof(f32));
    memset(&pOut->m[2][3], 0, sizeof(f32));
    memset(&pOut->m[3][0], 0, sizeof(f32));
    memset(&pOut->m[3][1], 0, sizeof(f32));
    pOut->m[3][2] = 0.0f;
    pOut->m[3][3] = 1.0f;
    return pOut;
}

extern "C" void sub_main_0035CDD4(Unk_main_flow_0035CB9C_A0 *self, s32 x, s32 y)
{
    f32 left, top, right, bottom;
    sub_00176C10(sub_0012FA94(self->m_8, self->m_c), &left, &top, &right, &bottom);
    f32 width = right - left;
    f32 height = bottom - top;
    Unk_Mtx44Copy trans(sub_main_0017A4A8());
    Unk_Mtx44Copy rot(sub_main_0017A4A8());
    trans.m[0][3] = static_cast<f32>(x);
    trans.m[1][3] = static_cast<f32>(y);
    RotXYZ(&rot, 0.0f, 0.0f, self->m_20);
    Mtx44 world;
    sub_main_001236DC(&world, &trans, &rot);
    sub_main_003A3690(&world);
    Unk_Mtx44Copy view(sub_main_0017A4A8());
    sub_main_003A35D0(&view);
    Unk_Mtx44Copy proj(sub_main_0017A4A8());
    proj.m[0][0] = 0.0f;
    proj.m[0][1] = 2.0f / height;
    proj.m[1][0] = -2.0f / width;
    proj.m[1][1] = 0.0f;
    sub_main_003A3944(&proj);
}
