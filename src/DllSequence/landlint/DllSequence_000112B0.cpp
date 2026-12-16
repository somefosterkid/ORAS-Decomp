//! DllSequence:0x000112B0 sub_DllSequence_000112B0
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_000112B0_temp_r1_8.h"
#include "DllSequence/Unk_sub_DllSequence_000112B0_temp_r1.h"
#include "DllSequence/Unk_sub_DllSequence_000112B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_0000A85C(...);

extern "C" void sub_DllSequence_000112B0(Unk_sub_DllSequence_000112B0_Arg0 *arg0) {
    Unk_sub_DllSequence_000112B0_temp_r1 *temp_r1;

    temp_r1 = arg0->m_C;
    sub_DllSequence_0000A85C(arg0, temp_r1->m_280, arg0->m_2C, &arg0->m_3C, temp_r1->m_8->m_4, 1);
}
