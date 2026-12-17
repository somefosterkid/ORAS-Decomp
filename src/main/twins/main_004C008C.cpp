//! 0x004C008C sub_main_004C008C
// twin of 0x004C00F0 sub_main_004C00F0 (tools/g6/twinxfer.py, distance 1)
#include "types.h"
#include "main/Unk_sub_main_004C00F0_Arg2.h"
#include "main/Unk_sub_main_004C00F0_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern s32 data_005BABA2;

extern "C" void sub_main_004C008C(s32 unused1, s32 unused, Unk_sub_main_004C00F0_Arg2 *arg2, f32 arg_s0) {
    s32 var_r0;
    Unk_sub_main_004C00F0_temp_r0 *temp_r0;

    var_r0 = (s32) ((2.0f - arg_s0) * arg_s0 * 92.0f);
    if (var_r0 > 0x5C) {
        var_r0 = 0x5C;
    } else if (var_r0 < 0) {
        var_r0 = 0;
    }
    temp_r0 = (Unk_sub_main_004C00F0_temp_r0 *)((u8 *) ((u8 *)&data_005BABA2 + (var_r0 * 0xA)));
    arg2->m_0 = (s32) temp_r0->m_0;
    arg2->m_4 = (s32) temp_r0->m_4;
    arg2->m_8 = (u16) temp_r0->m_8;
}