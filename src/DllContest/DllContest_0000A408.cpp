//@flags: fpreg
//! DllContest:0x0000A408 sub_DllContest_0000A408
#include "types.h"
#include "DllContest/Unk_ContestBatch.h"
#include "InlineCopy.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_000003C8.h"
#include "DllContest/sub_DllContest_00000498.h"
#include "DllContest/sub_DllContest_00000360.h"

extern "C" void sub_DllContest_0000A408(Unk_DllContestVtable_000152D0* arg0, s32 arg1, s32 arg2) {
        s32 sp0[4];
    Unk_ContestFx* temp_r0;
    s32 temp_r1;
    u32 var_r4;

    var_r4 = 0;
    CopyBlockTo<s32, 4>(sp0, data_DllContest_00014AD4);
    for (; var_r4 < 4U; var_r4++) {
        if (data_DllContest_00014000.m_slot[var_r4] & arg1) {
            temp_r1 = arg0->m_gauges3C[var_r4].m_id50;
            Unk_DllContestVtable_000152D0* a_11 = arg0;
            temp_r0 = a_11->m_buffers14[1];
            if (arg2 == 0) {
                sub_DllContest_000003C8(temp_r0, temp_r1, 0);
            } else {
                sub_DllContest_000003C8(temp_r0, temp_r1, 1);
                sub_DllContest_00000498(arg0->m_buffers14[1], sp0[var_r4], data_DllContest_00014648[arg2 - 1]);
            }
        }
    }
    if (!(arg2 == 0)) {
        sub_DllContest_00000360(0x10011F, 0, -1, 0);
    }
}
