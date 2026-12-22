//@flags: fpreg
//! DllSequence:0x00011D3C sub_DllSequence_00011D3C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000192B8.h"
#include "DllSequence/Unk_DllSequence_vtable_000192B8_10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000B08(s32);
extern "C" s32 sub_DllSequence_00000B10(s32, u8 *, float);


extern "C" void sub_DllSequence_00011D3C(Unk_DllSequence_vtable_000192B8 *arg0) {
    s32 temp_r5;

    temp_r5 = arg0->m_10[arg0->m_18].m_c;
    if (temp_r5 != 0) {
        sub_DllSequence_00000B08(temp_r5);
        sub_DllSequence_00000B10(temp_r5, (u8 *)(&arg0->m_30), arg0->m_3c);
    }
}
