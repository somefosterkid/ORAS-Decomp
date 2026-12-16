//! DllBattle:0x000BF84C sub_DllBattle_000BF84C
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllBattle_00051108(...);
extern "C" s32 sub_DllBattle_000511D8(...);
extern "C" s32 sub_DllBattle_00051210(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" s32 sub_DllBattle_0006FCC0(...);






extern "C" void sub_DllBattle_000BF84C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_r0;

    if ((sub_DllBattle_00071668(2) == arg2) && (*arg3 != 0)) {
        temp_r0 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        sub_DllBattle_00051210(temp_r0 + 4, 2, 0x2F2);
        sub_DllBattle_000511D8(temp_r0 + 4, arg2);
        sub_DllBattle_000511D8(temp_r0 + 4, sub_DllBattle_00071668(3));
        sub_DllBattle_0006D88C(arg1, temp_r0);
        sub_DllBattle_00051108(arg0);
    }
}
