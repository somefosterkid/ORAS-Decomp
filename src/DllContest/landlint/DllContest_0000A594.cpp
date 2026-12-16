//! DllContest:0x0000A594 sub_DllContest_0000A594
#include "types.h"
#include "DllContest/Unk_sub_DllContest_0000A594_Arg0_18.h"
#include "DllContest/Unk_sub_DllContest_0000A594_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllContest_00000320(...);
extern "C" s32 sub_DllContest_00000328(...);
extern "C" f32 sub_DllContest_000004C8(s32, s32);
extern "C" s32 sub_DllContest_000004D0(...);




extern "C" void sub_DllContest_0000A594(Unk_sub_DllContest_0000A594_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    arg0->m_2B0 = arg1;
    if ((arg1 != 0) && (arg1 != 2)) {

    } else {
        sub_DllContest_00000320(arg0->m_1C, 1);
        sub_DllContest_00000328(arg0->m_1C, 1);
        if (arg2 != 0) {
            sub_DllContest_000004D0(arg0->m_18, 1, (u32) sub_DllContest_000004C8(arg0->m_18->m_8, 1));
        }
    }
    temp_r0 = arg0->m_2B0;
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        return;
    }
    sub_DllContest_00000320(arg0->m_18, 6);
    sub_DllContest_00000328(arg0->m_18, 6);
    if (arg2 != 0) {
        sub_DllContest_000004D0(arg0->m_18, 6, (u32) sub_DllContest_000004C8(arg0->m_18->m_8, 6));
    }
}
