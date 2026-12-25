//@flags: fpreg
//! DllSkyTrip:0x00008208 sub_DllSkyTrip_00008208
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllSkyTrip/Unk_DllSkyTrip_AreaMap.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Spline_0000C364.h"

extern "C" {
extern const Vec3 data_DllSkyTrip_00000144;
extern const Unk_DllSkyTrip_Consts data_DllSkyTrip_00000000;
extern const Unk_DllSkyTrip_Vec2 data_DllSkyTrip_00011460[];
}

static __forceinline const Unk_DllSkyTrip_Vec2 &GetScale() {
    return data_DllSkyTrip_00011460[0];
}

static __forceinline const Unk_DllSkyTrip_Vec2 &GetOffset() {
    return data_DllSkyTrip_00011460[-2];
}

// the centre of the largest area that names id; the default position when there is none
extern "C" u32 sub_DllSkyTrip_00008208(const Unk_DllSkyTrip_AreaMap *self, Vec3 *pos, s32 id) {
    Vec3 *pos_c = pos;
    f32 best = -1.0f;
    const Unk_DllSkyTrip_AreaFile *file = self->m_file;
    const Unk_DllSkyTrip_Area *areas = file->GetAreas();
    {
        u32 count = file->m_count;
        for (u32 i = 0; i < count; i++) {
            const Unk_DllSkyTrip_Area &area = areas[i];
            if (area.m_ids[0] == id || area.m_ids[1] == id || area.m_ids[2] == id || area.m_ids[3] == id) {
                const Unk_DllSkyTrip_Vec2 &scale = GetScale();
                const Unk_DllSkyTrip_Vec2 &offset = GetOffset();
                f32 w = area.m_w * scale.x;
                f32 d = area.m_d * scale.y;
                f32 size = w * d;
                if (!(best <= size)) {
                } else {
                    best = size;
                    if (pos_c != 0) {
                        f32 x = offset.x;
                        f32 z = offset.y;
                        f32 ax = area.m_x;
                        x += ax * scale.x;
                        z += ((f32) (area.m_z)) * scale.y;
                        x += w * 0.5f;
                        z += d * 0.5f;
                        pos_c->x = x;
                        pos_c->y = data_DllSkyTrip_00000144.y;
                        pos_c->z = z;
                    }
                }
            }
        }
    }
    if (best > 0.0f) {
        return 1;
    }
    if (pos_c != 0) {
        *pos_c = data_DllSkyTrip_00000000.m_144;
    }
    return 0;
}
