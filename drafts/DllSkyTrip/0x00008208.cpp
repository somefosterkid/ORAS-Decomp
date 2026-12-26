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
    f32 best = -1.0f;
    const Unk_DllSkyTrip_AreaFile *file = self->m_file;
    Vec3 *pos_c = pos;
    const Unk_DllSkyTrip_Area *areas = file->GetAreas();
    {
        u32 count = file->m_count;
        for (u32 i = 0; i < count; i++) {
            const Unk_DllSkyTrip_Area &area = areas[i];
            if (area.m_ids[0] == id || area.m_ids[1] == id || area.m_ids[2] == id || area.m_ids[3] == id) {
                f32 d;
                const Unk_DllSkyTrip_Vec2 &scale = GetScale();
                const Unk_DllSkyTrip_Vec2 &offset = GetOffset();
                f32 w = area.m_w * scale.x;
                f32 h0 = scale.y;
                d = area.m_d * h0;
                if (!(best <= w * d)) {
                } else {
                    best = w * d;
                    if (pos_c != 0) {
                        f32 x = offset.x;
                        f32 z = offset.y;
                        x += area.m_x * scale.x;
                        z += ((f32) (area.m_z)) * h0;
                        x += w * 0.5f;
                        pos_c->x = x;
                        pos_c->y = data_DllSkyTrip_00000144.y;
                        z += d * 0.5f;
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
