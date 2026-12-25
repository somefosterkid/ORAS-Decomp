//@flags: O2
//! 0x003B08F8 sub_main_003B08F8
#include "types.h"
extern "C" s32 sub_00139A34(void *p, s32 b, s32 c);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0014EAA0(u32 a, s32 b, s32 c);
extern void *data_00617A04[];
extern "C" s32 sub_main_003B08F8(s32 arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 0x2D4) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    s32 r = sub_main_0014EAA0(arg1, 0, arg2);
    void **d = data_00617A04;
    return sub_00139A34(d[1], r, arg0);
}
