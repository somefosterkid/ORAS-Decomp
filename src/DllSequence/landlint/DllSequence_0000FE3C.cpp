//! DllSequence:0x0000FE3C sub_DllSequence_0000FE3C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018EFC.h"
#include "DllSequence/Unk_DllSequence_vtable_00018EFC_10.h"
#include "DllSequence/Unk_DllSequence_vtable_00018EFC_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000009F0(s32, float);

extern "C" void sub_DllSequence_0000FE3C(Unk_DllSequence_vtable_00018EFC *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2_2;
    Unk_DllSequence_vtable_00018EFC_C *temp_r2;

    temp_r1 = arg0->m_10[arg0->m_18].m_0;
    if (temp_r1 != 0) {
        temp_r2 = arg0->m_c;
        if (temp_r2->m_80 != 0) {
            temp_r0 = arg0->m_1c;
            temp_r2_2 = temp_r2->m_2d8;
            if (temp_r0 <= temp_r2_2) {
                temp_r0_2 = temp_r2_2 - temp_r0;
                if (temp_r0_2 > 0) {
                    sub_DllSequence_000009F0(temp_r1, (f32) temp_r0_2);
                }
            }
        }
    }
}
