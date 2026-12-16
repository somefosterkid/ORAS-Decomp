//! 0x00425284 sub_main_00425284
#include "types.h"
#include "main/Unk_sub_main_00425284_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_00425284(Unk_sub_main_00425284_Arg0 *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r2;
    s32 temp_r2_c;
    s32 temp_r3;
    s32 temp_r4;

    temp_r2 = arg0->m_14;
    temp_r2_c = temp_r2;
    if (temp_r2_c != arg1) {
        temp_r3 = arg0->m_18;
        if (temp_r3 != arg1) {
            temp_ip = arg0->m_1c;
            if (temp_ip != arg1) {
                temp_r4 = arg0->m_20;
                if (temp_r4 != arg1) {
                    if (temp_r2_c == 0) {
                        arg0->m_14 = arg1;
                        /* Duplicate return node #17. Try simplifying control flow for better match */
                        return 1;
                    }
                    if (temp_r3 == 0) {
                        arg0->m_18 = arg1;
                        /* Duplicate return node #17. Try simplifying control flow for better match */
                        return 1;
                    }
                    if (temp_ip == 0) {
                        arg0->m_1c = arg1;
                        /* Duplicate return node #17. Try simplifying control flow for better match */
                        return 1;
                    }
                    if (temp_r4 == 0) {
                        arg0->m_20 = arg1;
                        return 1;
                    }
                    /* Duplicate return node #16. Try simplifying control flow for better match */
                    return 0;
                }
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}
