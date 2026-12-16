//@flags: fpreg
//! 0x00387BB8 sub_main_00387BB8
#include "types.h"
#include "main/Unk_sub_main_00387BB8_Arg0_0.h"
#include "main/Unk_sub_main_00387BB8_Arg0.h"
#include "main/Unk_sub_main_00387BB8_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00387BB8(Unk_sub_main_00387BB8_Arg0 *arg0, f32 arg_s0, f32 arg_s1, f32 arg_s2) {
    Unk_sub_main_00387BB8_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_00387BB8_temp_r0 *)(arg0->m_0->m_28(arg0));
    temp_r0->m_58 = arg_s0;
    temp_r0->m_68 = arg_s1;
    temp_r0->m_78 = arg_s2;
    temp_r0->m_88 = (s32) (temp_r0->m_88 | 0x800);
}
