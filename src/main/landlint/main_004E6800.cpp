//! 0x004E6800 sub_main_004E6800
#include "types.h"
#include "main/Unk_main_struct_004E6800.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E6800(Unk_main_struct_004E6800 *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->m_0 & ~0xFC00;
    if ((temp_r1 != 0) && (((u32) (temp_r1 - 1) >= 0x3E8U) || ((u32) arg0->m_2 > (u32) arg0->m_6) || ((u32) arg0->m_4 > (u32) arg0->m_8))) {
        return 0;
    }
    return 1;
}
