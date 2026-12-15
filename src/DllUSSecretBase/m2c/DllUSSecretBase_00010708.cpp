//! DllUSSecretBase:0x00010708 sub_DllUSSecretBase_00010708
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllUSSecretBase_000003A0(...);
extern "C" s32 sub_DllUSSecretBase_00000928(...);


extern "C" void sub_DllUSSecretBase_00010708(void) {
    sub_DllUSSecretBase_00000928(sub_DllUSSecretBase_000003A0(), 0, 0x86);
}
