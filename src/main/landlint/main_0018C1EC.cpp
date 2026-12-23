//! 0x0018C1EC sub_main_0018C1EC
#include "types.h"
#include "main/sub_main_00179F3C.h"
#include "main/Unk_main_struct_00179F3C_A2.h"
#include "main/Unk_sub_main_0018C1EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern s32 data_0068A8EC;

extern "C" void sub_main_0018C1EC(Unk_sub_main_0018C1EC_Arg0 *arg0, s32 arg1, Unk_main_struct_00179F3C_A2 *arg2) {
    s32 arg1_c = arg1;
    Unk_sub_main_0018C1EC_Arg0 *temp_r0;

    temp_r0 = &arg0[arg1_c];
    if (arg2->m_0 & 1) {
        temp_r0->m_2 = (u16) arg2->m_2;
    }
    if (arg2->m_0 & 4) {
        { u16 *at_1 = &temp_r0->m_6; { u16 *g_6 = &arg2->m_6; *at_1 = (u16) (*g_6); }
}
        temp_r0->m_c = (u16) arg2->m_c;
        temp_r0->m_e = (u16) arg2->m_e;
        temp_r0->m_10 = (u16) arg2->m_10;
        temp_r0->m_12 = (u16) arg2->m_12;
    }
    if (arg2->m_0 & 2) {
        temp_r0->m_8 = (s32) arg2->m_8;
    }
    sub_main_00179F3C(&data_0068A8EC, arg1, arg2);
}
