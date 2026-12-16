//! DllSequence:0x000053BC sub_DllSequence_000053BC
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_000053BC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000001D8(...);
extern "C" s32 sub_DllSequence_00000220(...);


extern "C" void sub_DllSequence_000053BC(Unk_sub_DllSequence_000053BC_Arg0 *arg0, s32 arg1) {
    s32 sp0;

    sub_DllSequence_000001D8(arg1, &sp0, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_30, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_34, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_38, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_3C, 1);
    sub_DllSequence_000001D8(arg1, &arg0->m_40, 1);
    if (sp0 != 0) {
        arg0->m_2C = sp0;
        return;
    }
    sub_DllSequence_00000220(0, 0, 0);
    arg0->m_2C = 0xD0038;
}
