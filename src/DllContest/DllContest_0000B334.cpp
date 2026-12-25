//! DllContest:0x0000B334 _ZN16Unk_DllContestUi21f_DllContest_0000B334Ejij
#include "DllContest/Unk_DllContestUi.h"

void Unk_DllContestUi::f_DllContest_0000B334(u32 mask, s32 points, u32 value) {
    s32 n = 0;
    if (mask & 1) {
    } else if (mask & 2) {
        n = 1;
    } else if (mask & 4) {
        n = 2;
    } else if (mask & 8) {
        n = 3;
    }
    m_264 |= mask;
    m_268[n] = points;
    m_278[n] = points;
        m_288 = value;
        m_28c = 0;
    m_2e0 = points > 0 ? data_DllContest_00014000.m_rise : data_DllContest_00014000.m_fall;
}
