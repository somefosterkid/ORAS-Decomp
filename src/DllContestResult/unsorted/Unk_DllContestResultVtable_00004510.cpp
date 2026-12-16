#include "DllContestResult/Unk_DllContestResultVtable_00004510.h"

extern "C" s32 sub_DllContestResult_000001A8(...);
extern "C" s32 sub_DllContestResult_000001B0(...);

//! DllContestResult:0x00000688 Unk_DllContestResultVtable_00004510::vf4
bool Unk_DllContestResultVtable_00004510::vf4()
{
    if (m_10) {
        if (m_c) {
            m_c->vf3();
            if (m_c) {
                m_c->vf1();
                m_c = 0;
            }
        }
        m_c = m_10;
        m_10->vf2();
        m_10 = 0;
        return true;
    }
    if (m_2c) {
        m_2c->vf4();
    }
    if (m_c) {
        m_c->vf4();
    }
    if (m_1c != 0 && m_21 == 0) {
        if (sub_DllContestResult_000001A8(m_1c)) {
            m_1c->vf101();
        }
        sub_DllContestResult_000001B0(m_1c);
        m_1c->vf13();
    }
    if (m_20) {
        return false;
    }
    return true;
}
