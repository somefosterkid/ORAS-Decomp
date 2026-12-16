//! 0x004AF6B8 sub_main_004AF6B8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_0018490C(...);
extern "C" s32 sub_main_00278B10(...);


extern "C" void sub_main_004AF6B8(void) {
    s32 temp_r0;

    temp_r0 = sub_main_0018490C(0x44);
    if (temp_r0 != 0) {
        sub_main_00278B10(temp_r0, 0);
    }
}
