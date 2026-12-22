//! 0x0048EA68 sub_main_0048EA68
#include "types.h"
#include "main/sub_main_00392098.h"
#include "main/sub_main_00393D9C.h"
#include "main/Unk_main_struct_0048EA68.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_00393408(s32, f32, f32);

extern "C" f32 sub_main_004B99E0(s32);




extern "C" void sub_main_0048EA68(Unk_main_struct_0048EA68 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg4_c = arg4;
    if (arg0->m_21 != 0) {
        sub_main_00393408(arg3, 32.0f, sub_main_004B99E0(arg3));
        sub_main_00392098(arg2, arg1, arg3, arg4_c, arg0->m_34, 0);
        sub_main_00393D9C(arg3);
    }
}
