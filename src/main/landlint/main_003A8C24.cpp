//! 0x003A8C24 sub_main_003A8C24
#include "types.h"
#include "main/Unk_sub_main_003A8C24_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_003A8C24(Unk_sub_main_003A8C24_Arg0 *arg0, f32 arg_s0, f32 arg_s1) {
    Unk_sub_main_003A8C24_Arg0 *arg0_c = arg0;
    f32 temp_s2;
    f32 temp_s3;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s6;
    f32 temp_s7;

    temp_s2 = arg0_c->m_0;
    temp_s4 = arg0_c->m_10;
    temp_s5 = arg0_c->m_20;
    temp_s3 = arg0_c->m_8;
    temp_s6 = arg0_c->m_18;
    temp_s7 = arg0_c->m_28;
    arg0_c->m_8 = (f32) ((temp_s2 * arg_s0) + (temp_s3 * arg_s1));
    arg0_c->m_18 = (f32) ((temp_s4 * arg_s0) + (temp_s6 * arg_s1));
    arg0_c->m_28 = (f32) ((temp_s5 * arg_s0) + (temp_s7 * arg_s1));
    arg0_c->m_0 = (f32) ((temp_s2 * arg_s1) - (temp_s3 * arg_s0));
    arg0_c->m_10 = (f32) ((temp_s4 * arg_s1) - (temp_s6 * arg_s0));
    arg0_c->m_20 = (f32) ((temp_s5 * arg_s1) - (temp_s7 * arg_s0));
}
