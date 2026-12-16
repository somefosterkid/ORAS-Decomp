//! DllSequence:0x0000B480 sub_DllSequence_0000B480
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000B480_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_0000B480_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000004C8(...);
extern "C" s32 sub_DllSequence_000007B8(...);
extern "C" s32 sub_DllSequence_000007C0(...);



extern "C" void sub_DllSequence_0000B480(Unk_sub_DllSequence_0000B480_Arg0 *arg0) {
    sub_DllSequence_000007C0(arg0->m_c->m_13c, arg0->m_18, sub_DllSequence_000007B8(sub_DllSequence_000004C8(arg0->m_c->m_38, arg0->m_2c), arg0->m_30), 0, 0);
}
