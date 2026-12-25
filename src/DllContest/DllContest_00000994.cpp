//! DllContest:0x00000994 sub_DllContest_00000994
#include "types.h"
#include "DllContest/Unk_ContestBatch.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "DllContest/sub_DllContest_0000C09C.h"
#include "DllContest/sub_DllContest_0000BF20.h"
#include "DllContest/sub_DllContest_0000BCB8.h"

//softfp-evidence: 0x00000994 loads its float argument from the caller stack (vldr s16, [sp, #0x20])
extern "C" __softfp void sub_DllContest_00000994(Unk_ContestRecordSet* contestRecordSet, s16 value, s32 index, Unk_main_vtable_005DE8D4* object, f32 value2) {
    Unk_ContestRecord* contestRecord;
    Unk_ContestRecordSet* set = contestRecordSet;  // needed for the match
    contestRecord = &set->m_0[index];
    contestRecord->m_0 = value;
    contestRecord->m_4 = 0;
    contestRecord->m_5 = sub_DllContest_0000C09C(set, value, object);
    contestRecord->m_8 = sub_DllContest_0000BF20(set, value, index);
    contestRecord->m_c = sub_DllContest_0000BCB8(set, value, object);
    contestRecord->m_10 = value2;
}
