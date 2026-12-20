//! 0x004E4730 sub_main_004E4730
#include "types.h"
#include "main/Unk_sub_main_004E4730_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E4730(Unk_sub_main_004E4730_Arg0 *arg0) {
    s32 temp_r0;
    if ((arg0->m_40 == 0) && (arg0->m_44 == 0)) {
        if ((arg0->m_48 == 0) && (arg0->m_4c == 0)) {
            temp_r0 = arg0->m_50;
            if (temp_r0 == 0) {
                return temp_r0;
            }
        }
    }
    return 1;
}
