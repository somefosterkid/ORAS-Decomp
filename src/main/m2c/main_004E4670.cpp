//! 0x004E4874 sub_main_004E4874
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" f32 sub_main_004E4874(f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3, f32 arg_s4) {
    f32 temp_s1;

    temp_s1 = arg_s1 - arg_s3;
    return ((arg_s2 + arg_s4 + (temp_s1 * 2.0f)) * 3.0f * arg_s0 * arg_s0) + ((((arg_s2 * -2.0f) - arg_s4) - (temp_s1 * 3.0f)) * 2.0f * arg_s0) + arg_s2;
}
