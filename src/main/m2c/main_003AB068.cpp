//! 0x003AB2F4 sub_main_003AB2F4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00505BE0(...);

extern "C" s32 sub_main_003AB2F4(s32 arg0, s32 arg1) {
    s32 sp0;

    if (sub_main_00505BE0(arg0 + 4, arg1, &sp0) != 0) {
        sp0 = -1;
        return -1;
    }
    return sp0;
}
