//! 0x00472840 sub_main_00472840
#include "types.h"
#include "main/Unk_sub_main_00472840_temp_r0_0.h"
#include "main/Unk_sub_main_00472840_temp_r0.h"
#include "main/Unk_sub_main_00472840_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00472840(Unk_sub_main_00472840_Arg0 *arg0, f32 arg_s0) {
    struct { f32 sp0; f32 sp4; f32 sp8; f32 spC; } spf_0;
    s32 var_r5;
    Unk_sub_main_00472840_temp_r0 *temp_r0;
    Unk_sub_main_00472840_temp_r0 *temp_r0_2;

    if (arg0->m_1dc != 0) {
        var_r5 = 0;
        if ((s32) arg0->m_324 > 0) {
            do {
                spf_0.sp0 = 0.0f;
                spf_0.sp4 = 0.0f;
                spf_0.sp8 = 0.0f;
                spf_0.spC = 1.0f;
                temp_r0 = arg0->m_1dc;
                temp_r0->m_0->m_54((u8 **)temp_r0, var_r5, 0, &spf_0.sp0);
                spf_0.spC = arg_s0;
                temp_r0_2 = arg0->m_1dc;
                temp_r0_2->m_0->m_50((u8 **)temp_r0_2, var_r5, 0, &spf_0.sp0);
                var_r5 += 1;
            } while ((s32) arg0->m_324 > var_r5);
        }
    }
}
