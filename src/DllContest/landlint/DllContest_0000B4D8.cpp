//! DllContest:0x0000B4D8 _ZN29Unk_DllContestVtable_000152D021f_DllContest_0000B4D8Ev
#include "DllContest/Unk_DllContestVtable_000152D0.h"

bool Unk_DllContestVtable_000152D0::f_DllContest_0000B4D8() {
    if (m_step2E0) {
        if ((this->*m_step2E0)()) {
            m_264 = 0;
            m_step2E0 = data_DllContest_00014000.m_step3c;
            return true;
        }
        return false;
    }
    return true;
}
