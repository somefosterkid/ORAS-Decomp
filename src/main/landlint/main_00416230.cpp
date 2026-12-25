//! 0x00416230 sub_main_00416230
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

//! 0x00416230 sub_main_00416230
extern "C" s32 sub_main_00416230(s32 *arg0, const char *arg1, s32 arg2) {
    s8 c;
    if (arg2 <= 0) {
        return 0;
    }
    *arg0 = 0;
    while (--arg2 >= 0 && (c = *arg1) != 0) {
        if ((u32) (c - 0x30) >= 0xAU) {
            return 0;
        }
        arg1 += 1;
        s32 * arg0_t51 = arg0;
        s32 t = (*arg0_t51 * 0xA) - 0x30;
        s8 c_t33 = c;
        *arg0 = c_t33 + t;
    }
    return 1;
}
