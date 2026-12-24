//@flags: fpreg
//! DllField:0x0004412C sub_DllField_0004412C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" u32 sub_DllField_000020D8(u32, int);

static inline bool ContainsByte(const u8 *arr, u32 n, u32 v) {
    for (u32 i = 0; i < n; i++) {
        if (arr[i] == v) {
            return true;
        }
    }
    return false;
}

extern "C" s32 sub_DllField_0004412C(u32 start, const u8 * arr, u32 n) {
    u32 v = start;
    u32 i = 0;
    for (;;) {
        v = sub_DllField_000020D8(v, -1);
        if (v < 4U && !ContainsByte(arr, n, v)) {
            break;
        }
        i++;
        if (i >= 3U) {
            return 2;
        }
    }
    v = start;
    i = 0;
    do {
        { u32 rc = sub_DllField_000020D8(v, 1); v = rc; }
        if (v >= 4U || ContainsByte(arr, n, v)) {
            i++;
            continue;
        }
        return 2;
    } while (i < 3U);
    return 3;
}
