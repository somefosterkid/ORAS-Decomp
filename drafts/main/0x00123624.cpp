//@flags: fpreg
//! 0x00123624 sub_main_00123624
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_00148744(void);

extern s32 data_0066E008[88];

static inline bool Done(const s32 &a, const s32 &b, s32 id) {
    switch (id) {
    case 0x400:
        return a != data_0066E008[0x154 / 4];
    case 0x401:
        return b != data_0066E008[0x158 / 4];
    case 0x402:
        return a != data_0066E008[0x154 / 4] && b != data_0066E008[0x158 / 4];
    default:
        return false;
    }
}

extern "C" void sub_main_00123624(s32 arg0) {
    s32 a = data_0066E008[0x154 / 4];
    s32 b = data_0066E008[0x158 / 4];

    while (!Done(a, b, arg0)) {
        sub_main_00148744();
    }
}
