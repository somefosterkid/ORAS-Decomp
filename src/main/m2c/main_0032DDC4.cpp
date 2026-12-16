//! 0x0032DFAC sub_main_0032DFAC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" f32 sub_main_0032DFAC(f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3, f32 arg_s4) {
    f32 temp_s1;

    if (arg_s1 == arg_s2) {
        return (arg_s3 + arg_s4) * 0.5f;
    }
    temp_s1 = arg_s1 - arg_s2;
    return (((arg_s3 - arg_s4) * arg_s0) / temp_s1) + (((arg_s1 * arg_s4) - (arg_s2 * arg_s3)) / temp_s1);
}
