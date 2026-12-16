//! DllContestResult:0x00000CBC sub_DllContestResult_00000CBC
#include "types.h"
#include "DllContestResult/Unk_sub_DllContestResult_00000CBC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllContestResult_00000248(...);

extern "C" void sub_DllContestResult_00000CBC(Unk_sub_DllContestResult_00000CBC_Arg0 *arg0, s32 arg1, s32 arg2) {
    sub_DllContestResult_00000248(arg0->m_CE8, arg2, arg1);
}
