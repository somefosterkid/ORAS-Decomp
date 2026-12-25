//@flags: fpreg
//! 0x0048BEE8 sub_main_0048BEE8
#include <math.h>
#include "types.h"
#define NW_MATH_INLINE __forceinline
#include "NwMath.h"
#include "NwMathXform.h"
#include "main/Unk_main_Skybox.h"
#include "proto/sub_00195BF8.h"
#include "proto/sub_00173EB0.h"

extern "C" f32 sub_main_00164794(f32 fidx);

static __forceinline Vec3 GetTranslate(const Mtx34 &m)
{
    Vec3 v = {m.m[0][3], m.m[1][3], m.m[2][3]};
    return v;
}

static __forceinline Mtx34 *RotXYZ(Mtx34 *pOut, const Vec3 &r)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    nw::math::SinCos3FIdx(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, r.x, r.y, r.z);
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
    memset(&pOut->m[0][3], 0, sizeof(f32));
    memset(&pOut->m[1][3], 0, sizeof(f32));
    memset(&pOut->m[2][3], 0, sizeof(f32));
    return pOut;
}

extern "C" void sub_main_0048BEE8(Unk_main_Rows_0048B4D8 *self, const Mtx34 *view, const Unk_main_SkyboxKind *kind)
{
    for (u32 i = 0; i < 4; i++) {
        f32 speed = self->m_8[i].m_8.m_10;
        Unk_main_RowPlace_0048B4D8 &place = self->m_8[i].m_8;
        if (i == 0) {
            if (kind->m_0 == 7) {
                speed = 0.05f;
            } else if (kind->m_0 == 8) {
                speed = 0.025f;
            }
        }
        f32 angle = place.m_8 + speed;
        place.m_8 = angle;
        if (angle >= 360.0f) {
            angle -= 360.0f;
            place.m_8 = angle;
        } else if (angle < 0.0f) {
            angle += 360.0f;
            place.m_8 = angle;
        }
        f32 radius = place.m_0;
        Vec3 pos;
        pos.y = place.m_4;
        f32 radius_in = radius;
        pos.x = sub_main_00164794(NW_MATH_DEG_TO_FIDX(angle)) * radius_in;
        pos.z = sub_00173EB0(NW_MATH_DEG_TO_FIDX(angle)) * radius;
        f32 turn = place.m_c + speed;
        if (turn >= 360.0f) {
            turn -= 360.0f;
        }
        place.m_c = turn;
        nw::math::Mtx34Words trans;
        nw::math::MTX34Translate(&trans, &pos);
        Mtx34 rot;
        Vec3 deg;
        deg.x = 0.0f;
        deg.y = turn;
        deg.z = 0.0f;
        Vec3 rad;
        nw::math::VEC3Scale(&rad, &deg, NW_MATH_PI / 180.0f);
        Vec3 r;
        nw::math::VEC3Scale(&r, &rad, 128.0f / NW_MATH_PI);
        Mtx34 *rot_at = &rot;
        RotXYZ(rot_at, r);
        Mtx34 mtx;
        sub_00195BF8(&mtx, view, &trans.mtx);
        Mtx34 *mtx_at = &mtx;
        sub_00195BF8(mtx_at, mtx_at, rot_at);
        Unk_main_SetModelRotate(self->m_8[i].m_4, mtx);
        self->m_8[i].SetTranslate(GetTranslate(mtx));
    }
}
