//! 0x001ED064 sub_main_001ED064
#include "types.h"
#include "main/Unk_sub_main_001ED064_temp_r0.h"
#include "main/Unk_sub_main_001ED064_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0014EA9C(...);

extern "C" void sub_main_001ED064(Unk_sub_main_001ED064_Arg0 *arg0, s32 arg1) {
    Unk_sub_main_001ED064_temp_r0 *temp_r0;

    temp_r0 = arg0->m_8;
    if (temp_r0 != 0) {
        temp_r0->m_2E44 = arg1;
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
