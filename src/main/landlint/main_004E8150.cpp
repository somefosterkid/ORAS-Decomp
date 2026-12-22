//! 0x004E8150 sub_main_004E8150
#include "types.h"
#include "main/Unk_main_struct_004E8150.h"
#include "main/Unk_main_struct_004E8150_14.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E8150(Unk_main_struct_004E8150 *arg0) {
    s16 temp_r1;
    Unk_main_struct_004E8150_14 *var_r0;
    if (arg0->m_c == 3) {
        var_r0 = arg0->m_14;
        if (var_r0 != 0) {
            for (;;) {
                temp_r1 = var_r0->m_2c;
                var_r0 = var_r0->m_34;
                if ((temp_r1 != 1) && (temp_r1 != 2)) {
                    if (var_r0 == 0) {
                        /* Duplicate return node #7. Try simplifying control flow for better match */
                        return 1;
                    }
                    continue;
                }
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
