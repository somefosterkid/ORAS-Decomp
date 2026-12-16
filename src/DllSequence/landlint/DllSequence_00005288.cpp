//! DllSequence:0x00005288 sub_DllSequence_00005288
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00005288_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000318(...);
extern "C" s32 sub_DllSequence_00000320(...);


extern "C" void sub_DllSequence_00005288(Unk_sub_DllSequence_00005288_Arg0 *arg0) {
    s32 temp_r3;

    temp_r3 = arg0->m_2C;
    if (arg0->m_38 != 0) {
        sub_DllSequence_00000318(temp_r3);
        return;
    }
    sub_DllSequence_00000320(temp_r3, (u8) arg0->m_30, (u8) arg0->m_34);
}
