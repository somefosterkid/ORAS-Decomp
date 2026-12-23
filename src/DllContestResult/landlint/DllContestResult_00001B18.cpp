//! DllContestResult:0x00001B18 sub_DllContestResult_00001B18
#include "types.h"
#include "DllContestResult/sub_DllContestResult_00000308.h"
#include "DllContestResult/sub_DllContestResult_00000310.h"
#include "DllContestResult/sub_DllContestResult_00000318.h"
#include "DllContestResult/Unk_sub_DllContestResult_00001B18_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" s32 sub_DllContestResult_00000320(Unk_ContestFx *, s32, f32);
extern "C" s32 sub_DllContestResult_00000328(Unk_ContestFx *, s32, f32);





extern "C" void sub_DllContestResult_00001B18(Unk_sub_DllContestResult_00001B18_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg_s0, f32 arg_s1) {
    if (arg3 != 0) {
        sub_DllContestResult_00000308(arg0->m_14);
    }
    if (arg2 != 0) {
        sub_DllContestResult_00000310(arg0->m_14, arg1);
        sub_DllContestResult_00000318(arg0->m_14, arg1);
        sub_DllContestResult_00000320(arg0->m_14, arg1, arg_s0);
        sub_DllContestResult_00000328(arg0->m_14, arg1, arg_s1);
    }
}
