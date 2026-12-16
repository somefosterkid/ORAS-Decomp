//! 0x004D2BF0 sub_main_004D2BF0
#include "types.h"
#include "main/Unk_sub_main_004D2BF0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0012FCB4(...);
extern "C" s32 sub_main_0012FCE4(...);
extern "C" s32 sub_main_0012FD18(...);



extern "C" s32 sub_main_004D2BF0(Unk_sub_main_004D2BF0_Arg0 *arg0) {
    s32 temp_r6;
    s32 var_r5;

    var_r5 = 0;
    sub_main_0012FCB4(arg0->m_C);
    temp_r6 = sub_main_0012FCE4(arg0->m_C);
    if (sub_main_0012FD18(arg0->m_C) != 0) {
        var_r5 = 2;
    } else if (temp_r6 != 0) {
        var_r5 = 1;
    }
    return var_r5;
}
