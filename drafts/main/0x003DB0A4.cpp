//@flags: fpreg
//! 0x003DB0A4 sub_main_003DB0A4
#include "types.h"
extern "C" s32 sub_main_00108D40(...);
extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_0012BB54(...);
extern "C" __softfp void sub_main_003DA4A4(s32, s32, s32, s32, f32);
extern "C" s32 sub_main_003DB7E0(...);
extern "C" __softfp s32 sub_main_003DB0A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 arg0_c = arg0;
    s32 var_r4;
    var_r4 = sub_main_001235A8(0x290, sub_main_0012BB54());
    var_r4 = (var_r4 != 0) ? sub_main_003DB7E0(var_r4, sub_main_0012BB54(arg0_c)) : 0;
    sub_main_00108D40(arg0_c, var_r4);
    sub_main_003DA4A4(var_r4, arg1, arg2, arg3, arg4);
    return var_r4;
}
