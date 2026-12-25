//! DllSkyTrip:0x00002608 sub_DllSkyTrip_00002608
#include <math.h>
#include "types.h"
#define NW_MATH_INLINE __forceinline
#include "NwMath.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer.h"
#include "proto/sub_001452D4.h"
#include "proto/sub_00173EB0.h"

extern f32 data_005A4314;
extern f32 data_005A5730;

extern "C" {
void sub_main_004CB94C(Unk_DllField_vtable_00107604 *camera, Vec3 *rot);
void sub_main_004CBA54(Unk_DllField_vtable_00107604 *camera, Vec3 *pos);
void sub_DllSkyTrip_00007DD4(Unk_DllField_Base *dst, Unk_DllField_Base *src, const Mtx34 *view, const Vec3 *srcPos, const Vec3 *pos, f32 rate);
}

static __forceinline void CameraViewMtx(Mtx34 *m, const Vec3 *pos, const Vec3 *rot)
{
    f32 sx, cx, sy, cy, sz, cz;
    nw::math::SinCos3FIdx(&sx, &cx, &sy, &cy, &sz, &cz, NW_MATH_DEG_TO_FIDX(rot->x), NW_MATH_DEG_TO_FIDX(rot->y), NW_MATH_DEG_TO_FIDX(rot->z));
    m->m[0][0] = sx * sy * sz + cy * cz;
    m->m[0][1] = cx * sz;
    m->m[0][2] = sx * cy * sz - sy * cz;
    m->m[0][3] = -(pos->x * m->m[0][0] + pos->y * m->m[0][1] + pos->z * m->m[0][2]);
    m->m[1][0] = sx * sy * cz - cy * sz;
    m->m[1][1] = cx * cz;
    m->m[1][2] = sx * cy * cz + sy * sz;
    m->m[1][3] = -(pos->x * m->m[1][0] + pos->y * m->m[1][1] + pos->z * m->m[1][2]);
    m->m[2][0] = cx * sy;
    m->m[2][1] = -sx;
    m->m[2][2] = cx * cy;
    m->m[2][3] = -(pos->x * m->m[2][0] + pos->y * m->m[2][1] + pos->z * m->m[2][2]);
}

static __forceinline void Call1(f32 a5, const Vec3 * a4, const Vec3 * a3, const Mtx34 * a2, Unk_DllField_Base * a1, Unk_DllField_Base * a0) { sub_DllSkyTrip_00007DD4(a0, a1, a2, a3, a4, a5); }
extern "C" void sub_DllSkyTrip_00002608(Unk_DllSkyTrip_FlyerCamera *self)
{
    if (self->m_4 == 1) {
        if (self->m_5 == 1 || self->m_5 == 2) {
            self->m_18->vf18();
            f32 offsetZ = self->m_2c->m_c.z;
            f32 yaw = self->m_2c->m_28;
            f32 offsetX = self->m_2c->m_c.x;
            f32 offsetY = self->m_2c->m_c.y;
            Vec3 rot;
            sub_main_004CB94C(self->m_18, &rot);
            Vec3 pos;
            sub_main_004CBA54(self->m_18, &pos);
            Mtx34 yawMtx;
            nw::math::MTX34RotXYZRad(&yawMtx, 0.0f, yaw, 0.0f);
            sub_001452D4(&pos.x, &yawMtx.m[0][0], &pos.x);
            rot.y += yaw;
            pos.x += offsetX;
            pos.y += offsetY;
            Unk_DllSkyTrip_FlyerCamera * self_in = self;
            pos.z += offsetZ;
            f32 toDeg = 180.0f / data_005A4314;
            rot.x *= toDeg;
            rot.y *= toDeg;
            rot.z *= toDeg;
            Mtx34 view;
            CameraViewMtx(&view, &pos, &rot);
            f32 frame = self_in->m_2c->m_b4[0]->GetFrame(0);
            f32 ratio = frame / self_in->m_2c->m_b4[0]->GetFrameMax(0);
            f32 edge = self_in->m_5 == 1 ? 0.5f : 0.25f;
            f32 rate = 1.0f;
            f32 scale = 1.0f / edge;
            f32 rest = 1.0f - edge;
            if (ratio < edge) {
                rate = (1.0f - sub_00173EB0(NW_MATH_RAD_TO_FIDX(ratio * scale * data_005A5730))) * 0.5f;
            } else if (ratio < rest) {
            } else {
                rate = 1.0f - (1.0f - sub_00173EB0(NW_MATH_RAD_TO_FIDX((ratio - rest) * scale * data_005A5730))) * 0.5f;
            }
            Vec3 drawPos;
            sub_main_004CBA54(self_in->m_14, &drawPos);
            sub_DllSkyTrip_00007DD4(self_in->m_14->m_94 ? self_in->m_14->m_94 : self_in->m_14, self_in->m_18->m_94 ? self_in->m_18->m_94 : self_in->m_18, &view, &drawPos, &pos, rate);
            Call1(rate, &pos, &drawPos, &view, self_in->m_18->m_98s[0], self_in->m_14->m_98s[0]);
            sub_DllSkyTrip_00007DD4(self_in->m_14->m_98s[1], self_in->m_18->m_98s[1], &view, &drawPos, &pos, rate);
        }
    }
}
