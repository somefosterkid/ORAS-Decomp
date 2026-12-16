//! DllField:0x00029120 sub_DllField_00029120
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllField_00001930(...);
extern "C" s32 sub_DllField_000893AC(...);


extern "C" void sub_DllField_00029120(s32 arg0, s32 af_p1, s32 af_p2) {
    sub_DllField_00001930(arg0, af_p1, af_p2);
    sub_DllField_000893AC(arg0);
}
