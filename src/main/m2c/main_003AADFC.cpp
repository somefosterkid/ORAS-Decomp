//! 0x003AB088 sub_main_003AB088
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00505B04(...);
extern "C" s32 sub_main_00505CBC(...);


extern "C" s32 sub_main_003AB088(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;

    if (sub_main_00505B04(arg0 + 4, arg1, &sp0) != 0) {
        return 0;
    }
    sub_main_00505CBC(arg0 + 4, sp0, &sp4);
    return sp4;
}
