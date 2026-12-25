//@flags: fpreg
//! DllSkyTrip:0x00004E5C sub_DllSkyTrip_00004E5C
#include "types.h"
#include "Vec3.h"
#include "NwMath.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer.h"
#include "DllSkyTrip/Unk_DllSkyTrip_flow_00005430_A0.h"

extern "C" {
void sub_DllSkyTrip_00000290(UsGymModel *model, const Vec3 *pos);
f32 sub_DllSkyTrip_000002D0(f32 x);
u32 sub_DllSkyTrip_00000370(void);
f32 sub_DllSkyTrip_00000378(f32 x);
void sub_DllSkyTrip_0000704C(const Unk_DllSkyTrip_Flyer *self, Vec3 *dir);
void sub_DllSkyTrip_0000751C(void *self);
Vec3 *sub_DllSkyTrip_000081C8(Vec3 *out, const Vec3 *v);
extern Unk_DllSkyTrip_data_00011468 data_DllSkyTrip_00011468;
}

__forceinline Vec3 Sub_00004E5C(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
__forceinline Vec3 Add_00004E5C(const Vec3 &a, Vec3 b)
{
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

extern "C" void sub_DllSkyTrip_00004E5C(Unk_DllSkyTrip_Flyer *self)
{
    f32 dot;
    switch (self->m_84) {
    case 1:
        if (self->m_b4[0]->IsAnimEnd(0)) {
            self->m_85 = 0;
        }
        break;
    default:
        self->m_85 = 0;
        break;
    case 0:
        if (self->m_b4[0]->GetFrame(0) == 0.0f) {
            if (sub_DllSkyTrip_00000370() % 3 == 0) {
                self->m_85 = 1;
            }
        }
        break;
    }
    self->m_60 = 0.0f;
    Vec3 pos;
    pos = Add_00004E5C(self->m_168->m_c->m_0, self->m_168->m_10);
    Vec3 flat = Sub_00004E5C(pos, self->m_c);
    Vec3 off = flat;
    flat.y = 0.0f;
    sub_DllSkyTrip_000081C8(&flat, &flat);
    sub_DllSkyTrip_000081C8(&off, &off);
    {
        Vec3 rot;
        rot.Set(0.0f, 0.0f, 0.0f);
        Vec3 dir;
        dir.Set(0.0f, 0.0f, 1.0f);
        pos.Set(0.0f, 0.0f, 1.0f);
        sub_DllSkyTrip_0000704C(self, &pos);
        dir = pos;
        dir.y = 0.0f;
        sub_DllSkyTrip_000081C8(&dir, &dir);
        dot = dir.x * flat.x + dir.y * flat.y + dir.z * flat.z;
        if (dot < 1.0f) {
            rot.y = sub_DllSkyTrip_000002D0(dot);
            if (0.0f < dir.x * flat.z - dir.z * flat.x) {
                rot.y = -rot.y;
            }
        }
        rot.x = sub_DllSkyTrip_00000378(-off.y);
        self->m_24 += (rot.x - self->m_24) * data_DllSkyTrip_00011468.m_0;
        self->m_28 += rot.y * data_DllSkyTrip_00011468.m_4;
    }
    self->m_30.z -= self->m_30.z * 0.2f;
    for (u32 i = 0; i < 2; i++) {
        sub_DllSkyTrip_00000290(self->m_b4[i], &self->m_c);
    }
    sub_DllSkyTrip_0000751C(self);
}
