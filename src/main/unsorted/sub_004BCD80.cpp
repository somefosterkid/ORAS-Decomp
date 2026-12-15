#include "Unk_PaneBounds.h"

// 1 word off: vadd operand order (s2+s0 vs s0+s2)
//! code.bin:0x004BCD80 sub_004BCD80
void sub_004BCD80(Unk_PaneBounds* out, const Unk_PaneSize* pane)
{
    float zero = 0.0f;
    out->m_0 = zero;
    out->m_4 = zero;
    out->m_8 = zero;
    out->m_c = zero;
    float x = zero;
    float y = zero;
    u32 a = pane->m_b6 & 0xf;
    u32 h = (a - a / 3 * 3) & 0xff;
    if (h == 1)
        x = pane->m_48 * -0.5f;
    else if (h == 2)
        x = -pane->m_48;
    s16 v = a;
    u32 w = (u32)(v * 0xab) >> 9;
    if (w == 1)
        y = pane->m_4c * 0.5f;
    else if (w == 2)
        y = pane->m_4c;
    out->m_0 = x;
    out->m_4 = y;
    float r = x;
    r += pane->m_48;
    out->m_8 = r;
    out->m_c = y - pane->m_4c;
}
