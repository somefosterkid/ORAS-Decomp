//! DllField:0x000290F0 sub_DllField_000290F0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllField_00000ED0(...);
extern "C" s32 sub_DllField_000893AC(...);


extern "C" void sub_DllField_000290F0(s32 arg0, s32 af_p1) {
    sub_DllField_00000ED0(arg0, af_p1);
    sub_DllField_000893AC(arg0);
}
