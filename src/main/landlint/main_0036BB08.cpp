//! 0x0036BB08 sub_main_0036BB08
#include "types.h"
#include "Unk_main_vtable_005DD4E0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_00132CC8(u8 *, s32, s32, int, s32);
#include "proto/sub_main_0036B840.h"


extern "C" void sub_main_0036BB08(Unk_main_vtable_005DD4E0 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 var_r0;
  Unk_main_vtable_005DD4E0 *arg0_l = arg0;

    if (arg1 == 0) {
        var_r0 = 0;
    } else if (arg1 == 1) {
        var_r0 = 1;
    } else if (arg1 == 2) {
        var_r0 = 2;
    } else {
        var_r0 = 0;
    }
    sp4 = sub_main_00132CC8((u8 *)(&arg0_l->m_stream.m_8), arg1, arg2, arg2 >> 0x1F, var_r0);
    arg0_l->m_29 = sub_main_0036B840(&sp4);
    return;
}
