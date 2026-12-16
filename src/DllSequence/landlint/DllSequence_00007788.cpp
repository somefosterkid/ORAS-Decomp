//! DllSequence:0x00007788 sub_DllSequence_00007788
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00007788_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_00007788_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000220(...);
extern "C" s32 sub_DllSequence_00000518(...);
extern "C" s32 sub_DllSequence_0000A454(...);



extern "C" void sub_DllSequence_00007788(Unk_sub_DllSequence_00007788_Arg0 *arg0) {
    if (arg0->m_C->m_1A4 != 0) {
        sub_DllSequence_00000220(0, 0, 0);
        return;
    }
    sub_DllSequence_0000A454(arg0);
    sub_DllSequence_00000518(&arg0->m_C->m_188, 1);
}
