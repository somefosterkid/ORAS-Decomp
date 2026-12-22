//@flags: O2
//! 0x001887F8 sub_main_001887F8
#include "types.h"
extern "C" void sub_main_00123860(u32);
extern "C" void sub_main_00123E94(s64);
extern "C" void sub_main_001887F8(s64 v) {
    if (v >= 0x3477) { sub_main_00123E94(v); return; }
    u64 a = (u64)(u32)v * 0x44A2FA85u; u64 b = (u64)(u32)((u64)v >> 32) * 0x44A2FA85u; u64 c = (u64)(u32)b + (u32)(a >> 32); sub_main_00123860((u32)c);
}
