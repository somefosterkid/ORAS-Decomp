//! DllPssAssistPower:0x00000DE4 sub_DllPssAssistPower_00000DE4
#include "types.h"
#include "DllPssAssistPower/Unk_sub_DllPssAssistPower_00000DE4_Arg0_94_0.h"
#include "DllPssAssistPower/Unk_sub_DllPssAssistPower_00000DE4_Arg0_94.h"
#include "DllPssAssistPower/Unk_sub_DllPssAssistPower_00000DE4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssAssistPower_00000400(...);

extern "C" u8 sub_DllPssAssistPower_00000DE4(Unk_sub_DllPssAssistPower_00000DE4_Arg0 *arg0, s32 arg1) {
    u8 var_r0;

    var_r0 = arg0->m_AD;
    if (var_r0 != 1) {
        if ((arg0->m_94 != 0) && (arg0->m_AB == 0) && (sub_DllPssAssistPower_00000400(arg1, 0x40, 0) != 0)) {
            arg0->m_94->m_0->m_4(arg0->m_94);
        }
        var_r0 = 1;
    }
    return var_r0;
}
