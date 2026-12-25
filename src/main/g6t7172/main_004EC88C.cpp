//@flags: fpreg
//! 0x004EC88C sub_main_004EC88C
#include "types.h"
#include "main/sub_main_004EC928.h"

extern "C" s32 sub_main_004EC88C(u8 *table, s32 kind, s32 key0, s32 key1, s32 key2) {
    s16 *base;
    s32 count;
    s32 found = 0;
    s32 n = sub_main_004EC928(table, kind, 0, &base, &count);
    if (n > 0) {
        s32 six = 6; s32 k = 3; s32 m = n / six;
        const s16 *p = base; // needed for the match
        for (s32 i = 0; i < m; i++) {
            const s16 *q = p + i * k; s32 x = q[0], y = q[1], z = q[2]; if (key0 == x && key1 == y && key2 == z) { found = 1; break; }
        }
    }
    return found;
}
