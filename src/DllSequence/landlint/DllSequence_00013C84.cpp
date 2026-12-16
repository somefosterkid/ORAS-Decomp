//! DllSequence:0x00013C84 sub_DllSequence_00013C84
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00013C84_temp_r0.h"
#include "DllSequence/Unk_sub_DllSequence_00013C84_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000C08(...);

extern "C" void sub_DllSequence_00013C84(Unk_sub_DllSequence_00013C84_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllSequence_00013C84_temp_r0 *temp_r0;

    temp_r0 = arg0->m_C;
    sub_DllSequence_00000C08(&temp_r0->m_188, arg1, temp_r0->m_C, temp_r0->m_10);
}
