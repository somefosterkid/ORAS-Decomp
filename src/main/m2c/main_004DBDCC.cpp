//! 0x004DBFD0 sub_main_004DBFD0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_003F189C(...);

extern "C" u8 sub_main_004DBFD0(s32 arg0) {
    u8 sp0;

    sub_main_003F189C(arg0 + 0x28, &sp0);
    return sp0;
}
