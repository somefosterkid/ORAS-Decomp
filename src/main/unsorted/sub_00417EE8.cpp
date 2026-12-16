//! 0x00417EE8 sub_main_00417EE8
#include "types.h"

// the next function (its tail call was removed by the linker: mid-body nop)
extern "C" s32 sub_main_00417EF0(...);

extern "C" s32 sub_main_00417EE8(s32 arg0) {
    return sub_main_00417EF0(arg0, 0);
}
