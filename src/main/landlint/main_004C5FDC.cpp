//! 0x004C5FDC sub_main_004C5FDC
#include "types.h"
#include "main/Unk_sub_main_004C5FDC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" s32 sub_main_004C5FDC(Unk_sub_main_004C5FDC_Arg0 *arg0, s32 arg1, s32 arg2) {
    s16 temp_r0;
    s16 temp_r5;
    s32 var_gt;
    temp_r5 = (arg2 * arg0->m_90) + arg1;
    if ((((s16) arg0->m_c8 % (s16) arg0->m_9e) == 0) && (arg0->m_ce == 0)) {
        if (arg0->m_108 != 0) {
            sub_00126174(0, 0, 0);
        }
    } else {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = (((s16) arg0->m_c8 / (s16) arg0->m_9e) * arg0->m_90) + temp_r5;
    if ((s32) temp_r0 >= 0) {
        var_gt = (s32) arg0->m_8c > (s32) temp_r0;
    } else {
        var_gt = (s32) temp_r0 > 0;
    }
    if (!var_gt) {
        return 0;
    }
    return 1;
}
