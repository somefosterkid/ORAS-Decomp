//! DllStatus:0x000030D0 sub_DllStatus_000030D0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" f32 sub_DllStatus_000030D0(u32 arg0, u32 arg1) {
    return (f32) arg0 / (f32) arg1;
}
