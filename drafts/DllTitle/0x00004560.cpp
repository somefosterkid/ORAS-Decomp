//@flags: O2
//! DllTitle:0x00004560 sub_DllTitle_00004560
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

extern "C" s32 sub_DllTitle_00001F24(s32 value);

static s32 sub_DllTitle_00001370() {
    return 0;
}

static s32 sub_DllTitle_00002DE4() {
    return 1;
}
extern "C" s32 sub_DllTitle_00006B5C(void);
extern "C" void sub_DllTitle_00004560(s32 *arg0) {
    s32 (*fn)() = sub_DllTitle_00001370;
    s32 (*alt)(void) = sub_DllTitle_00006B5C;
    if (arg0[0] != arg0[1]) {
        fn = alt;
    }
    sub_DllTitle_00001F24(fn());
}
