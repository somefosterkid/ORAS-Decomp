//! DllSequence:0x00007460 sub_DllSequence_00007460
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00007460_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_00007460_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000004C0(...);
extern "C" s32 sub_DllSequence_000004C8(...);
extern "C" s32 sub_DllSequence_000004D0(...);



extern "C" void sub_DllSequence_00007460(Unk_sub_DllSequence_00007460_Arg0 *arg0) {
    if (arg0->m_1C != arg0->m_20) {
        sub_DllSequence_000004C0(arg0->m_C->m_38, arg0->m_2C, 0);
        sub_DllSequence_000004D0(sub_DllSequence_000004C8(arg0->m_C->m_38, arg0->m_2C), 0);
    }
}
