//! 0x003AA8D4 sub_main_003AA8D4
#include "types.h"
extern "C" u32 sub_main_0011A2E4(u32 *rng);
static __forceinline u64 Rand64(u32 *rng) {
    u32 lo = sub_main_0011A2E4(rng);
    u32 hi = sub_main_0011A2E4(rng);
    return ((u64)hi << 32) | lo;
}
extern "C" u64 sub_main_003AA8D4(u32 *rng) {
    return Rand64(rng);
}
