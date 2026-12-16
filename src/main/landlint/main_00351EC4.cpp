//! 0x00351EC4 sub_main_00351EC4
#include "types.h"
#include "main/Unk_sub_main_00351EC4_Arg0_6C.h"
#include "main/Unk_sub_main_00351EC4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00371E44(...);

extern "C" void sub_main_00351EC4(Unk_sub_main_00351EC4_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    sub_main_00371E44(arg0->m_58);
    temp_r0 = arg0->m_6c->m_4;
    if (temp_r0 != 0) {
        sub_main_00371E44(temp_r0, arg1, arg2);
    }
}
