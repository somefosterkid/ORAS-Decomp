//! DllShinkaDemo:0x00002738 sub_DllShinkaDemo_00002738
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_vtable_000042D8.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_00002738.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllSequence_vtable_00019558;
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllShinkaDemo_000006F0(Unk_DllSequence_vtable_00019558 *, s32);
extern "C" s32 sub_DllShinkaDemo_000006F8(s32);
extern "C" s32 sub_DllShinkaDemo_00000700(s32, f32 *);



extern "C" void sub_DllShinkaDemo_00002738(Unk_DllShinkaDemo_vtable_000042D8 *arg0, u8 *arg1, s32 arg2, f32 arg_s0) {
    struct { f32 sp0; f32 sp4; f32 sp8; f32 spC; } spf_0;
    s32 temp_r5;
    Unk_DllShinkaDemo_struct_00002738 *temp_r0;

    temp_r0 = (Unk_DllShinkaDemo_struct_00002738 *)sub_DllShinkaDemo_000006F0(arg0->m_24, arg2);
    if (temp_r0 != 0) {
        temp_r5 = temp_r0->m_1d4;
        if (*arg1 == 0) {
            sub_DllShinkaDemo_000006F8(temp_r5);
            *arg1 = 1;
        }
        spf_0.sp0 = 1.0f;
        spf_0.sp4 = 1.0f;
        spf_0.sp8 = 1.0f;
        spf_0.spC = arg_s0;
        sub_DllShinkaDemo_00000700(temp_r5, &spf_0.sp0);
    }
}
