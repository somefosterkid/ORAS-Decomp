//! 0x003B4DC0 sub_main_003B4DC0
#include "/root/gen6/tmp/g6t861/d/H.h"
#include "proto/sub_main_004D2A2C.h"
extern "C" s32 sub_main_003B4DF0(s32 arg0, s32 arg1, u32 arg2);
extern "C" s32 sub_main_003B4DC0(s32 arg0, s32 arg1, s32 arg2) {
    u32 v = sub_main_004D2A2C(arg0, arg1) + arg2;
    if (v > 0xFC) v = 0xFC;
    return sub_main_003B4DF0(arg0, arg1, v);
}
