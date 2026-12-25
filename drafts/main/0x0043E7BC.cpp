//! 0x0043E7BC sub_main_0043E7BC
#include "Unk_PointList.h"

static __forceinline void CopyPoint(Vec2f &d, const Vec2f &s) {
    f32 x = s.x;
    f32 y = s.y;
    d.x = x;
    d.y = y;
}

static __forceinline void Step1(const Unk_PointPair *src, const u8 *types, u32 count, Unk_PointList *list) {
    for (u32 i = 0; i < count; i++) {
            CopyPoint(list->m_points[i], src[i].m_pos2d);
            list->m_types[i] = types[i];
        }
}
extern "C" s32 sub_main_0043E7BC(Unk_PointListOwner *self, bool is1d, const Unk_PointPair *src, const u8 *types, u32 count, s32 reset) {
    if (count > 3U) {
        return 0;
    }
    Unk_PointList *list = &self->m_list;
    if (is1d != 0) {
        for (u32 i = 0; i < count; i++) {
            list->m_points[i].x = src[i].m_pos.x;
            list->m_points[i].y = 0.0f;
            list->m_types[i] = types[i];
        }
    } else {
        Step1(src, types, count, list);
    }
    list->m_count = count;
    if (reset != 0) {
        list->m_mask = 0;
        for (u32 i = 0; i < count; i++) {
            list->m_mask |= 1 << i;
        }
    }
    list->m_flag = is1d;
    return 1;
}
