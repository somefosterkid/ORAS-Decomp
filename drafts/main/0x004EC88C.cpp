//@flags: fpreg
//! 0x004EC88C sub_main_004EC88C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later

extern "C" s32 sub_main_0030093C(s32, int);
extern "C" s32 sub_main_004EC928(s32, s32, int, s16 **, s32 *);

extern "C" s32 sub_main_004EC88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 *base;
    s32 count;
    s32 found = 0;
    s32 n = sub_main_004EC928(arg0, arg1, 0, &base, &count);
    if (n > 0) {
 s32 six = 6; s32 k = 3; s32 m = sub_main_0030093C(n, six);
 const s16 *p = base; for (s32 i = 0; i < m; i++) {
 const s16 *q = p + i * k; s32 x = q[0], y = q[1], z = q[2]; if (arg2 == x && arg3 == y && arg4 == z) { found = 1; break; }
 }
    }
    return found;
}
