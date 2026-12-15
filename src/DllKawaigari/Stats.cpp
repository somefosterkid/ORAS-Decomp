#include "Unk_DllKawaigari_Stats.h"

//! DllKawaigari:0x00020148 f_DllKawaigari_00020148
s32 Unk_KgStats::f_DllKawaigari_00020148()
{
    s32 a = m_588;
    s32 dx = (a - 16 < 0) ? 16 - a : a - 16;
    s32 b = m_5a0;
    s32 dy = (b - 24 < 0) ? 24 - b : b - 24;
    s32 t = dy + dx;
    s32 hundred = 100;
    m_5f8 = hundred - t * hundred / 16;
    m_5fc = (m_578 + m_590) * 10 / 4;
    m_600 = (m_5bc + m_5d4) * 10 / 12;
    m_604 = (m_5fc + m_600) / 2;
    return m_604;
}
