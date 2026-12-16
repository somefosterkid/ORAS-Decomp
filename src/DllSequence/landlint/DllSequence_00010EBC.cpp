//! DllSequence:0x00010EBC sub_DllSequence_00010EBC
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00010EBC_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_00010EBC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000708(...);

extern "C" void sub_DllSequence_00010EBC(Unk_sub_DllSequence_00010EBC_Arg0 *arg0) {
    sub_DllSequence_00000708(arg0->m_C->m_C, arg0->m_38);
}
