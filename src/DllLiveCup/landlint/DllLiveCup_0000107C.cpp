//! DllLiveCup:0x0000107C sub_DllLiveCup_0000107C
#include "types.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_0000107C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllLiveCup_00000258(...);
extern "C" s32 sub_DllLiveCup_00000298(...);
extern "C" s32 sub_DllLiveCup_000002A0(...);
extern "C" s32 sub_DllLiveCup_000002A8(...);
extern "C" s32 sub_DllLiveCup_000002B0(...);





extern "C" void sub_DllLiveCup_0000107C(Unk_sub_DllLiveCup_0000107C_Arg0 *arg0) {
    if ((arg0->m_B4 != 0) && (sub_DllLiveCup_00000298() == 0)) {
        if (arg0->m_B8 == 1) {
            sub_DllLiveCup_000002A0(arg0->m_B4);
        }
    }
    sub_DllLiveCup_000002A8(arg0);
    sub_DllLiveCup_00000258(arg0);
    sub_DllLiveCup_000002B0();
}
