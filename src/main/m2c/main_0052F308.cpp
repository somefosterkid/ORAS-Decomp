//! 0x0052F510 sub_main_0052F510
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_001797E4(...);

extern "C" void sub_main_0052F510(s32 arg0, s32 arg1) {
    sub_main_001797E4(arg0, arg1 + 4, 1);
    sub_main_001797E4(arg0, arg1 + 5, 1);
    sub_main_001797E4(arg0, arg1 + 6, 1);
    sub_main_001797E4(arg0, arg1 + 7, 1);
    sub_main_001797E4(arg0, arg1 + 8, 4);
    sub_main_001797E4(arg0, arg1 + 0xC, 1);
}
