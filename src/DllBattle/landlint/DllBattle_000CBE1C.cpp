//! DllBattle:0x000CBE1C sub_DllBattle_000CBE1C
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000CBE1C_Arg3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00051210(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" s32 *sub_DllBattle_0006FCC0(...);





extern "C" void sub_DllBattle_000CBE1C(s32 arg0, s32 arg1, s32 arg2, Unk_sub_DllBattle_000CBE1C_Arg3 *arg3) {
    s32 *temp_r0;

    if ((sub_DllBattle_00071668(2) == arg2) && (arg3->m_8 != 0)) {
        sub_DllBattle_00071668(2);
        temp_r0 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        *temp_r0 = *temp_r0 | 0x800000;
        sub_DllBattle_00051210(temp_r0 + 1, 2, 0x38F);
        sub_DllBattle_000511D8(temp_r0 + 1, arg2);
        sub_DllBattle_000511D8(temp_r0 + 1, sub_DllBattle_00071668(0x12));
        sub_DllBattle_0006D88C(arg1, temp_r0);
        arg3->m_8 = 0;
    }
}
