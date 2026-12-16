//! DllSequence:0x00010AE0 sub_DllSequence_00010AE0
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00010AE0_temp_r0_0.h"
#include "DllSequence/Unk_sub_DllSequence_00010AE0_temp_r0.h"
#include "DllSequence/Unk_sub_DllSequence_00010AE0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);

extern "C" void sub_DllSequence_00010AE0(Unk_sub_DllSequence_00010AE0_Arg0 *arg0) {
    Unk_sub_DllSequence_00010AE0_temp_r0 *temp_r0;

    if (arg0->m_2c != 0) {
        _ZdlPv();
        arg0->m_2c = 0;
    }
    temp_r0 = arg0->m_30;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_30 = 0;
    }
}
