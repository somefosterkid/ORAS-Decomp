//! 0x00371D74 sub_main_00371D74
#include "types.h"
#include "main/sub_main_002DC060.h"
#include "main/Unk_sub_main_00371D74_Arg0.h"
#include "Unk_main_small_00353EDC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_002DC4B8(s32 *, s32 *, s32 *, s32 *, f32, f32, s32 *, s32);
extern "C" f32 sub_main_004B2A38(s32 *);



extern s32 data_0066EDEC;

extern "C" void sub_main_00371D74(Unk_sub_main_00371D74_Arg0 *arg0, f32 arg_s0, f32 arg_s1, f32 arg_s2) {
    f32 arg_s1_c = arg_s1;
    f32 arg_s2_c = arg_s2;
    s32 sp8[16];
    s32 sp48[16];
    s32 sp88[12];
    s32 spB8[12];
    f32 temp_s0;
    f32 var_s1;

    sub_main_002DC060(&data_0066EDEC, &arg0->m_48);
    var_s1 = 0.0f;
    if (data_006173F0.m_3 != 0) {
        var_s1 = arg_s0;
    }
    sub_main_002DC4B8(&data_0066EDEC, sp8, sp88, sp48, arg_s1_c, var_s1, spB8, 1);
    temp_s0 = sub_main_004B2A38(&data_0066EDEC);
    arg0->m_1c8 = arg_s1_c;
    arg0->m_1cc = arg_s2_c;
    arg0->m_1c4 = (f32) (temp_s0 * 400.0f);
}
