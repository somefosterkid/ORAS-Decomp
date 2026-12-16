//! DllSequence:0x0000C728 sub_DllSequence_0000C728
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000C728_temp_r0.h"
#include "DllSequence/Unk_sub_DllSequence_0000C728_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000004D8(...);
extern "C" s32 sub_DllSequence_00000858(...);
extern "C" s32 sub_DllSequence_00000860(...);



extern "C" void sub_DllSequence_0000C728(Unk_sub_DllSequence_0000C728_Arg0 *arg0) {
    Unk_sub_DllSequence_0000C728_temp_r0 *temp_r0;

    temp_r0 = arg0->m_c;
    if (temp_r0->m_26e != 0) {
        sub_DllSequence_000004D8(temp_r0->m_38);
        arg0->m_c->m_26e = 0;
        sub_DllSequence_00000858();
        sub_DllSequence_00000860();
    }
}
