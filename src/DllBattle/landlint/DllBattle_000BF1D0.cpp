//! DllBattle:0x000BF1D0 sub_DllBattle_000BF1D0
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000BF1D0_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0004FD94(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);





extern "C" void sub_DllBattle_000BF1D0(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r0;
    Unk_sub_DllBattle_000BF1D0_temp_r0_2 *temp_r0_2;

    if ((sub_DllBattle_00071668(3) == arg2) && (sub_DllBattle_0004FD94(arg1) == 3)) {
        temp_r0 = sub_DllBattle_00071668(6);
        sub_DllBattle_00058C4C(arg1, temp_r0);
        temp_r0_2 = (Unk_sub_DllBattle_000BF1D0_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0xD, arg2);
        temp_r0_2->m_16 = 1;
        temp_r0_2->m_4 = 5;
        temp_r0_2->m_17 = 0xFE;
        temp_r0_2->m_c = temp_r0;
        temp_r0_2->m_18 = (u8) (temp_r0_2->m_18 | 4);
        sub_DllBattle_0006D88C(arg1, temp_r0_2);
    }
}
