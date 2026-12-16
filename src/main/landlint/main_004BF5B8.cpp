//! 0x004BF5B8 sub_main_004BF5B8
#include "types.h"
#include "main/Unk_sub_main_004BF5B8_Arg2.h"
#include "main/Unk_sub_main_004BF5B8_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern s32 data_005B9EB4;

extern "C" void sub_main_004BF5B8(s32 unused1, s32 unused, Unk_sub_main_004BF5B8_Arg2 *arg2, f32 arg_s0) {
    s32 var_r0;
    Unk_sub_main_004BF5B8_temp_r0 *temp_r0;

    var_r0 = (s32) (arg_s0 * 111.0f);
    if (var_r0 > 0x6F) {
        var_r0 = 0x6F;
    } else if (var_r0 < 0) {
        var_r0 = 0;
    }
    temp_r0 = (Unk_sub_main_004BF5B8_temp_r0 *)((u8 *) ((u8 *)&data_005B9EB4 + (var_r0 * 0xA)));
    arg2->m_0 = (s32) temp_r0->m_0;
    arg2->m_4 = (s32) temp_r0->m_4;
    arg2->m_8 = (u16) temp_r0->m_8;
}
