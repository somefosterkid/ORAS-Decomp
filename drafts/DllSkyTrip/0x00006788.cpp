//@flags: fpreg
//! DllSkyTrip:0x00006788 sub_DllSkyTrip_00006788
#include "types.h"
#include "Vec2f.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_AreaMap.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer.h"

extern "C" Vec2Ret sub_DllSkyTrip_00006FC0(const Unk_DllSkyTrip_AreaMap *map, f32 x, f32 z);
extern "C" bool sub_DllSkyTrip_0000704C(const Unk_DllSkyTrip_Flyer *self, Vec3 *v);

static __forceinline bool Contains(const Unk_DllSkyTrip_Area &area, const Vec2f &at)
{
    f32 left = area.m_x;
    if (left > at.x) {
        return false;
    }
    f32 top = area.m_z;
    if (at.y < top) {
        return false;
    }
    if (at.x > left + area.m_w) {
        return false;
    }
    if (at.y > top + area.m_d) {
        return false;
    }
    return true;
}

static __forceinline Unk_DllSkyTrip_AreaHit FindArea(const Unk_DllSkyTrip_AreaMap *const &map, f32 x, f32 z)
{
    Unk_DllSkyTrip_AreaHit hit = { -1, 0xffffffff, 0 };
    Vec2Ret at = sub_DllSkyTrip_00006FC0(map, x, z);
    const Unk_DllSkyTrip_AreaFile *file = map->m_file;
    u32 count = file->m_count;
    const Unk_DllSkyTrip_Area *areas = file->GetAreas();
    for (u32 i = 0; i < count; i++) {
        const Unk_DllSkyTrip_Area &area = areas[i];
        if (map->m_shown[i] != 0 && Contains(area, at)) {
            hit.m_id = area.m_ids[0];
            hit.m_4 = area.m_14;
            if (area.m_kind != 0 && area.m_kind != 1) {
                hit.m_level = area.m_14 == map->m_44 ? 1 : 2;
            }
            break;
        }
    }
    return hit;
}

extern "C" bool sub_DllSkyTrip_00006788(Unk_DllSkyTrip_Flyer *self)
{
    Unk_DllSkyTrip_Flyer * h1;
    self = self;
    Unk_DllSkyTrip_Flyer * h0 = self;
    Unk_DllSkyTrip_Flyer * h5 = self;
    f32 h3 = h0->m_c.y;
    f32 h2 = (h3 - 500.0f) * 0.00022222222f;
    f32 dist = h2 * 5000.0f;
    f32 x = h5->m_c.x;
    f32 z = h5->m_c.z;
    Unk_DllSkyTrip_Flyer * h4 = h5;
    Vec3Init dir(0.0f, 0.0f, 1.0f);
    h1 = h5;
    sub_DllSkyTrip_0000704C(h1, &dir);
    h4->m_a8 = FindArea(h4->m_164, x + dir.x * dist, z + dir.z * dist);
    if (h4->m_a8.m_id < 0) {
        return false;
    }
    return true;
}
