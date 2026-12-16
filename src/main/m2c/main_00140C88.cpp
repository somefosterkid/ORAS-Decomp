//! 0x00141274 sub_main_00141274
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern s32 data_0061E0C4;

extern "C" s32 sub_main_00141274(void) {
    s32 temp_r0;

    temp_r0 = data_0061E0C4;
    data_0061E0C4 = 0;
    return temp_r0;
}
