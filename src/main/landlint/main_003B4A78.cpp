//! 0x003B4A78 sub_main_003B4A78
#include "types.h"
#include "main/Unk_sub_main_003B4A78_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00168C58(...);

extern "C" void sub_main_003B4A78(Unk_sub_main_003B4A78_Arg0 *arg0, u32 arg1) {
    s32 temp_r0;

    temp_r0 = arg0->m_C;
    if (arg1 > 0xFFU) {
        sub_main_00168C58(temp_r0, 0xFFU);
        return;
    }
    sub_main_00168C58(temp_r0, (u8) arg1);
}
