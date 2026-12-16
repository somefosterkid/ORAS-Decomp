//! DllBattle:0x000B9A24 sub_DllBattle_000B9A24
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B9A24_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00050988(...);
extern "C" s32 sub_DllBattle_00051210(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);







extern "C" void sub_DllBattle_000B9A24(s32 arg0, s32 arg1, s8 arg2) {
    Unk_sub_DllBattle_000B9A24_temp_r0 *temp_r0;
    u8 *temp_r0_2;

    if ((sub_DllBattle_00071668(3) == arg2) && (sub_DllBattle_00050988(sub_DllBattle_00058C4C(arg1, arg2), 9) == 0)) {
        temp_r0 = (Unk_sub_DllBattle_000B9A24_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0x17, arg2);
        temp_r0->m_5 = arg2;
        temp_r0->m_4 = 9;
        sub_DllBattle_0006D88C(arg1, temp_r0);
        temp_r0_2 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        sub_DllBattle_00051210(temp_r0_2 + 4, 2, 0x417);
        sub_DllBattle_000511D8(temp_r0_2 + 4, arg2);
        sub_DllBattle_0006D88C(arg1, temp_r0_2);
    }
}
