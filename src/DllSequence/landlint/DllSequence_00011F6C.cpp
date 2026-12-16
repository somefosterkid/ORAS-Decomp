//! DllSequence:0x00011F6C sub_DllSequence_00011F6C
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00011F6C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000A98(...);
extern "C" s32 sub_DllSequence_00000B20(...);


extern "C" void sub_DllSequence_00011F6C(Unk_sub_DllSequence_00011F6C_Arg0 *arg0) {
    sub_DllSequence_00000B20((u8) arg0->m_40);
    sub_DllSequence_00000A98(arg0->m_2C);
}
