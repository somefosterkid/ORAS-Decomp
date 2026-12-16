//! DllLiveCup:0x0000107C sub_DllLiveCup_0000107C
#include "types.h"
#include "proto/sub_DllLiveCup_000002A0.h"
#include "proto/sub_DllLiveCup_000002A8.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_0000107C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllLiveCup_00000258(...);
extern "C" s32 sub_DllLiveCup_00000298(...);
extern "C" s32 sub_DllLiveCup_000002B0(...);





extern "C" void sub_DllLiveCup_0000107C(Unk_sub_DllLiveCup_0000107C_Arg0 *arg0) {
    if ((arg0->m_b4 != 0) && (sub_DllLiveCup_00000298(arg0->m_b4) == 0)) {
        if (arg0->m_b8 == 1) {
            sub_DllLiveCup_000002A0(arg0->m_b4);
        }
    }
    sub_DllLiveCup_000002A8(arg0);
    s32 afret0 = sub_DllLiveCup_00000258(arg0);
    sub_DllLiveCup_000002B0(afret0);
}
