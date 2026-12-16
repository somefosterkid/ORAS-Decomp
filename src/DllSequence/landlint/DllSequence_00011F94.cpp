//! DllSequence:0x00011F94 sub_DllSequence_00011F94
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00011F94_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000001D8(...);

extern "C" void sub_DllSequence_00011F94(Unk_sub_DllSequence_00011F94_Arg0 *arg0, s32 arg1) {
    arg0->m_34 = -1;
    sub_DllSequence_000001D8(arg1, &arg0->m_2C, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_30, 1);
}
