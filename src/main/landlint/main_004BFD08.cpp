//! 0x004BFD08 sub_main_004BFD08
#include "types.h"
#include "main/sub_main_0017CFD8.h"

extern "C" s32 sub_main_004BFD08(s32 arg0) {
    s32 sp0;

    if (sub_main_0017CFD8(arg0 + 0x14, &sp0, 0x1F) != 0) {
        return sp0;
    }
    return -1;
}
