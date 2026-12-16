//! 0x00459050 sub_main_00459050
#include "types.h"
#include "main/Unk_sub_main_00459050_var_r4_0.h"
#include "main/Unk_sub_main_00459050_var_r4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0013FA78(...);
extern "C" u8 **sub_main_003B59E4(...);
extern "C" s32 sub_main_004590CC(...);



extern "C" s32 sub_main_00459050(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r5;
    Unk_sub_main_00459050_var_r4 *var_r4;

    temp_r0 = sub_main_0013FA78(0x10, arg4, 1);
    if (temp_r0 == 0) {
        var_r4 = 0;
    } else {
        var_r4 = (Unk_sub_main_00459050_var_r4 *)sub_main_003B59E4(temp_r0, arg4);
    }
    temp_r5 = sub_main_004590CC(arg0, arg1, arg2, arg3, var_r4);
    if (var_r4 != 0) {
        var_r4->m_0->m_8((u8 **)var_r4);
    }
    return temp_r5;
}
