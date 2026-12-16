//! 0x003CA4B8 sub_main_003CA4B8
#include "types.h"
#include "main/Unk_sub_main_003CA4B8_Arg0.h"
#include "main/Unk_sub_main_003CA4B8_Arg2.h"
#include "main/Unk_sub_main_003CA4B8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_003CA4B8(Unk_sub_main_003CA4B8_Arg0 *arg0, Unk_sub_main_003CA4B8_Arg1 *arg1, Unk_sub_main_003CA4B8_Arg2 *arg2, f32 arg_s0) {
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s1_5;
    f32 temp_s1_6;
    f32 temp_s1_7;
    f32 temp_s3;
    f32 var_s1;
    f32 var_s2;
    s32 var_r3;
    s32 var_r3_2;

    temp_s1 = arg0->m_0;
    arg2->m_0 = (f32) (temp_s1 + ((arg1->m_0 - temp_s1) * arg_s0));
    temp_s1_2 = arg0->m_4;
    arg2->m_4 = (f32) (temp_s1_2 + ((arg1->m_4 - temp_s1_2) * arg_s0));
    temp_s1_3 = arg0->m_8;
    arg2->m_8 = (f32) (temp_s1_3 + ((arg1->m_8 - temp_s1_3) * arg_s0));
    temp_s3 = arg0->m_c;
    var_s1 = arg1->m_c - temp_s3;
    var_r3 = (s32) var_s1;
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
    }
    if (var_r3 >= 0xB4) {
        if (var_s1 >= 0.0f) {
            var_s1 += -360.0f;
        } else {
            var_s1 += 360.0f;
        }
    }
    var_s2 = arg1->m_10 - arg0->m_10;
    var_r3_2 = (s32) var_s2;
    if (var_r3_2 < 0) {
        var_r3_2 = 0 - var_r3_2;
    }
    if (var_r3_2 >= 0xB4) {
        if (var_s2 >= 0.0f) {
            var_s2 += -360.0f;
        } else {
            var_s2 += 360.0f;
        }
    }
    arg2->m_c = (f32) (temp_s3 + (var_s1 * arg_s0));
    arg2->m_10 = (f32) (arg0->m_10 + (var_s2 * arg_s0));
    temp_s1_4 = arg0->m_14;
    arg2->m_14 = (f32) (temp_s1_4 + ((arg1->m_14 - temp_s1_4) * arg_s0));
    temp_s1_5 = arg0->m_18;
    arg2->m_18 = (f32) (temp_s1_5 + ((arg1->m_18 - temp_s1_5) * arg_s0));
    temp_s1_6 = arg0->m_1c;
    arg2->m_1c = (f32) (temp_s1_6 + ((arg1->m_1c - temp_s1_6) * arg_s0));
    temp_s1_7 = arg0->m_20;
    arg2->m_20 = (f32) (temp_s1_7 + ((arg1->m_20 - temp_s1_7) * arg_s0));
}
