//! DllSequence:0x00013520 sub_DllSequence_00013520
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00013520_temp_r0.h"
#include "DllSequence/Unk_sub_DllSequence_00013520_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000220(...);

extern "C" void sub_DllSequence_00013520(Unk_sub_DllSequence_00013520_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllSequence_00013520_temp_r0 *temp_r0;

    temp_r0 = arg0->m_C;
    if ((s32) temp_r0->m_2D8 <= arg1) {
        temp_r0->m_2D8 = arg1;
        return;
    }
    sub_DllSequence_00000220(0, 0, 0);
}
