//! 0x00371E20 sub_main_00371E20
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 __aeabi_vec_dtor(...);

extern s32 sub_main_003A4738;

extern "C" s32 sub_main_00371E20(s32 arg0) {
    __aeabi_vec_dtor(arg0, &sub_main_003A4738, 0xB8, 2);
    return arg0;
}
