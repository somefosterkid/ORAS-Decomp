//! DllField:0x00029120 sub_DllField_00029120
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllField_00001930(...);
extern "C" s32 sub_DllField_000893AC(...);


extern "C" void sub_DllField_00029120(s32 arg0) {
    sub_DllField_00001930();
    sub_DllField_000893AC(arg0);
}
