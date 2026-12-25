//! 0x00479DF4 sub_main_00479DF4
#include "types.h"

extern "C" f32 sub_main_00479DF4(s32 arg0, s32 arg1, f32 arg_s0, f32 arg_s1) {
    f32 temp_s2;
    f32 var_s2;
    temp_s2 = (f32) arg0 / (f32) arg1;
    if ((temp_s2 > 0.0f)) {
        var_s2 = temp_s2 * temp_s2;
    } else {
        var_s2 = 0.0f;
    }
    f32 one = 1.0f;
    f32 one_in = one;
    if (var_s2 >= one_in) {
        var_s2 = 1.0f;
    } else if (!(var_s2 > 0.0f)) {
        var_s2 = 0.0f;
    }
    return arg_s1 + ((arg_s0 - arg_s1) * var_s2);
}
