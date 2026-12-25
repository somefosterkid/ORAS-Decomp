//@flags: O2
//! DllTitle:0x000082D8 sub_DllTitle_000082D8
#include "types.h"

extern "C" s32 sub_DllTitle_00006B5C(void);
extern "C" s32 sub_DllTitle_000050E8(void);
extern "C" s32 sub_DllTitle_00005C9C(s32 value);

extern "C" void sub_DllTitle_000082D8(s32 *arg0) {
    s32 (*fn)(void) = sub_DllTitle_000050E8;
    s32 (*alt)(void) = sub_DllTitle_00006B5C;
    if (arg0[0] != arg0[1]) {
        fn = alt;
    }
    sub_DllTitle_00005C9C(fn());
}
