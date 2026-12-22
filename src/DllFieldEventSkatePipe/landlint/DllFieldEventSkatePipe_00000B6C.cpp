//! DllFieldEventSkatePipe:0x00000B6C sub_DllFieldEventSkatePipe_00000B6C
#include "types.h"
extern "C" s32 sub_DllFieldEventSkatePipe_00000D54(s32, int);
extern "C" s32 sub_DllFieldEventSkatePipe_00000B6C(s32 arg0, s32 arg1, s8 *arg2, f32 arg_s0, f32 arg_s1) {
    if (arg1 == 2) {
        if (arg_s1 < 0.0f) { *arg2 = 0; return sub_DllFieldEventSkatePipe_00000D54(arg0, 6); }
        if (arg_s1 > 0.0f) { *arg2 = 1; return sub_DllFieldEventSkatePipe_00000D54(arg0, 4); }
    } else if (arg1 == 3) {
        if (arg_s1 < 0.0f) { *arg2 = 0; return sub_DllFieldEventSkatePipe_00000D54(arg0, 7); }
        if (arg_s1 > 0.0f) { *arg2 = 1; return sub_DllFieldEventSkatePipe_00000D54(arg0, 5); }
    } else if (arg1 == 0) {
        if (arg_s0 < 0.0f) { *arg2 = 2; return sub_DllFieldEventSkatePipe_00000D54(arg0, 5); }
        if (arg_s0 > 0.0f) { *arg2 = 3; return sub_DllFieldEventSkatePipe_00000D54(arg0, 4); }
    } else if (arg1 == 1) {
        if (arg_s0 < 0.0f) { *arg2 = 2; return sub_DllFieldEventSkatePipe_00000D54(arg0, 7); }
        if (arg_s0 > 0.0f) { *arg2 = 3; return sub_DllFieldEventSkatePipe_00000D54(arg0, 6); }
    }
    return 0;
}
