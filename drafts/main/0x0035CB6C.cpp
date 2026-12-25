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
    
    f32 nhw = -hw;
    if (!((*(&m_1d)) != 0)) {
        f32 d ;
        f32 half = (f32)height * 0.5f;
        d = half - hh;
        f32* p_0489 = &m_04;
        f32 mid = d + (*p_0489) * ((hh - half) - d);
        top = mid + hh;
        bottom = mid - hh;
    } else {
        top = hh + m_04;
        bottom = m_04 - hh;
    }
    Unk_main_SetXYZ(&m_20[0].pos, nhw, top, 0.0f);
    Unk_main_SetXYZ(&m_20[1].pos, hw, top, 0.0f);
    f32 bottom_t57 = bottom;
    f32 a_97 ;
    Unk_main_SetXYZ(&m_20[2].pos, nhw, bottom_t57, 0.0f);
    a_97 = hw;
    Unk_main_SetXYZ(&m_20[3].pos, a_97, bottom, 0.0f);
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
