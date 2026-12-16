//! DllVSDemo:0x0000283C sub_DllVSDemo_0000283C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034CC.h"
extern "C" s32 sub_DllVSDemo_000007F4(...);

extern "C" s32 sub_DllVSDemo_0000283C(Unk_DllVSDemo_vtable_000034CC *arg0, s32 af_p1) {
    if (sub_DllVSDemo_000007F4(arg0->m_24, af_p1) != 0) {
        return 0;
    }
    return 1;
}
