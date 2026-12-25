//! DllContest:0x00012780 sub_DllContest_00012780
#include "types.h"
#include "DllContest/ContestStateTask.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"

extern "C" s32 sub_DllContest_00012780(Unk_DllContestVtable_000150D0 *m) {
    Unk_ContestStepMove *rows = m->m_14moves;
    Unk_ContestStepMove *row = rows + m->m_34;
    u16 *ids = &m->m_28ids[m->m_30index];
    if (row->m_prevMove == ids[0]) return 0;
    return 1;
}
