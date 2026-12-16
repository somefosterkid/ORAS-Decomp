//! 0x00404854 sub_main_00404854
#include "types.h"
#include "main/Unk_sub_main_00404854_temp_r0_0.h"
#include "main/Unk_sub_main_00404854_temp_r0.h"
#include "main/Unk_sub_main_00404854_temp_r0_2_0.h"
#include "main/Unk_sub_main_00404854_temp_r0_2.h"
#include "main/Unk_sub_main_00404854_temp_r0_4_0.h"
#include "main/Unk_sub_main_00404854_temp_r0_4.h"
#include "main/Unk_sub_main_00404854_temp_r0_3_0.h"
#include "main/Unk_sub_main_00404854_temp_r0_3.h"
#include "main/Unk_sub_main_00404854_temp_r0_5_0.h"
#include "main/Unk_sub_main_00404854_temp_r0_5.h"
#include "main/Unk_sub_main_00404854_temp_r0_6_0.h"
#include "main/Unk_sub_main_00404854_temp_r0_6.h"
#include "main/Unk_sub_main_00404854_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003AA244(...);

extern "C" void sub_main_00404854(Unk_sub_main_00404854_Arg0 *arg0) {
    Unk_sub_main_00404854_temp_r0 *temp_r0;
    Unk_sub_main_00404854_temp_r0_2 *temp_r0_2;
    Unk_sub_main_00404854_temp_r0_3 *temp_r0_3;
    Unk_sub_main_00404854_temp_r0_4 *temp_r0_4;
    Unk_sub_main_00404854_temp_r0_5 *temp_r0_5;
    Unk_sub_main_00404854_temp_r0_6 *temp_r0_6;

    temp_r0 = arg0->m_24;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
    }
    temp_r0_2 = arg0->m_28;
    arg0->m_24 = 0;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
    }
    temp_r0_3 = arg0->m_30;
    arg0->m_28 = 0;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
    temp_r0_4 = arg0->m_2C;
    arg0->m_30 = 0;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
    }
    temp_r0_5 = arg0->m_34;
    arg0->m_2C = 0;
    if (temp_r0_5 != 0) {
        temp_r0_5->m_0->m_4(temp_r0_5);
    }
    temp_r0_6 = arg0->m_38;
    arg0->m_34 = 0;
    if (temp_r0_6 != 0) {
        temp_r0_6->m_0->m_4(temp_r0_6);
    }
    arg0->m_38 = 0;
    sub_main_003AA244(arg0->m_20);
    arg0->m_20 = 0;
    sub_main_003AA244(arg0->m_1C);
    arg0->m_1C = 0;
    sub_main_003AA244(arg0->m_10);
    arg0->m_10 = 0;
    sub_main_003AA244(arg0->m_C);
    arg0->m_C = 0;
}
