//@flags: fpreg
//! 0x0047A050 sub_main_0047A050
#include "types.h"
#include "Pawn/amx_libm.h"

extern "C" f32 sub_main_0047A050(s32 value, s32 value2, s32 value3, f32 arg_s0, f32 arg_s1) {
    f32 value4;
    f32 value5;
    f32 value6;
    value4 = (f32) value / (f32) value2;
    f32 zero_f = 0.0f;
    if (value4 > zero_f) {
        value5 = sub_main_004F434C(1.0f + (value4 * 9.0f));
    } else {
        value5 = 0.0f;
    }
    value6 = value5;
    f32 one_f = 1.0f;
    if (value5 >= one_f) {
        value6 = 1.0f;
    } else {
        if (!(value6 > 0.0f)) {
            value6 = 0.0f;
        }
    }
    return arg_s1 + ((arg_s0 - arg_s1) * value6);
}
