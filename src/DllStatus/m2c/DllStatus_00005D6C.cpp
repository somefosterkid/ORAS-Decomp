//! DllStatus:0x00005D6C sub_DllStatus_00005D6C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" f32 sub_DllStatus_00005D6C(u32 arg0, u32 arg1) {
    return (f32) arg0 / (f32) arg1;
}
