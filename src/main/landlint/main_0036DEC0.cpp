//! 0x0036DEC0 sub_main_0036DEC0
#include "types.h"
#include "main/sub_main_00117598.h"
#include "main/sub_main_003A7D28.h"

extern "C" s32 sub_main_0036DEC0(void *arg0, s32 arg1) {
    s32 r = sub_main_00117598(arg0, arg1);
    if (r != 0) {
        sub_main_003A7D28(arg0, arg1);
        r = 1;
    }
    return r;
}
