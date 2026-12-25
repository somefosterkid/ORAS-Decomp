//! DllContest:0x000128B0 sub_DllContest_000128B0
#include "types.h"
#include "DllContest/Unk_ContestBatch.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/ContestAppealMain.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"

extern "C" s32 sub_DllContest_000128B0(Unk_DllContestVtable_000150D0 *object)
{
    Unk_ContestMoveRow *rows = object->m_4main->m_38->m_8;
    if (data_DllContest_0001409C[object->m_8viewer->vf96()][0] != rows[object->m_28ids[object->m_30index] - 1].m_3 && data_DllContest_0001409C[object->m_8viewer->vf96()][1] != rows[object->m_28ids[object->m_30index] - 1].m_3 && data_DllContest_0001409C[object->m_8viewer->vf96()][2] != rows[object->m_28ids[object->m_30index] - 1].m_3) {
        return 1;
    }
    return 0;
}
