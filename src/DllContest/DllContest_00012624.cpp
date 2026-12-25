//! DllContest:0x00012624 sub_DllContest_00012624
#include "types.h"
#include "DllContest/Unk_ContestBatch.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/ContestAppealMain.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"

extern "C" s32 sub_DllContest_00012624(Unk_DllContestVtable_000150D0* object) {
    Unk_ContestMoveRow* contestMoveRow;

    contestMoveRow = object->m_4main->m_38->m_8;
    if (data_DllContest_0001409C[object->m_8viewer->vf96()][0] == contestMoveRow[object->m_28ids[object->m_30index] - 1].m_3) {
        return 1;
    }
    return 0;
}
