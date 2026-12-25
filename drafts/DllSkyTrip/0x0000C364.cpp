//! DllSkyTrip:0x0000C364 sub_DllSkyTrip_0000C364
#include <math.h>
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFCC.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Spline_0000C364.h"

extern "C" Unk_DllSkyTrip_PointTransform data_DllSkyTrip_00011450;

static __forceinline Unk_DllSkyTrip_Vec2 Transform(const Unk_DllSkyTrip_Vec2 &p)
{
    return Unk_DllSkyTrip_Vec2(data_DllSkyTrip_00011450.m_offset.x + p.x * data_DllSkyTrip_00011450.m_scale.x, data_DllSkyTrip_00011450.m_offset.y + data_DllSkyTrip_00011450.m_scale.y * p.y);
}

static __forceinline f32 CatmullRom(const f32 &p0, f32 p1, f32 p2, f32 p3, const f32 &t)
{
    f32 t2 = t * t;
    f32 t3 = t2 * t;
    return ((p1 * 3.0f - p0 - p2 * 3.0f + p3) * t3 + (p0 * 2.0f - p1 * 5.0f + p2 * 4.0f - p3) * t2 + (p2 - p0) * t + p1 * 2.0f) * 0.5f;
}

extern "C" void sub_DllSkyTrip_0000C364(Unk_DllSkyTrip_vtable_0000DFCC *self)
{
    f32 dx;
    const Unk_DllSkyTrip_PointList *list = reinterpret_cast<const Unk_DllSkyTrip_PointList *>(self->m_70);
    s32 count = list->m_count;
    if (count != 1) {
        s32 &index = reinterpret_cast<s32 &>(self->m_88);
        Unk_DllSkyTrip_Vec2 pos;
        for (;;) {
            s32 i = index;
            Unk_DllSkyTrip_Vec2 p0 = Transform(list->m_points[i]);
            Unk_DllSkyTrip_Vec2 p1 = Transform(list->m_points[i + 1]);
            Unk_DllSkyTrip_Vec2 p2 = Transform(list->m_points[i + 2]);
            Unk_DllSkyTrip_Vec2 p3 = Transform(list->m_points[i + 3]);
            for (s32 k = 0; k < 2; k++) {
                Unk_DllSkyTrip_vtable_0000DFCC * self_in = self;
                f32 t = self_in->m_84 + self_in->m_80;
                pos.x = CatmullRom(p0.x, p1.x, p2.x, p3.x, t);
                pos.y = CatmullRom(p0.y, p1.y, p2.y, p3.y, t);
                dx = (pos.x - self_in->m_78) / self_in->m_80;
                f32 dy = (pos.y - self_in->m_7c) / self_in->m_80;
                self_in->m_80 = 10.0f / sqrtf(dx * dx + dy * dy);
            }
            if (self->m_84 + self->m_80 >= 1.0f) {
                self->m_84 -= 1.0f;
                  reinterpret_cast<s32 &>(self->m_88) = i + 1;
                s32 val = 1;
                if (i + val >= count - 3) {
                    index = 0;
                }
            } else {
                break;
            }
        }
        self->m_84 += self->m_80;
        reinterpret_cast<Unk_DllSkyTrip_Vec3_0000C364 &>(self->m_pos) = Unk_DllSkyTrip_Vec3_0000C364(pos.x, reinterpret_cast<f32 &>(self->m_6c), pos.y);
        reinterpret_cast<Unk_DllSkyTrip_Vec2 &>(self->m_78).Set(pos.x, pos.y);
    }
}
