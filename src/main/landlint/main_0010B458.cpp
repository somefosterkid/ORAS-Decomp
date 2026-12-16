//! 0x0010B458 sub_main_0010B458
#include "types.h"
#include "main/Unk_sub_main_0010B458_temp_r0_2.h"
#include "main/Unk_sub_main_0010B458_Arg0.h"
#include "main/Unk_sub_main_0010B458_temp_r0.h"
#include "main/Unk_sub_main_0010B458_var_r5_0.h"
#include "main/Unk_sub_main_0010B458_var_r5.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00110E10(...);
extern "C" u8 **sub_main_0011CA2C(...);
extern "C" s32 sub_main_0011F074(...);
extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_00128E4C(...);
extern "C" u8 *sub_main_0014E380(...);






extern "C" void sub_main_0010B458(Unk_sub_main_0010B458_Arg0 *arg0, s32 arg1) {
    s32 temp_r0_3;
    Unk_sub_main_0010B458_var_r5 *var_r5;
    Unk_sub_main_0010B458_temp_r0 *temp_r0;
    Unk_sub_main_0010B458_temp_r0_2 *temp_r0_2;

    temp_r0 = (Unk_sub_main_0010B458_temp_r0 *)sub_main_0014E380();
    arg0->m_10C = (s32) temp_r0->m_40;
    arg0->m_110 = (s32) temp_r0->m_38;
    temp_r0_2 = temp_r0->m_1C;
    arg0->m_114 = temp_r0_2;
    arg0->m_118 = (s32) (temp_r0_2->m_0 + 0x17400 + 0x388);
    arg0->m_120 = (s32) (temp_r0_2->m_0 + 0x1C800 + 0xD4);
    arg0->m_11C = (s32) (temp_r0_2->m_0 + 0x1E800 + 0x2AC);
    arg0->m_124 = (s32) temp_r0_2->m_18;
    arg0->m_128 = (s32) ((temp_r0_2->m_0 + 78144));
    temp_r0_3 = sub_main_001235A8(0x78, arg1);
    if (temp_r0_3 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = (Unk_sub_main_0010B458_var_r5 *)sub_main_0011CA2C(temp_r0_3, arg1, 0x3A, 1);
    }
    if ((u32) (sub_main_00110E10(var_r5, 0) - 0x108) >= 4U) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_00128E4C(var_r5, 0, &arg0->m_4);
    if (var_r5 != 0) {
        var_r5->m_0->m_4((u8 **)var_r5);
    }
}
