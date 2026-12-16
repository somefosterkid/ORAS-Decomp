//! 0x004C47A4 sub_main_004C47A4
#include "types.h"
#include "main/Unk_sub_main_004C47A4_temp_r0_0.h"
#include "main/Unk_sub_main_004C47A4_temp_r0.h"
#include "main/Unk_sub_main_004C47A4_temp_r0_4_0.h"
#include "main/Unk_sub_main_004C47A4_temp_r0_4.h"
#include "main/Unk_sub_main_004C47A4_Arg0.h"
#include "main/Unk_sub_main_004C47A4_temp_r0_2_0.h"
#include "main/Unk_sub_main_004C47A4_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_004C47A4(Unk_sub_main_004C47A4_Arg0 *arg0, s32 arg1) {
    Unk_sub_main_004C47A4_temp_r0 *temp_r0;
    Unk_sub_main_004C47A4_temp_r0_2 *temp_r0_2;
    Unk_sub_main_004C47A4_temp_r0 *temp_r0_3;
    Unk_sub_main_004C47A4_temp_r0_4 *temp_r0_4;

    temp_r0 = arg0->m_4;
    if ((temp_r0->m_0->m_44((u8 **)temp_r0, arg1) != 0) || ((temp_r0_2 = (Unk_sub_main_004C47A4_temp_r0_2 *)(arg0->m_8), (temp_r0_2->m_0->m_44((u8 **)temp_r0_2, arg1) == 0)) && (arg0->m_c != 0))) {
        temp_r0_3 = arg0->m_4;
        temp_r0_3->m_0->m_38((u8 **)temp_r0_3, arg1);
        return;
    }
    temp_r0_4 = arg0->m_8;
    temp_r0_4->m_0->m_38((u8 **)temp_r0_4, arg1);
}
