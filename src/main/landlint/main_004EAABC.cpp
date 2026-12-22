//! 0x004EAABC sub_main_004EAABC
#include "types.h"
extern "C" s32 sub_main_004EAABC(const u32 *p) {
    u32 lo = p[4];
    u32 hi = p[5];
    u64 v = ((u64)hi << 32) | lo;
    return v != 0;
}
