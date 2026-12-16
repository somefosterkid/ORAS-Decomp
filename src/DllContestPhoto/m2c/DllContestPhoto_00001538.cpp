//! DllContestPhoto:0x00001538 sub_DllContestPhoto_00001538
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllContestPhoto/Unk_DllContestPhoto_vtable_00003328.h"
extern "C" s32 sub_DllContestPhoto_000003F8(...);
extern "C" s32 sub_DllContestPhoto_000004D8(...);
extern "C" s32 sub_DllContestPhoto_000004E0(...);



extern "C" void sub_DllContestPhoto_00001538(Unk_DllContestPhoto_vtable_00003328 *arg0) {
    if (sub_DllContestPhoto_000004D8() != 0) {
        sub_DllContestPhoto_000004E0(((s32)arg0->m_5c), sub_DllContestPhoto_000003F8(arg0), 0);
    }
}
