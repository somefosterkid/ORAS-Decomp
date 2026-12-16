//! DllSequence:0x00010C00 sub_DllSequence_00010C00
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00010C00_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000530(...);
extern "C" s32 sub_DllSequence_00000A80(...);


extern "C" void sub_DllSequence_00010C00(Unk_sub_DllSequence_00010C00_Arg0 *arg0) {
    sub_DllSequence_00000A80((u8) arg0->m_34);
    sub_DllSequence_00000530(arg0->m_2C, (u8) arg0->m_38);
}
