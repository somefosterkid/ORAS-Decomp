//! 0x004E5684 sub_main_004E5684
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_004E5EE8(...);
extern "C" s32 sub_main_004E5EF8(...);


extern "C" void sub_main_004E5684(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg0 + (arg1 * 0x48);
    if (sub_main_004E5EE8(temp_r4 + 8) != 0) {
        sub_main_004E5EF8(temp_r4 + 8);
    }
}
