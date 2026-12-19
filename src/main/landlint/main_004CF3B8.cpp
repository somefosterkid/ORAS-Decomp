//! 0x004CF3B8 sub_main_004CF3B8
#include "types.h"
#include "main/Unk_sub_main_004CF3B8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004CF3B8(Unk_sub_main_004CF3B8_Arg0 *arg0) {
    s32 var_r0;

    if ((arg0->m_2d == 2) && (arg0->m_3f != 1)) {
        if ((((arg0->m_68 - 0xBE00) - 1) != 0) && ((u32) arg0->m_22 >= (u32) arg0->m_1e)) {
            var_r0 = 2;
        } else {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
