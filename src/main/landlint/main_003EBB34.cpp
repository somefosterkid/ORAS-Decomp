//! 0x003EBB34 sub_main_003EBB34
#include "types.h"
#include "main/Unk_sub_main_003EBB34_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_main_003EBB34(Unk_sub_main_003EBB34_Arg0 *arg0, s32 arg1, f32 arg_s0) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s2;

    temp_s2 = arg0->m_8;
    if (arg1 != 0) {
        temp_s0 = temp_s2 + arg_s0;
        temp_s1 = arg0->m_0;
        arg0->m_8 = temp_s0;
        if (temp_s0 >= temp_s1) {
            arg0->m_4 = 1.0f;
            arg0->m_8 = temp_s1;
        } else {
            arg0->m_4 = (f32) (temp_s0 / temp_s1);
        }
    } else {
        temp_s0_2 = temp_s2 - arg_s0;
        arg0->m_8 = temp_s0_2;
        if (!(temp_s0_2 > 0.0f)) {
            arg0->m_4 = 0.0f;
            arg0->m_8 = 0.0f;
        } else {
            arg0->m_4 = (f32) (temp_s0_2 / arg0->m_0);
        }
    }
    return arg0->m_4;
}
