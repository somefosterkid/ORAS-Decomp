//! DllSequence:0x00007ADC sub_DllSequence_00007ADC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018018.h"
#include "DllSequence/Unk_DllSequence_vtable_00018018_10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000528(s32, float);

extern "C" void sub_DllSequence_00007ADC(Unk_DllSequence_vtable_00018018 *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->m_10[arg0->m_18].m_10;
    if (temp_r1 != 0) {
        sub_DllSequence_00000528(temp_r1, arg0->m_2c);
    }
}
