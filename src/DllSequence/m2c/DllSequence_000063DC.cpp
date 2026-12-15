//! DllSequence:0x000063DC sub_DllSequence_000063DC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllSequence_000001A0(...);
extern "C" s32 sub_DllSequence_000001D8(...);


extern "C" void sub_DllSequence_000063DC(s32 arg0, s32 arg1) {
    sub_DllSequence_000001D8(arg1, arg0 + 0x2C, 1);
    sub_DllSequence_000001A0(arg1, arg0 + 0x34, 1);
}
