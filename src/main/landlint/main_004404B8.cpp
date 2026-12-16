//! 0x004404B8 sub_main_004404B8
#include "types.h"
#include "main/Unk_sub_main_004404B8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004404B8(Unk_sub_main_004404B8_Arg0 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    s32 temp_ip;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;

    temp_r2 = arg0->m_38;
    if (temp_r2 != arg1_c) {
        temp_r3 = arg0->m_3c;
        if (temp_r3 != arg1_c) {
            if ((temp_ip = arg0->m_40) != arg1_c) {
                if ((temp_r4 = arg0->m_44) != arg1_c) {
                    if (temp_r2 == 0) {
                        arg0->m_38 = arg1_c;
                        { return 1; }
                    }
                    if (temp_r3 == 0) {
                        arg0->m_3c = arg1_c;
                        { return 1; }
                    }
                    if (temp_ip == 0) {
                        arg0->m_40 = arg1_c;
                        { return 1; }
                    }
                    if (temp_r4 == 0) {
                        arg0->m_44 = arg1_c;
                        { return 1; }
                    }
                    return 0;
                }
            }
            { return 1; }
        }
    }
    return 1;
}
