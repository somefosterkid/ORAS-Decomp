//@flags: fpreg
//! 0x0047A050 sub_main_0047A050
#include "types.h"
#include "Pawn/amx_libm.h"

extern "C" f32 sub_main_0047A050(s32 arg0, s32 arg1, s32 arg2, f32 arg_s0, f32 arg_s1) {
    f32 temp_s1;
    f32 var_s0;
    f32 var_s2;
    temp_s1 = (f32) arg0 / (f32) arg1;
    f32 zero_f = 0.0f;
    if (temp_s1 > zero_f) {
        f32 k = 1.0f;
        var_s0 = sub_main_004F434C(k + (temp_s1 * 9.0f));
    } else {
        var_s0 = 0.0f;
    }
    var_s2 = var_s0;
    f32 one_f = 1.0f;
    if (var_s0 >= one_f) {
        var_s2 = 1.0f;
    } else {
        if (!(var_s2 > 0.0f)) {
            var_s2 = 0.0f;
        }
    }
    return arg_s1 + ((arg_s0 - arg_s1) * var_s2);
}
