#include "DllContest/ContestJudge.h"

// true when the judge value of the current entry is at most *limit
//! DllContest:0x00012B98 f_DllContest_00012B98
bool Unk_ContestJudge::f_DllContest_00012B98(const s16* limit) {
    Unk_ContestEntry* e = m_4->m_38->m_8 + m_28[m_30];
    return f_DllContest_00009400(e[-1].m_3) <= *limit;
}
