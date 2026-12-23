//! 0x003C4D04 sub_main_003C4D04
#include "types.h"
#include "main/Unk_main_struct_003C4D04_A2.h"
#include "main/Unk_main_struct_003C4D04_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" void sub_main_003C4D04(s32 arg0, Unk_main_struct_003C4D04_A1 *arg1, Unk_main_struct_003C4D04_A2 *arg2, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3) {
    f32 temp_s0;
    f32 temp_s2;
    f32 temp_s4;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s1;

    var_s0 = arg_s0;
    temp_s4 = arg2->m_0;
    if (var_s0 < arg_s1) {
        temp_s2 = var_s0 - arg_s1;
        var_s0 = arg_s1;
        arg1->m_0 = temp_s2;
    } else {
        if (arg_s2 < var_s0) {
            var_s1 = var_s0 - arg_s2;
            var_s0 = arg_s2;
        } else {
            var_s1 = 0.0f;
        }
        arg1->m_0 = var_s1;
    }
    temp_s0 = var_s0 - temp_s4;
    if (arg_s3 < temp_s0) {
        var_s0_2 = temp_s4 + arg_s3;
    } else if (temp_s0 < -arg_s3) {
        var_s0_2 = temp_s4 - arg_s3;
    } else {
        var_s0_2 = temp_s4 + temp_s0;
    }
    arg2->m_0 = var_s0_2;
}
