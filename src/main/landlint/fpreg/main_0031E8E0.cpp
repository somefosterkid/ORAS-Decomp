//@flags: fpreg
#include <math.h>
//! 0x0031E8E0 sub_main_0031E8E0
#include "types.h"
#include "main/Unk_main_struct_0031E8E0.h"
#include "main/Unk_main_struct_0031E8E0_A1.h"

//! 0x0031E8E0 sub_main_0031E8E0
extern "C" void sub_main_0031E8E0(Unk_main_struct_0031E8E0 *arg0, Unk_main_struct_0031E8E0_A1 *arg1) {
    Unk_main_struct_0031E8E0_A1 *arg1_c8 = arg1;
    Unk_main_struct_0031E8E0_A1 *arg1_c86 = arg1_c8;
    Unk_main_struct_0031E8E0_A1 *arg1_c = arg1_c86;
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s3;
    f32 temp_s3_c;
    f32 var_s0;
    f32 var_s1;

    temp_s0 = arg1_c->m_4;
    temp_s3 = arg1_c->m_14;
    temp_s3_c = temp_s3;
    temp_s1 = (temp_s0 * temp_s0) + (temp_s3_c * temp_s3_c);
    if (temp_s1 == 0.0f) {
        var_s0 = 0.0f;
        var_s1 = 1.0f;
    } else {
        temp_s1_2 = 1.0f / sqrtf(temp_s1);
        var_s0 = temp_s0 * temp_s1_2;
        var_s1 = temp_s3_c * temp_s1_2;
    }
    f32 var_s1_t28 = var_s1;
    arg0->m_0 = var_s1_t28;
    f32 var_s0_t2 = var_s0;
    f32 var_s0_t2_t17 = var_s0_t2;
    Unk_main_struct_0031E8E0 *a_80 = arg0;
    a_80->m_4 = var_s0_t2_t17;
    { f32 *at_2 = &arg0->m_28; *at_2 = 1.0f; }
    arg0->m_8 = 0.0f;
    arg0->m_14 = var_s1;
    arg0->m_18 = 0.0f;
    arg0->m_20 = 0.0f;
    arg0->m_24 = 0.0f;
    arg0->m_10 = (f32) -var_s0;
}
