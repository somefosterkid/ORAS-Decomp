//! 0x00415B44 sub_main_00415B44
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

extern "C" s32 sub_main_00415B44(u8 *arg0) {
    s32 v = 0;
    u8 *p = arg0;
    for (s32 i = 0; i < 3; i++) {
        if ((u32)(((s32) ((s8)*p)) - 0x30) >= 0xAU) {
            return -1;
        }
        v = v * 10 + ((s32) ((s8)*p)) - 0x30;
        p++;
    }
    return v;
}
