//! DllContest:0x00011ED8 sub_DllContest_00011ED8
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/ContestAppealMain.h"

extern "C" s32 sub_DllContest_00011ED8(Unk_DllContestVtable_000150D0* arg0) {
    s32 var_r0;

    {
        Unk_ContestAppealRec* recs = arg0->m_10recs;
        var_r0 = recs[arg0->m_34].m_flags & 0x80000;
    }
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
