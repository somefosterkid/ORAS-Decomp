//! 0x004854F0 sub_main_004854F0
#include "types.h"
#include "main/Unk_main_flow_004852EC_A0.h"
#include "main/Unk_main_Vec2_004854F0.h"

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);

extern "C" void sub_main_004854F0(Unk_main_flow_004852EC_A0 *self, f32 *aspect, Unk_main_Vec2_004854F0 *p0, Unk_main_Vec2_004854F0 *p1, Unk_main_Vec2_004854F0 *size, f32 *offset) {
    Unk_main_Vec2_004854F0 *size_s = size;
    Unk_main_Vec2_004854F0 *p1_s = p1;
    f32 hgt;
    f32 width;
    f32 cx;
    f32 halfW;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    f32 h;
    f32 cy;
    f32 halfH;
    f32 hgt_in;
    f32 a;
    f32 s;
    f32 c;
    f32 scale;
    hgt = 240.0f;
    width = self->m_0 ? 320.0f : 400.0f;
    *aspect = width / hgt;
    cx = (self->m_4 + self->m_c) * 0.5f;
    halfW = (self->m_c - cx) * self->m_14;
    left = cx - halfW;
    right = cx + halfW;
    if (!self->m_2) {
        top = self->m_10;
        h = top - self->m_8;
        if (!self->m_41) {
            top -= h * self->m_18;
        }
        bottom = top - h * self->m_14;
    } else {
        cy = (self->m_8 + self->m_10) * 0.5f;
        halfH = (self->m_10 - cy) * self->m_14;
        bottom = cy - halfH;
        top = cy + halfH;
    }
    p0->x = right;
    p0->y = bottom;
    p1_s->x = left;
    p1_s->y = top;
    hgt_in = hgt;
    p0->x = p0->x / width * 2.0f - 1.0f;
    p0->y = 1.0f - p0->y / hgt_in * 2.0f;
    p1_s->x = p1_s->x / width * 2.0f - 1.0f;
    p1_s->y = 1.0f - p1_s->y / hgt_in * 2.0f;
    a = *aspect;
    sub_main_00164584(&s, &c, 10.666667f);
    scale = s / c * 400.0f;
    size->x = p1->x - p1_s->x;
    size->y = p0->y - p1->y;
    size->x *= 0.5f;
    size->y *= 0.5f;
    size->Set(size->x * (scale * a), size_s->y * scale);
    if (offset) {
        *offset = (top - self->m_10) / hgt_in * scale * 2.0f - (top - bottom) / hgt_in * scale;
    }
}
