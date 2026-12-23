//! 0x003F0800 sub_main_003F0800
#include "types.h"
#include "main/Unk_main_struct_003F0800.h"
#include "proto/sub_main_00164584.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_003F0800(Unk_main_struct_003F0800 *arg0, f32 arg_s0) {
    s32 sp0;
    s32 sp4;

    sub_main_00164584((f32 *)(&sp0), (f32 *)(&sp4), arg_s0 * 40.743664f);
    arg0->m_0 = sp0;
    arg0->m_4 = 0.0f;
    arg0->m_8 = sp4;
}
