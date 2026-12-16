//! DllBattle:0x000AD9D0 sub_DllBattle_000AD9D0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllBattle_00076270(...);

extern s32 data_DllBattle_000DB270;
extern s32 data_DllBattle_000DC56A;

extern "C" s32 sub_DllBattle_000AD9D0(s32 arg0) {
    if (arg0 == 0x19) {
        return 0;
    }
    if (sub_DllBattle_00076270(arg0, &data_DllBattle_000DB270, 2) != 0) {
        return 1;
    }
    return sub_DllBattle_00076270(arg0, &data_DllBattle_000DC56A, 0xA);
}
