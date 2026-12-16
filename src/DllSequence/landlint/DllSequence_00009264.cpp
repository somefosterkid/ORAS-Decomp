//! DllSequence:0x00009264 sub_DllSequence_00009264
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00009264_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000001D8(...);

extern "C" void sub_DllSequence_00009264(Unk_sub_DllSequence_00009264_Arg0 *arg0, s32 arg1) {
    arg0->m_38 = 0;
    sub_DllSequence_000001D8(arg1, &arg0->m_2c, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_30, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_34, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_40, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_44, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_48, 1);
}
