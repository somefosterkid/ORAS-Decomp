//! DllStatus:0x000052C4 sub_DllStatus_000052C4
#include "types.h"
#include "DllStatus/Unk_sub_DllStatus_000052C4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllStatus_000005B8(...);

extern "C" void sub_DllStatus_000052C4(Unk_sub_DllStatus_000052C4_Arg0 *arg0, s32 arg1, s32 arg2) {
    sub_DllStatus_000005B8(arg0->m_10, arg2, arg1);
}
