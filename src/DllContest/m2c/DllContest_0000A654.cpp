//@flags: fpreg
//! DllContest:0x0000A654 sub_DllContest_0000A654
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "proto/sub_DllContest_000003C8.h"
#include "proto/sub_DllContest_000004D8.h"

extern "C" void sub_DllContest_0000A654(Unk_DllContestVtable_000152D0 *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r6;
    u32 var_r4_2;

    var_r6 = 0;
    var_r4 = 0;
    if (arg1 == 0) {
        var_r6 = 1;
    } else if (arg1 == 1) {
        var_r4 = 1;
    }
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x107, var_r4);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x17C, var_r4);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x17D, var_r4);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x17F, var_r4);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x6C, var_r6);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x6D, var_r6);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x6E, var_r6);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x6F, var_r6);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x70, var_r6);
    sub_DllContest_000003C8(arg0->m_buffers14[1], 0x108, var_r6);
    var_r4_2 = 0;
    do {
        sub_DllContest_000004D8(arg0->m_part20, var_r4_2);
        var_r4_2 += 1;
    } while (var_r4_2 < 9U);
}
