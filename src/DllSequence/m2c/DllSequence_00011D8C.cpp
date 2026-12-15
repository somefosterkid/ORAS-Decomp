//! DllSequence:0x00011D8C sub_DllSequence_00011D8C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllSequence_000001D8(...);
extern "C" s32 sub_DllSequence_00000388(...);


extern "C" void sub_DllSequence_00011D8C(s32 arg0, s32 arg1) {
    sub_DllSequence_000001D8(arg1, arg0 + 0x2C, 1);
    sub_DllSequence_00000388(arg1, arg0 + 0x30, 0x10, 1);
}
