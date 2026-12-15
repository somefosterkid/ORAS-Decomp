//! 0x004FBFB0 sub_main_004FBFB0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00100184(...);

extern s32 data_0068A314;
extern s32 sub_main_001F7D50;

extern "C" void sub_main_004FBFB0(void) {
    sub_main_00100184(&data_0068A314, &sub_main_001F7D50, 0x10, 8);
}
