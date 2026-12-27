//@flags: fpreg
//! DllField:0x0008CA44 sub_DllField_0008CA44
#include "Vec3Op.h"
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveClamp.h"

static __forceinline f32 MulF(f32 a, f32 b)
{
    return a * b;
}

static __forceinline void Lerp(Vec3 &out, const Vec3 &from, const Vec3 &to, f32 t)
{
    f32 dx = MulF(to.x - from.x, t);
    f32 dy = MulF(to.y - from.y, t);
    f32 dz = MulF(to.z - from.z, t);
    f32 x = from.x + dx;
    f32 y = from.y + dy;
    f32 z = from.z + dz;
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline void Clamp(const f32 &hi, const f32 &lo, f32 &v)
{
    f32 limit;
    if (v > hi) {
        limit = hi;
    } else if (v < lo) {
        limit = lo;
    } else {
        return;
    }
    v = limit;
}

extern "C" void sub_DllField_0008CA44(FieldMoveClamp *self, FieldMoveSource *source)
{
    self->m_source = source;
    source->GetPosition(&self->m_pos);
    source->GetSecondVector(&self->m_14);
    if (self->m_mode == 1 || self->m_mode == 3 || self->m_mode == 4) {
        if (self->m_frames <= 0) {
            self->m_frames = (s32)source->GetFrameCount();
        }
        if (++self->m_frame < self->m_frames) {
            Vec3Op copy = self->m_end;
            Lerp(self->m_pos, self->m_start, copy, (f32)self->m_frame / (f32)self->m_frames);
        } else {
            Vec3Op copy = self->m_end;
            self->m_pos = copy;
        }
    }
    for (u32 i = 0; i < self->m_list->m_count; i++) {
        const FieldClampArea &area = self->m_list->m_areas[i];
        if (area.m_type == 0) {
            Clamp(area.m_maxX, area.m_minX, self->m_pos.x);
            Clamp(area.m_maxZ, area.m_minZ, self->m_pos.z);
        } else {
            if (area.m_minX <= self->m_pos.x && self->m_pos.x <= area.m_maxX && self->m_pos.z >= area.m_minZ && self->m_pos.z <= area.m_maxZ) {
                f32 dist = self->m_pos.x - area.m_minX;
                s32 side = 0;
                if (dist > ((f32) (area.m_maxX - self->m_pos.x))) {
                    dist = ((f32) (area.m_maxX - self->m_pos.x));
                    side = 1;
                }
                {
                    f32 nearZ = self->m_pos.z - area.m_minZ;
                    if (nearZ < dist) {
                        dist = nearZ;
                        side = 2;
                    }
                }
                if (dist > area.m_maxZ - self->m_pos.z) {
                    side = 3;
                }
                if (side == 0) {
                    self->m_pos.x = area.m_minX;
                } else if (side == 1) {
                    Vec3 copy = self->m_pos;
                    copy.x = area.m_maxX;
                } else if (side == 2) {
                    self->m_pos.z = area.m_minZ;
                } else {
                    self->m_pos.z = area.m_maxZ;
                }
            }
        }
    }
}
