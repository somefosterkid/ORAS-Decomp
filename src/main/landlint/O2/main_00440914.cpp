//@flags: O2
//! 0x00440914 sub_main_00440914
#include "types.h"
#include "main/Unk_main_struct_00440914.h"
#include "main/Unk_main_struct_00440914_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00440914(Unk_main_struct_00440914 *arg0, Unk_main_struct_00440914_A1 *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;

    if ((arg0->m_2c != 0) && (((temp_r3 = arg1->m_0, temp_r2 = arg0->m_18, (temp_r2 == temp_r3)) && (temp_r2 != 0)) || ((temp_r2_2 = arg0->m_20, temp_r3 = arg0->m_24, (((arg1->m_8 ^ temp_r2_2) | (arg1->m_c ^ temp_r3)) == 0)) && ((temp_r2_2 | temp_r3) != 0)))) {
        arg0->m_2c = 0;
    }
}
