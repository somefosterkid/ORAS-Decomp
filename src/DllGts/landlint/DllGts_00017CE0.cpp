//! DllGts:0x00017CE0 sub_DllGts_00017CE0
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00017CE0_temp_r0_0.h"
#include "DllGts/Unk_sub_DllGts_00017CE0_temp_r0.h"
#include "DllGts/Unk_sub_DllGts_00017CE0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllGts_00017CE0(Unk_sub_DllGts_00017CE0_Arg0 *arg0, s32 arg1) {
    s32 var_r0;
    Unk_sub_DllGts_00017CE0_temp_r0 *temp_r0;
    Unk_sub_DllGts_00017CE0_temp_r0 *temp_r0_2;

    if (arg1 != 0x94) {
        if (arg1 != 0x98) {
            var_r0 = 1;
        } else {
            temp_r0 = arg0->m_90;
            if (temp_r0 != 0) {
                temp_r0->m_0->m_4(temp_r0);
            }
            var_r0 = 0;
        }
        return var_r0;
    }
    temp_r0_2 = arg0->m_90;
    temp_r0_2->m_0->m_8((u8 **)temp_r0_2, 0);
    return 0;
}
