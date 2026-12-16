//! 0x00491A74 sub_main_00491A74
#include "types.h"
#include "main/Unk_sub_main_00491A74_Arg0_0.h"
#include "main/Unk_sub_main_00491A74_temp_r0.h"
#include "main/Unk_sub_main_00491A74_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);

extern "C" void sub_main_00491A74(Unk_sub_main_00491A74_Arg0 *arg0, s16 arg1, s8 arg2) {
    s32 var_r5;
    u8 temp_r0_2;
    Unk_sub_main_00491A74_temp_r0 *temp_r0;

    arg0->m_14 = arg1;
    arg0->m_1e = arg2;
    if (arg2 != 9) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    arg0->m_0->m_40 = var_r5;
    temp_r0 = arg0->m_10;
    if (temp_r0->m_c == 0) {
        temp_r0->m_21 = (s8) var_r5;
    } else {
        sub_00126174(0, 0, 0);
    }
    if (var_r5 == 0) {
        temp_r0_2 = arg0->m_1c;
        arg0->m_1c = 9U;
        arg0->m_1d = temp_r0_2;
    }
    arg0->m_30 = 1;
}
