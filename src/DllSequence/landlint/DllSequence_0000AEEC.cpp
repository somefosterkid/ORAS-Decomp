//! DllSequence:0x0000AEEC sub_DllSequence_0000AEEC
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000AEEC_temp_r1_8.h"
#include "DllSequence/Unk_sub_DllSequence_0000AEEC_temp_r1.h"
#include "DllSequence/Unk_sub_DllSequence_0000AEEC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_0000A85C(...);

extern "C" void sub_DllSequence_0000AEEC(Unk_sub_DllSequence_0000AEEC_Arg0 *arg0) {
    Unk_sub_DllSequence_0000AEEC_temp_r1 *temp_r1;

    temp_r1 = arg0->m_c;
    sub_DllSequence_0000A85C(arg0, temp_r1->m_280, arg0->m_2c, &arg0->m_48, temp_r1->m_8->m_4, 1);
}
