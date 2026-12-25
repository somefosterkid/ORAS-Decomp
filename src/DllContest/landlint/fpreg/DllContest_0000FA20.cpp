//@flags: fpreg
//! DllContest:0x0000FA20 _ZN16Unk_DllContestUi21f_DllContest_0000FA20Ev
#include "DllContest/Unk_DllContestUi.h"

// Hands out the next effect of every moving gauge; true when all of them are finished.
bool Unk_DllContestUi::f_DllContest_0000FA20() {
    s32 started = 0;
    {  // needed for the match
        s32 rhs = m_288;  // needed for the match
        u32 frame = m_28c;
        u32 frame_in = frame;  // needed for the match
        if (frame_in >= rhs) {
            m_28c = 0;
            for (u32 i = 0; i < 4; i++) {
                if (data_DllContest_00014000.m_slot[i] & m_264) {
                    if (m_278[i] > 0 && m_90[i].m_0 < 3) {
                        f_DllBattle_00012D50(m_18, m_90[i].m_4[m_90[i].m_0], 1);
                        started = 1;
                        m_278[i]--;
                        m_90[i].m_0++;
                    } else {
                        m_278[i] = m_268[i];
                        u32 slot = data_DllContest_00014000.m_slot[i];
                        m_264 &= ~slot;
                    }
                }
            }
        } else {
            m_28c = frame_in + 1;
            return false;
        }
    }
    if (started != 0 && m_2d8 == 0) {
        sub_0044FC88(0x10011F, 0, -1, 0);
    }
    if (m_264) {
        return false;
    }
    if (m_2d8 == 2) {
        sub_0044FC88(0x10011F, 0, -1, 0);
    }
    return true;
}
