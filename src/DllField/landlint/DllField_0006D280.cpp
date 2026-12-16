//! DllField:0x0006D280 sub_DllField_0006D280
#include "types.h"
#include "proto/sub_DllField_00072F3C.h"
#include "DllField/sub_DllField_000004F0.h"
#include "DllField/Unk_sub_DllField_0006D280_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_0006D280_temp_r0.h"
#include "DllField/Unk_sub_DllField_0006D280_Arg0_8.h"
#include "DllField/Unk_sub_DllField_0006D280_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001990(...);
extern "C" s32 sub_DllField_00003B38(...);
extern "C" s32 sub_DllField_00003B58(...);
extern "C" s32 sub_DllField_00003B60(...);
extern "C" s32 sub_DllField_00003BC0(...);
extern "C" s32 sub_DllField_00072EC8(...);








extern "C" s32 sub_DllField_0006D280(Unk_sub_DllField_0006D280_Arg0 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    Unk_sub_DllField_0006D280_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllField_0006D280_temp_r0 *)sub_DllField_00072F3C(arg0, 1);
    if ((temp_r0 == 0) || (var_r0 = temp_r0->m_0->m_c(temp_r0), (var_r0 != 0))) {
        if (sub_DllField_00072EC8(arg0) != 0) {
            var_r0 = 0;
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_r0;
        }
        temp_r0_2 = sub_DllField_000004F0(arg0->m_8->m_14);
        if (((sub_DllField_00001990(temp_r0_2, &arg0->m_c8) != 0) || (var_r0 = sub_DllField_00003B38(temp_r0_2, &arg0->m_c8), (var_r0 != 0))) && ((arg0->m_208 == 0) || (var_r0 = sub_DllField_00003B60(arg0->m_208), (var_r0 != 0)))) {
            if ((arg0->m_1d4 == 0) || (sub_DllField_00003B58(arg0->m_1d4) != 0)) {
                var_r0 = 1;
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return var_r0;
            }
            sub_DllField_00003BC0(arg0->m_1d4);
            return 0;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
