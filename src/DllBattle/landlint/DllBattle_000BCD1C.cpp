//! DllBattle:0x000BCD1C sub_DllBattle_000BCD1C
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000BCD1C_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_00075DB4(...);





extern "C" void sub_DllBattle_000BCD1C(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r0;
    Unk_sub_DllBattle_000BCD1C_temp_r0_2 *temp_r0_2;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(6);
        if (sub_DllBattle_00075DB4(sub_DllBattle_00058C4C(arg1, temp_r0), 0xB) == 0) {
            temp_r0_2 = (Unk_sub_DllBattle_000BCD1C_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0x14, arg2);
            temp_r0_2->m_5 = temp_r0;
            temp_r0_2->m_4 = 0xB;
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
    }
}
