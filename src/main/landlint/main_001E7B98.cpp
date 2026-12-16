//! 0x001E7B98 sub_main_001E7B98
#include "types.h"
#include "main/Unk_sub_main_001E7B98_temp_r0.h"
#include "main/Unk_sub_main_001E7B98_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_001E7B98(Unk_sub_main_001E7B98_Arg0 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 var_r1;
    Unk_sub_main_001E7B98_temp_r0 *temp_r0;

    temp_r0 = arg0->m_200;
    temp_r1 = temp_r0->m_2;
    if (arg1 != 0) {
        var_r1 = temp_r1 | 4;
    } else {
        var_r1 = temp_r1 & ~4;
    }
    temp_r0->m_2 = var_r1;
}
