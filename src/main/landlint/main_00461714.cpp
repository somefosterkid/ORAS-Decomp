//! 0x00461714 sub_main_00461714
#include "types.h"
#include "main/Unk_main_struct_00461714.h"
#include "main/Unk_main_struct_00461714_0.h"
#include "main/Unk_main_0049A658.h"


//! 0x00461714 sub_main_00461714
extern "C" s32 sub_main_00461714(Unk_main_struct_00461714 *arg0, s32 arg1, s32 arg2) {
    Unk_main_struct_00461714 *arg0_c94 = arg0;
    s32 arg2_c32;
    Unk_main_struct_00461714 *arg0_c = arg0_c94;
    u32 temp_r0;
    u32 temp_r3;
    u32 var_r1;
    Unk_main_struct_00461714_0 *temp_r0_2;
    Unk_main_struct_00461714_0 *temp_r2;

    if (arg0_c->m_0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    arg2_c32 = arg2;
    if (arg2_c32 != 0) {
        temp_r0_2 = arg0_c->m_0;
        s32 arg1_t74 = arg1;
        var_r1 = temp_r0_2->m_30c + arg1_t74;
        if (var_r1 > 0xFFU) {
            var_r1 = 0xFF;
        }
        { u8 *g_30c = &temp_r0_2->m_30c; (*g_30c) = (u8) var_r1; }
}
    temp_r2 = arg0_c->m_0;
    temp_r0 = temp_r2->m_308;
    temp_r3 = temp_r0 + arg1;
    if (temp_r3 > 0xF423FU) {
        { u32 *g_308 = &temp_r2->m_308; (*g_308) = 0xF423FU;
        return 0xF423F - temp_r0; }
}
    { u32 *g_308 = &temp_r2->m_308; (*g_308) = temp_r3;
    return arg1; }
}
