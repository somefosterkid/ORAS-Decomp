//! 0x004E5208 sub_main_004E5208
#include "types.h"
#include "main/Unk_sub_main_004E5208_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E5208(Unk_sub_main_004E5208_Arg0 *arg0) {
    s32 temp_r0;
    if ((arg0->m_38 == 0) && (arg0->m_78 == 0)) {
        if ((arg0->m_b8 == 0) && (arg0->m_f8 == 0)) {
            temp_r0 = arg0->m_138;
            if (temp_r0 == 0) {
                return temp_r0;
            }
        }
    }
    return 1;
}
