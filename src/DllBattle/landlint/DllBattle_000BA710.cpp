//! DllBattle:0x000BA710 sub_DllBattle_000BA710
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000BA710_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00051210(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);





extern "C" void sub_DllBattle_000BA710(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r5;
    Unk_sub_DllBattle_000BA710_temp_r0 *temp_r0;
    u8 *temp_r0_2;

    if ((sub_DllBattle_00071668(3) == arg2) && (sub_DllBattle_00071668(0x47) == 0)) {
        temp_r5 = sub_DllBattle_00071668(4);
        temp_r0 = (Unk_sub_DllBattle_000BA710_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0xF, arg2);
        temp_r0->m_5 = temp_r5;
        temp_r0->m_4 = 1;
        sub_DllBattle_0006D88C(arg1, temp_r0);
        temp_r0_2 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        sub_DllBattle_00051210(temp_r0_2 + 4, 2, 0xC3);
        sub_DllBattle_000511D8(temp_r0_2 + 4, temp_r5);
        sub_DllBattle_0006D88C(arg1, temp_r0_2);
    }
}
