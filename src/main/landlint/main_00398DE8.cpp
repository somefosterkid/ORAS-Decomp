//! 0x00398DE8 sub_main_00398DE8
#include "types.h"
#include "main/Unk_sub_main_00398DE8_Arg0.h"
#include "main/Unk_sub_main_00398DE8_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00398DE8(Unk_sub_main_00398DE8_Arg0 *arg0, s32 arg1, f32 arg_s0) {
    Unk_sub_main_00398DE8_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_00398DE8_temp_r0 *)((u8 *) (arg0->m_6c + (arg1 * 0x174)));
    temp_r0->m_ea = (s8) (u32) (arg_s0 * 255.0f);
    temp_r0->m_e4 = (s32) (temp_r0->m_e4 | 1);
}
