//@flags: fpreg
//! 0x004905F0 sub_main_004905F0
#include "types.h"
#include "main/Unk_sub_main_004905F0_temp_r0_0.h"
#include "main/Unk_sub_main_004905F0_temp_r0.h"
#include "main/Unk_sub_main_004905F0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_004905F0(Unk_sub_main_004905F0_Arg0 *arg0) {
    Unk_sub_main_004905F0_temp_r0 *temp_r0;
    Unk_sub_main_004905F0_temp_r0 *temp_r0_2;
    Unk_sub_main_004905F0_temp_r0 *temp_r0_3;
    Unk_sub_main_004905F0_temp_r0 *temp_r0_4;

    if (arg0->m_68 != 0) {
        if (arg0->m_72 == 1) {
            temp_r0 = arg0->m_e0;
            temp_r0->m_0->m_cc((u8 **)temp_r0, 0, 0.0f);
            temp_r0_2 = arg0->m_e0;
            temp_r0_2->m_0->m_d4((u8 **)temp_r0_2, 0, 1.0f);
        }
        if (arg0->m_74 == 1) {
            temp_r0_3 = arg0->m_e0;
            temp_r0_3->m_0->m_cc((u8 **)temp_r0_3, 1, 0.0f);
            temp_r0_4 = arg0->m_e0;
            temp_r0_4->m_0->m_d4((u8 **)temp_r0_4, 1, 1.0f);
        }
    }
}
