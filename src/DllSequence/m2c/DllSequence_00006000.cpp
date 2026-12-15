//! DllSequence:0x00006000 sub_DllSequence_00006000
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllSequence_000001A0(...);
extern "C" s32 sub_DllSequence_00000388(...);


extern "C" void sub_DllSequence_00006000(s32 arg0, s32 arg1) {
    sub_DllSequence_00000388(arg1, arg0 + 0x2B, 0x20, 1);
    sub_DllSequence_000001A0(arg1, arg0 + 0x4C, 1);
    sub_DllSequence_000001A0(arg1, arg0 + 0x58, 1);
    sub_DllSequence_000001A0(arg1, arg0 + 0x64, 1);
    sub_DllSequence_000001A0(arg1, arg0 + 0x70, 1);
}
