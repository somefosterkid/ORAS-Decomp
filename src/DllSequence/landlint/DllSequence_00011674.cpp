//! DllSequence:0x00011674 sub_DllSequence_00011674
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00011674_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000001D8(...);
extern "C" s32 sub_DllSequence_00000388(...);


extern "C" void sub_DllSequence_00011674(Unk_sub_DllSequence_00011674_Arg0 *arg0, s32 arg1) {
    sub_DllSequence_000001D8(arg1, &arg0->m_2c, 1);
    sub_DllSequence_00000388(arg1, &arg0->m_30, 0x10, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_44, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_48, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_4c, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_50, 1);
    arg0->m_54 = -1;
    arg0->m_58 = 0.0f;
}
