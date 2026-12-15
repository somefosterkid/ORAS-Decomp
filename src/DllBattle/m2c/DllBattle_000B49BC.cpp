//! DllBattle:0x000B505C sub_DllBattle_000B505C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllBattle_000500D4(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0005BCEC(...);



extern "C" void sub_DllBattle_000B505C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    if ((*arg3 == 0) && (sub_DllBattle_0005BCEC(sub_DllBattle_00058C4C(arg1, arg2), 0xF) == 0)) {
        sub_DllBattle_000500D4(arg0, arg1, arg2, 2, 1);
    }
}
