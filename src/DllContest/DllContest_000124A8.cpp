//! DllContest:0x000124A8 sub_DllContest_000124A8
#include "types.h"
#include "DllContest/ContestStateTask.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"

extern "C" s32 sub_DllContest_000124A8(Unk_DllContestVtable_000150D0 *m) {
    Unk_ContestStepMove *rows = m->m_14moves;
    Unk_ContestStepMove *row = rows + m->m_34;
    u16 *ids = &m->m_28ids[m->m_30index];
    return row->m_prevMove == ids[0];
}
