//! 0x00391DA0 sub_main_00391DA0
#include "types.h"
#include "proto/sub_main_00377938.h"
#include "main/Unk_sub_main_00391DA0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00391DA0(Unk_sub_main_00391DA0_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5) {
    s32 temp_r0;

    temp_r0 = arg0->m_44;
    if (temp_r0 != 0) {
        sub_main_00377938(temp_r0, arg1, arg2, arg4, arg3, arg5);
    }
}
