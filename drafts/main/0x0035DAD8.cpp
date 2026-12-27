//@flags: fpreg
//! 0x0035DAD8 sub_main_0035DAD8
#include "types.h"
#include "main/Unk_ThreeQuads_0035DAD8.h"


//! 0x0035DAD8 sub_main_0035DAD8
extern "C" void sub_main_0035DAD8(Unk_main_this_0035DAD8 *self, u32 height) {
    u32 height_l = height;
    float k97 = 4.0f;
    Unk_main_this_0035DAD8 * self_l ;
    self_l = self;
    {
        f32 half = (f32)height_l * 0.5f;
        Unk_main_SetXYZ(&self_l->m_4c[0].pos, -4.0f, half, 0.0f);
        Unk_main_SetXYZ(&self_l->m_4c[1].pos, 4.0f, half, 0.0f);
        Unk_main_SetXYZ(&self_l->m_4c[2].pos, -4.0f, half - 8.0f, 0.0f);
        Unk_main_SetXYZ(&self_l->m_4c[3].pos, 4.0f, half - 8.0f, 0.0f);
        Unk_main_SetXYZW(&self_l->m_4c[0].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXYZW(&self_l->m_4c[1].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXYZW(&self_l->m_4c[2].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        f32 h0 = 8.0f;
        Unk_main_SetXYZW(&self_l->m_4c[3].tint, 1.0f, 1.0f, 1.0f, 1.0f);
        Unk_main_SetXY(&self_l->m_4c[0].uv, 0.0f, 1.0f);
        Unk_main_SetXY(&self_l->m_4c[1].uv, 1.0f, 1.0f);
        f32 h1 = 4.0f;
        Unk_main_SetXY(&self_l->m_4c[2].uv, 0.0f, 0.0f);
        Unk_main_SetXY(&self_l->m_4c[3].uv, 1.0f, 0.0f);
        Unk_main_SetXYZ(&self_l->m_54[0].pos, -4.0f, h0 - half, 0.0f);
        Unk_main_SetXYZ(&self_l->m_54[1].pos, 4.0f, 8.0f - half, 0.0f);
        {
            f32 k = -4.0f;
            f32 k_2 = 0.0f;
            Unk_main_SetXYZ(&self_l->m_54[2].pos, k, -half, k_2);
        }
        Unk_main_SetXYZ(&self_l->m_54[3].pos, h1, -half, 0.0f);
    }
    Unk_main_SetXYZW(&self_l->m_54[0].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self_l->m_54[1].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self_l->m_54[2].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self_l->m_54[3].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXY(&self_l->m_54[0].uv, 0.0f, 0.0f);
    Unk_main_SetXY(&self_l->m_54[1].uv, 1.0f, 0.0f);
    Unk_main_SetXY(&self_l->m_54[2].uv, 0.0f, 1.0f);
    Unk_main_SetXY(&self_l->m_54[3].uv, 1.0f, 1.0f);
    self_l->m_50[0].pos = self_l->m_4c[2].pos;
    self_l->m_50[1].pos = self_l->m_4c[3].pos;
    self_l->m_50[2].pos = self_l->m_54[0].pos;
    self_l->m_50[3].pos = self_l->m_54[1].pos;
    Unk_main_SetXYZW(&self_l->m_50[0].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self_l->m_50[1].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self_l->m_50[2].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&self_l->m_50[3].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXY(&self_l->m_50[0].uv, 0.0f, 1.0f);
    Unk_main_SetXY(&self_l->m_50[1].uv, 1.0f, 1.0f);
    Unk_main_SetXY(&self_l->m_50[2].uv, 0.0f, 0.0f);
    Unk_main_SetXY(&self_l->m_50[3].uv, 1.0f, 0.0f);
}
