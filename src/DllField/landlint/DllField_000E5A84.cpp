//! DllField:0x000E5A84 sub_DllField_000E5A84
#include "types.h"
#include "DllField/Unk_sub_DllField_000E5A84_temp_r1_2.h"
#include "DllField/Unk_sub_DllField_000E5A84_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllField_00000330.h"
extern "C" u8 sub_DllField_000E5A84(Unk_sub_DllField_000E5A84_Arg0 *arg0) {
    Unk_sub_DllField_000E5A84_Arg0 *arg0_c = arg0;
    u8 temp_r1;
    u8 var_r0;
    Unk_sub_DllField_000E5A84_temp_r1_2 *temp_r1_2;

    temp_r1 = arg0_c->m_8a;
    if (temp_r1 != 0x49) {
        var_r0 = temp_r1;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    temp_r1_2 = arg0_c->m_84;
    if (temp_r1_2 != 0) {
        if (arg0_c->m_80 == 8) {
            var_r0 = temp_r1_2->m_5;
        } else {
            var_r0 = temp_r1_2->m_4;
        }
        return var_r0;
    }
    sub_DllField_00000330(0U, 0U, 0U);
    return 0U;
}
