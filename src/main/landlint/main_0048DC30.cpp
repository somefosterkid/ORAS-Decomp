//! 0x0048DC30 sub_main_0048DC30
#include "types.h"
#include "main/sub_main_0048DCD4.h"
#include "main/Unk_sub_main_0048DC30_temp_r0_0.h"
#include "main/Unk_sub_main_0048DC30_temp_r0.h"
#include "main/Unk_sub_main_0048DC30_temp_r0_3_0.h"
#include "main/Unk_sub_main_0048DC30_temp_r0_3.h"
#include "main/Unk_sub_main_0048DC30_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_0048DC30(Unk_sub_main_0048DC30_Arg0 *arg0, s32 arg1, s32 arg2) {
    Unk_sub_main_0048DC30_temp_r0 *temp_r0;
    Unk_sub_main_0048DC30_temp_r0 *temp_r0_2;
    Unk_sub_main_0048DC30_temp_r0_3 *temp_r0_3;
    Unk_sub_main_0048DC30_temp_r0_3 *temp_r0_4;
  Unk_sub_main_0048DC30_Arg0 *arg0_l = arg0;

    if (arg0_l->m_2c != 0) {
        if (arg0_l->m_14 != 0) {
            sub_main_0048DCD4(&arg0_l->m_1c, arg1, arg2);
            temp_r0 = arg0_l->m_8;
            temp_r0->m_0->m_40((u8 **)temp_r0, 0);
            temp_r0_2 = arg0_l->m_8;
            temp_r0_2->m_0->m_48((u8 **)temp_r0_2, 0);
            return;
        }
        temp_r0_3 = arg0_l->m_20;
        temp_r0_3->m_0->m_40((u8 **)temp_r0_3, 0);
        temp_r0_4 = arg0_l->m_20;
        temp_r0_4->m_0->m_48((u8 **)temp_r0_4, 0);
        sub_main_0048DCD4(&arg0_l->m_4, arg1, arg2);
        return;
    }
    sub_main_0048DCD4(&arg0_l->m_4, arg1, arg2);
}
