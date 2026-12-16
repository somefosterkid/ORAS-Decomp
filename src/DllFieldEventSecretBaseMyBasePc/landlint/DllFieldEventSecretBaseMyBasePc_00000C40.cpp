//! DllFieldEventSecretBaseMyBasePc:0x00000C40 sub_DllFieldEventSecretBaseMyBasePc_00000C40
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000270.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000278.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C40_Arg0_4_74.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C40_Arg0_4.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C40_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern s32 sub_DllFieldEventSecretBaseMyBasePc_00002158;
extern s32 sub_DllFieldEventSecretBaseMyBasePc_00002240;

extern "C" s32 *sub_DllFieldEventSecretBaseMyBasePc_00000C40(Unk_sub_DllFieldEventSecretBaseMyBasePc_00000C40_Arg0 *arg0) {
    s32 *var_r0;
    s32 temp_r4;

    temp_r4 = arg0->m_4->m_74->m_64;
    var_r0 = sub_DllFieldEventSecretBaseMyBasePc_00000270(temp_r4);
    if (var_r0 != 0) {
        if (sub_DllFieldEventSecretBaseMyBasePc_00000278(temp_r4) == 1) {
            return &sub_DllFieldEventSecretBaseMyBasePc_00002240;
        }
        var_r0 = &sub_DllFieldEventSecretBaseMyBasePc_00002158;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
