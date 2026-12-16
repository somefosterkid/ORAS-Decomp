//! 0x0034CA84 sub_main_0034CA84
#include "types.h"
#include "main/Unk_sub_main_0034CA84_temp_r0_0.h"
#include "main/Unk_sub_main_0034CA84_temp_r0.h"
#include "main/Unk_sub_main_0034CA84_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00111AF4(s32, s32, f32);
extern "C" s32 sub_main_0011DA70(...);
extern "C" s32 sub_main_0011DA9C(...);
extern "C" s32 sub_main_0014D580(...);
extern "C" s32 sub_main_0016B670(...);
extern "C" s32 sub_main_0044FC88(...);






extern "C" void sub_main_0034CA84(Unk_sub_main_0034CA84_Arg0 *arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    Unk_sub_main_0034CA84_temp_r0 *temp_r0;

    if (arg0->m_36 == 0) {
        temp_r5 = arg0->m_1C;
        if ((arg0->m_14 != temp_r5) && (sub_main_0016B670(arg0->m_8, temp_r5) != 0)) {
            sub_main_0014D580(arg0->m_8, temp_r5);
        }
    }
    temp_r0 = arg0->m_30;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_C((u8 **)temp_r0, arg0->m_4);
    }
    temp_r5_2 = arg0->m_20;
    if (arg0->m_14 != temp_r5_2) {
        if (sub_main_0016B670(arg0->m_8, temp_r5_2) == 0) {
            sub_main_0011DA9C(arg0->m_8, temp_r5_2, 1);
        }
        sub_main_0011DA70(arg0->m_8, temp_r5_2, 1);
        sub_main_00111AF4(arg0->m_8, temp_r5_2, 0.0f);
    }
    temp_r0_2 = arg0->m_2C;
    if (temp_r0_2 != -1) {
        sub_main_0044FC88(temp_r0_2, 0, -1, 0);
    }
}
