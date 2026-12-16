//! DllContest:0x00009C58 sub_DllContest_00009C58
#include "types.h"
#include "DllContest/sub_DllContest_000004A8.h"
#include "DllContest/sub_DllContest_000004B0.h"
#include "DllContest/Unk_sub_DllContest_00009C58_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllContest_00009C58(Unk_sub_DllContest_00009C58_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllContest_00009C58_Arg0 *arg0_c = arg0;
    s8 var_r0;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;

    if (arg1 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    var_r5 = 0;
    arg0_c->m_257 = var_r0;
    if (arg1 != 0) {
        do {
            sub_DllContest_000004A8(arg0_c->m_20, var_r5, 0);
            var_r5 += 1;
        } while (var_r5 < 4U);
        var_r5_2 = 0;
        do {
            sub_DllContest_000004B0(arg0_c->m_20, var_r5_2 + 9, 0);
            var_r5_2 += 1;
        } while (var_r5_2 < 4U);
        return;
    }
    do {
        sub_DllContest_000004B0(arg0_c->m_20, var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 4U);
    var_r5_3 = 0;
    do {
        sub_DllContest_000004A8(arg0_c->m_20, var_r5_3 + 9, 0);
        var_r5_3 += 1;
    } while (var_r5_3 < 4U);
}
