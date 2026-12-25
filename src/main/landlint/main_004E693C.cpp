//! 0x004E693C sub_main_004E693C
// twin of 0x004E6B10 sub_main_004E6B10 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
static inline s32 ToUpper(s32 c) {
    if ((u32)(c - 'a') <= 'z' - 'a') {
        c -= 0x20;
    }
    return c;
}
static __forceinline s32 CopyUpper(u16 *dst, const signed char *src, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        signed char c = src[i];
        if (!c) {
            break;
        }
        dst[i] = (signed char)ToUpper(c);
    }
    dst[i] = 0;
    return i;
}
extern "C" s32 sub_main_004E693C(const signed char *self, u16 *dst) {
    return CopyUpper(dst, self + 0x4, 8);
}