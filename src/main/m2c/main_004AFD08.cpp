//! 0x004AFF0C sub_main_004AFF0C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_001724BC(...);
extern "C" s32 sub_main_0018490C(...);


extern "C" void sub_main_004AFF0C(void) {
    s32 temp_r0;

    temp_r0 = sub_main_0018490C(0x44);
    if (temp_r0 != 0) {
        sub_main_001724BC(temp_r0, 0);
    }
}
