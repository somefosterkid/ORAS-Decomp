//! 0x0036DEC0 sub_main_0036DEC0
#include "types.h"
#include "main/sub_main_00117598.h"
#include "main/sub_main_003A7D28.h"

extern "C" s32 sub_main_0036DEC0(void *ptr, s32 value) {
    s32 r = sub_main_00117598(ptr, value);
    if (r != 0) {
        sub_main_003A7D28(ptr, value);
        r = 1;
    }
    return r;
}
