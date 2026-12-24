#include "main/Unk_main_PaneOwners.h"

//! 0x0034E2AC _ZN18Unk_main_PaneClamp14ClampTranslateEP4Vec3
void Unk_main_PaneClamp::ClampTranslate(Vec3* v) {
    Unk_PaneSize* pane = m_30;
    Unk_PaneBounds b;
    sub_004BCD80(&b, pane);
    f32 w = b.m_8 - b.m_0;
    if (w < 0.0f) w = -w;
    f32 h = b.m_c - b.m_4;
    if (h < 0.0f) h = -h;
    f32 x = v->x;
    x = (x > 0.0f) ? x : 0.0f;
    v->x = x;
    if (x + w > 400.0f) v->x = 400.0f - w;
    f32 y = v->y;
    if (y > 0.0f) y = 0.0f;
    v->y = y;
    if (y - h < -240.0f) v->y = h - 240.0f;
    ((nw::lyt::Pane*)pane)->SetTranslate(v);
}



static void ClampMin(const Unk_Row34* row, f32& x, f32& y) {
    if (row->m_31) {
        if (!(x > row->m_10.x)) x = row->m_10.x;
        if (!(y > row->m_10.y)) y = row->m_10.y;
    }
}

//! 0x0034DE90 _ZN18Unk_main_PaneClamp16SetClampedOffsetEPK5Vec2f
void Unk_main_PaneClamp::SetClampedOffset(const Vec2f* v) {
    Unk_Row34* row = &data_005F3DC0[m_1c];
    Unk_RowInfo* info = row->m_0;
    Unk_PaneSize* pane = sub_004C8C30(m_8, info->m_0);
    f32 x = v->x + m_28;
    f32 y = v->y + m_2c;
    ClampMin(row, x, y);
    if (pane) {
        pane->m_48 = x;
        pane->m_4c = y;
        if (info->m_4 != 0x8b) {
            pane = sub_004C8C30(m_8, info->m_4);
            if (pane) {
                pane->m_48 = x;
                pane->m_4c = y;
                return;
            }
        } else
            return;
    }
    sub_0014EA9C(0, 0, 0);
}
