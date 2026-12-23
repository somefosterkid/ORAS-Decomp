//! DllContest:0x00011D08 sub_DllContest_00011D08
#include "types.h"
#include "DllContest/sub_DllContest_00000730.h"
#include "DllContest/Unk_DllContestVtable_000152F0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllContest_000001C0(u32 size, void* heap);
extern "C" s32 sub_DllContest_00000728(int);

extern "C" u8 *sub_DllContest_0000DEEC(u8 *, void *, void *, s32);




extern "C" s32 sub_DllContest_00011D08(Unk_DllContestVtable_000152F0 *arg0) {
    Unk_DllContestVtable_000152F0_Poly *var_r0;

    arg0->m_28 = sub_DllContest_00000730(sub_DllContest_00000728(0x16), 0x1E1, 0x450000, 0, 0);
    arg0->m_2c = sub_DllContest_00000730(sub_DllContest_00000728(0x17), 0x1E2, 0x01B60000, 0, 0);
    var_r0 = (Unk_DllContestVtable_000152F0_Poly *)sub_DllContest_000001C0(0x4C, arg0->m_28);
    if (var_r0 != 0) {
        var_r0 = (Unk_DllContestVtable_000152F0_Poly *)sub_DllContest_0000DEEC((u8 *)var_r0, arg0->m_28, arg0->m_2c, arg0->m_3c);
    }
    arg0->m_30 = var_r0;
    var_r0->m_38 = (s32) arg0->m_38;
    return 1;
}
