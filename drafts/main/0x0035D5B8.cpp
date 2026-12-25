//@flags: fpreg
//! 0x0035D5B8 sub_main_0035D5B8
#include "types.h"
#include "main/Unk_ThreeQuads_0035D5B8.h"

extern "C" void sub_main_0035D5B8(Unk_main_this_0035D5B8 *self, u32 width, u32 height, f32 rate) {
    if (height < 20) {
        height = 20;
    }
    f32 half = (f32)height * 0.5f;
    f32 range = (f32)width * 0.5f;
    f32 first = range - half;
    f32 last = half - range;
    f32 last_in = last;
    f32 pos = first + rate * (last_in - first);
    f32 center = Unk_main_Pixel(pos);
    f32 top = first + half;
    f32 bottom = last_in + half;
    f32 y = Unk_main_Pixel(center + half);
    if (top < y) {
        y = top;
    } else if (y < bottom) {
        y = bottom;
    }
    f32 low = first - half;
    f32 y8 = Unk_main_Pixel(y - 8.0f);
    f32 y2 = Unk_main_Pixel(center - half);
    f32 high = last_in - half;
    if (y2 < high) {
        y2 = high;
    } else if (y2 > low) {
        y2 = low;
    }
    {
        f32 y10 = Unk_main_Pixel(y2 + 8.0f);
        Unk_main_SetXYZ(&self->m_58[0].pos, -4.0f, y, 0.0f);
        Unk_main_SetXYZ(&self->m_58[1].pos, 4.0f, y, 0.0f);
        Unk_main_SetXYZ(&self->m_58[2].pos, -4.0f, y - 8.0f, 0.0f);
        Unk_main_SetXYZ(&self->m_58[3].pos, 4.0f, y - 8.0f, 0.0f);
        Unk_main_SetXYZW(&self->m_58[0].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXYZW(&self->m_58[1].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXYZW(&self->m_58[2].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXYZW(&self->m_58[3].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXY(&self->m_58[0].uv, 0.0f, 1.0f);
        Unk_main_SetXY(&self->m_58[1].uv, 1.0f, 1.0f);
        Unk_main_SetXY(&self->m_58[2].uv, 0.0f, 0.0f);
        Unk_main_SetXY(&self->m_58[3].uv, 1.0f, 0.0f);
        Unk_main_SetXYZ(&self->m_60[0].pos, -4.0f, y2 + 8.0f, 0.0f);
        Unk_main_SetXYZ(&self->m_60[1].pos, 4.0f, y2 + 8.0f, 0.0f);
        Unk_main_SetXYZ(&self->m_60[2].pos, -4.0f, y2, 0.0f);
        Unk_main_SetXYZ(&self->m_60[3].pos, 4.0f, y2, 0.0f);
        Unk_main_SetXYZW(&self->m_60[0].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXYZW(&self->m_60[1].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXYZW(&self->m_60[2].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXYZW(&self->m_60[3].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXY(&self->m_60[0].uv, 0.0f, 0.0f);
        Unk_main_SetXY(&self->m_60[1].uv, 1.0f, 0.0f);
        Unk_main_SetXY(&self->m_60[2].uv, 0.0f, 1.0f);
        Unk_main_SetXY(&self->m_60[3].uv, 1.0f, 1.0f);
        self->m_5c[0].pos = self->m_58[2].pos;
        self->m_5c[0].pos.y = y8;
        self->m_5c[1].pos = self->m_58[3].pos;
        self->m_5c[1].pos.y = y8;
        f32 y10_in = y10;
        self->m_5c[2].pos = self->m_60[0].pos;
        self->m_5c[2].pos.y = y10_in;
        self->m_5c[3].pos = *((const Vec3 *) (&self->m_60[1].pos));
        self->m_5c[3].pos.y = y10_in;
    }
    Unk_main_SetXYZW(&self->m_5c[0].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self->m_5c[1].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self->m_5c[2].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self->m_5c[3].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXY(&self->m_5c[0].uv, 0.0f, 1.0f);
    Unk_main_SetXY(&self->m_5c[1].uv, 1.0f, 1.0f);
    Unk_main_SetXY(&self->m_5c[2].uv, 0.0f, 0.0f);
    Unk_main_SetXY(&self->m_5c[3].uv, 1.0f, 0.0f);
}
