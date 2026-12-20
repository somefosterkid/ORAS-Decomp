//! 0x0044ED28 sub_main_0044ED28
#include "types.h"
extern "C" s32 sub_main_0044ED5C(s32 mode, s32 a, f32 x);
extern "C" s32 sub_main_0044ED28(s32 a, f32 x) {
    sub_main_0044ED5C(0, a, x);
    return sub_main_0044ED5C(1, a, x);
}
