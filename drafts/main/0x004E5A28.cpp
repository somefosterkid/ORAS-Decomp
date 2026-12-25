//! 0x004E5A28 sub_main_004E5A28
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

extern "C" s32 sub_main_001003E8(const u16 *s);
extern "C" s32 sub_main_0041629C(s32 *, u16 *, int);
extern "C" s32 sub_main_004E6B10(s32, u16 *, int);

extern s8 *data_0062C1EC;

//! 0x004E5A28 sub_main_004E5A28
extern "C" s32 sub_main_004E5A28(s32 arg0, s32 *arg1) {
    u16 buf[9];
    s32 out;

    sub_main_004E6B10(arg0 + 0x10, buf, 9);
    if (sub_main_001003E8(buf) != 8
        || data_0062C1EC[0] != buf[3]
        || data_0062C1EC[1] != buf[4]
        || data_0062C1EC[2] != buf[5]) {
        return 0;
    }
    if (sub_main_0041629C(&out, &buf[6], 2) == 0) {
        return 0;
    }
    if (arg1 != 0) {
        *arg1 = out;
    }
    return 1;
}
