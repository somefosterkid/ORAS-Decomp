//@flags: fpreg
//! 0x0035CB6C _ZN22Unk_main_this_0035CB6C6LayoutEj
#include "types.h"
#include "Unk_main_Quad.h"

//! 0x0035CB6C _ZN22Unk_main_this_0035CB6C6LayoutEj
void Unk_main_this_0035CB6C::Layout(u32 height) {
    f32 hw = m_14 * m_0c * 0.5f;
    f32 hh = m_18 * m_10 * 0.5f;
    f32 top;
    f32 bottom;
    if (!((*(&m_1d)) != 0)) {
        f32 half = (f32)height * 0.5f;
        f32 e = hh - half;
        f32 d = half - hh;
        top = ((f32) (d + m_04 * (e - d))) + hh;
        bottom = ((f32) (d + m_04 * (e - d))) - hh;
    } else {
        top = hh + m_04;
        bottom = m_04 - hh;
    }
    f32 nhw = -hw;
    {
        f32 arg1_3 = 0.0f;
        Unk_main_SetXYZ(&m_20[0].pos, nhw, top, arg1_3);
    }
    Unk_main_SetXYZ(&m_20[1].pos, hw, top, 0.0f);
    Unk_main_SetXYZ(&m_20[2].pos, nhw, bottom, 0.0f);
    Unk_main_SetXYZ(&m_20[3].pos, hw, bottom, 0.0f);
    Unk_main_SetXYZW(&m_20[0].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&m_20[1].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&m_20[2].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXYZW(&m_20[3].tint, 1.0f, 1.0f, 1.0f, 1.0f);
    Unk_main_SetXY(&m_20[0].uv, (f32)m_78, (f32)m_79);
    Unk_main_SetXY(&m_20[1].uv, (f32)(m_78 == 0), (f32)m_79);
    Unk_main_SetXY(&m_20[2].uv, (f32)m_78, (f32)(m_79 == 0));
    Unk_main_SetXY(&m_20[3].uv, (f32)(m_78 == 0), (f32)(m_79 == 0));
    m_20[0].tint.w = m_08;
    m_20[1].tint.w = m_08;
    m_20[2].tint.w = m_08;
    m_20[3].tint.w = m_08;
}
