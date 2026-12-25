//! DllContest:0x00000994 sub_DllContest_00000994
#include "types.h"
#include "DllContest/Unk_ContestBatch.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "DllContest/sub_DllContest_0000C09C.h"
#include "DllContest/sub_DllContest_0000BF20.h"
#include "DllContest/sub_DllContest_0000BCB8.h"

//softfp-evidence: 0x00000994 loads its float argument from the caller stack (vldr s16, [sp, #0x20])
extern "C" __softfp void sub_DllContest_00000994(Unk_ContestRecordSet* arg0, s16 arg1, s32 arg2, Unk_main_vtable_005DE8D4* arg3, f32 arg4) {
    Unk_ContestRecord* temp_r4;
    Unk_ContestRecordSet* arg0_c = arg0;
    temp_r4 = &arg0_c->m_0[arg2];
    temp_r4->m_0 = arg1;
    temp_r4->m_4 = 0;
    temp_r4->m_5 = sub_DllContest_0000C09C(arg0_c, arg1, arg3);
    temp_r4->m_8 = sub_DllContest_0000BF20(arg0_c, arg1, arg2);
    temp_r4->m_c = sub_DllContest_0000BCB8(arg0_c, arg1, arg3);
    temp_r4->m_10 = arg4;
}
