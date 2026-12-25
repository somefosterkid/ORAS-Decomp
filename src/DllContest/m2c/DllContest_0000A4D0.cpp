//@flags: O2
//! DllContest:0x0000A4D0 sub_DllContest_0000A4D0
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_000003C8.h"
#include "DllContest/sub_DllContest_00000200.h"
#include "proto/sub_DllContest_00000208.h"

extern "C" s32 sub_DllContest_0000A4D0(Unk_DllContestVtable_000152D0 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = arg0->m_2b0;
    var_r5 = 1;
    var_r6 = 1;
    if ((temp_r0 != 0) && (temp_r0 != 2)) {

    } else {
        var_r5 = sub_DllContest_00000200(arg0->m_buffers14[2], 1);
    }
    temp_r0_2 = arg0->m_2b0;
    if ((temp_r0_2 != 1) && (temp_r0_2 != 2)) {

    } else {
        var_r6 = sub_DllContest_00000200(arg0->m_buffers14[1], 6);
    }
    var_r0 = var_r5 & var_r6;
    if (var_r0 != 0) {
        sub_DllContest_00000208(arg0->m_buffers14[2], 1);
        sub_DllContest_00000208(arg0->m_buffers14[1], 6);
        sub_DllContest_000003C8(arg0->m_buffers14[1], 0x134, 0);
        sub_DllContest_000003C8(arg0->m_buffers14[1], 0x134, 0);
        sub_DllContest_000003C8(arg0->m_buffers14[2], 0x1FC, 0);
        sub_DllContest_000003C8(arg0->m_buffers14[2], 0x1FF, 0);
        arg0->m_2b0 = 0;
        var_r0 = 1;
    }
    return var_r0;
}
