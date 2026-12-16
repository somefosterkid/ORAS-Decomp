//! DllField:0x0006B910 sub_DllField_0006B910
#include "types.h"
#include "DllField/Unk_sub_DllField_0006B910_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_0006B910_temp_r0.h"
#include "DllField/Unk_sub_DllField_0006B910_Arg0.h"
#include "DllField/Unk_sub_DllField_0006B910_temp_r0_2_0.h"
#include "DllField/Unk_sub_DllField_0006B910_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_0006B910(Unk_sub_DllField_0006B910_Arg0 *arg0) {
    s32 var_r5;
    Unk_sub_DllField_0006B910_temp_r0 *temp_r0;
    Unk_sub_DllField_0006B910_temp_r0_2 *temp_r0_2;

    var_r5 = 0;
    if (arg0->m_435 == 0) {
        temp_r0 = arg0->m_430;
        if (temp_r0 != 0) {
            var_r5 = temp_r0->m_0->m_c(temp_r0);
            if ((var_r5 != 0) && (temp_r0_2 = (Unk_sub_DllField_0006B910_temp_r0_2 *)(arg0->m_430), (temp_r0_2 != 0))) {
                temp_r0_2->m_0->m_4(temp_r0_2);
                arg0->m_430 = 0;
            }
        }
    }
    return var_r5;
}
