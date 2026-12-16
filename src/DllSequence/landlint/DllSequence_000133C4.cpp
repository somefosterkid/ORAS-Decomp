//! DllSequence:0x000133C4 sub_DllSequence_000133C4
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_000133C4_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_000133C4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000248(...);
extern "C" s32 sub_DllSequence_00000250(...);
extern "C" s32 sub_DllSequence_00000B60(...);
extern "C" s32 sub_DllSequence_00000B68(...);
extern "C" s32 sub_DllSequence_00000B70(...);
extern "C" s32 sub_DllSequence_00000B78(...);
extern "C" s32 sub_DllSequence_00013548(...);







extern "C" void sub_DllSequence_000133C4(Unk_sub_DllSequence_000133C4_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_c;
    s32 var_r0;

    var_r0 = sub_DllSequence_00000248(0x78, arg0->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_DllSequence_00000250(var_r0, arg0->m_4, arg1, 1);
    }
    arg0->m_14 = var_r0;
    arg0->m_C->m_280 = 0x98;
    arg0->m_C->m_284 = 0x69;
    arg0->m_C->m_2F8 = 0x15;
    if (sub_DllSequence_00000B60(arg0->m_C->m_27C, 0x98) == 0) {
        sub_DllSequence_00000B68(arg0->m_C->m_27C, arg0->m_4, 0x98, arg3);
        arg0->m_C->m_288 = 1;
    }
    if (sub_DllSequence_00000B60(arg0->m_C->m_27C, 0x69) == 0) {
        sub_DllSequence_00000B68(arg0->m_C->m_27C, arg0->m_4, 0x69, arg3);
        arg0->m_C->m_289 = 1;
    }
    if (sub_DllSequence_00000B60(arg0->m_C->m_27C, 0x15) == 0) {
        sub_DllSequence_00000B68(arg0->m_C->m_27C, arg0->m_4, 0x15, arg3);
        arg0->m_C->m_2FC = 1;
    }
    sub_DllSequence_00013548(arg0, arg2);
    arg0->m_C->m_2F0 = arg2;
    temp_r0 = sub_DllSequence_00000B70(arg0->m_10, arg0->m_14, arg2, arg0);
    temp_r0_c = temp_r0;
    sub_DllSequence_00000B78(temp_r0_c, arg4, 1);
    arg0->m_1834 = temp_r0_c;
}
