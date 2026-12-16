//! DllBattle:0x000B3914 sub_DllBattle_000B3914
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllBattle_0005007C(...);
extern "C" s32 sub_DllBattle_00050884(...);
extern "C" s32 sub_DllBattle_000508A8(...);
extern "C" s32 sub_DllBattle_00058C4C(...);





extern "C" void sub_DllBattle_000B3914(s32 arg0, s32 arg1, s32 arg2) {
    if ((sub_DllBattle_00071668(0x2F) & 8) && (sub_DllBattle_00071668(2) == arg2)) {
        sub_DllBattle_00058C4C(arg1, arg2);
        if (sub_DllBattle_0005007C() != 0) {
            sub_DllBattle_000508A8(arg0);
            sub_DllBattle_00050884(arg1, 0, arg2);
        }
    }
}
