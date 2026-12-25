//@flags: fpreg
//! 0x003C7EA4 sub_main_003C7EA4
#include "types.h"
#include "main/Unk_main_struct_003C7EA4_A1.h"
#include "main/Unk_main_struct_003C7EA4_A2.h"

extern "C" s32 sub_main_0044E050(s32, f32);
extern "C" s32 sub_main_0044F1BC(s32, f32);

//! 0x003C7EA4 sub_main_003C7EA4
extern "C" void sub_main_003C7EA4(s32 arg0, Unk_main_struct_003C7EA4_A1 *arg1, Unk_main_struct_003C7EA4_A2 *arg2) {
    f32 temp_s2;
    temp_s2 = arg1->m_0 - arg2->m_0;
    f32 temp_s3;
    f32 var_s0;
    f32 var_s1;
    var_s0 = 0.0f;
    var_s1 = 0.0f;
    temp_s3 = arg1->m_8 - arg2->m_8;
    if ((temp_s2 != 0.0f)) {
        var_s0 = temp_s2 * 0.0037037036f;
    } else {
        var_s0 = var_s0;
    }
    var_s1 = (temp_s3 != 0.0f) ? temp_s3 * 0.0037037036f : var_s1;
    if ((var_s0 > 1.0f)) {
        var_s0 = 1.0f;
    } else {
        var_s0 = var_s0;
    }
    var_s1 = (var_s1 > 1.0f) ? 1.0f : var_s1;
    if ((var_s0 < -1.0f)) {
        var_s0 = -1.0f;
    } else {
        var_s0 = var_s0;
    }
    var_s1 = (var_s1 < -1.0f) ? -1.0f : var_s1;
    f32 arg3_1 = 1.0f - var_s1;
    sub_main_0044E050(1, var_s0);
    sub_main_0044F1BC(1, arg3_1);
}
