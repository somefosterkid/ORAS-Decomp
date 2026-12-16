//! DllContest:0x0000E3A0 sub_DllContest_0000E3A0
#include "types.h"
#include "DllContest/Unk_sub_DllContest_0000E3A0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllContest_00000238(...);

extern "C" void sub_DllContest_0000E3A0(Unk_sub_DllContest_0000E3A0_Arg0 *arg0, s32 arg1, s32 arg2) {
    sub_DllContest_00000238(arg0->m_CDC, arg2, arg1);
}
