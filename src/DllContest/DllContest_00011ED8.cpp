//! DllContest:0x00011ED8 sub_DllContest_00011ED8
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/ContestAppealMain.h"

extern "C" s32 sub_DllContest_00011ED8(Unk_DllContestVtable_000150D0* object) {
    s32 result;

    Unk_ContestAppealRec* recs = object->m_10recs;
    result = recs[object->m_34].m_flags & 0x80000;
    if (result != 0) {
        result = 1;
    }
    return result;
}
