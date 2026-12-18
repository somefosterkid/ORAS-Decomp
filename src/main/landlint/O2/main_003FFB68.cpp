//@flags: O2
//! 0x003FFB68 sub_main_003FFB68
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_sub_main_003FFB68_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_003FFB68(Unk_sub_main_003FFB68_Arg0 *arg0, u32 arg1, s32 arg2) {
    s32 temp_r0_2;
    u8 temp_r0;

    if (arg1 >= 2U) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = arg0->m_50;
    if ((temp_r0 != 0) && (temp_r0 != arg1)) {
        sub_00126174(0, 0, 0);
    }
    temp_r0_2 = arg0->m_54;
    if ((temp_r0_2 != -1) && (temp_r0_2 != arg2)) {
        sub_00126174(0, 0, 0);
    }
    arg0->m_50 = (u8) arg1;
    arg0->m_54 = arg2;
}
