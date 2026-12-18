//! DllWazaOmoidashi:0x00003894 sub_DllWazaOmoidashi_00003894
#include "types.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00003894_temp_r4_2.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00003894_temp_r4.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00003894_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOmoidashi_00000530(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_000005C8(s32, s8, u8);
extern "C" s32 sub_DllWazaOmoidashi_000005D0(s32, s32, s32);
extern "C" s32 sub_DllWazaOmoidashi_000005D8(s32, s32);




extern "C" void sub_DllWazaOmoidashi_00003894(Unk_sub_DllWazaOmoidashi_00003894_Arg0 *arg0, s32 arg1, s8 arg2, s8 arg3) {
    s8 arg2_c = arg2;
    s32 temp_r0;
    s32 temp_r0_2;
    Unk_sub_DllWazaOmoidashi_00003894_temp_r4 *temp_r4;
    Unk_sub_DllWazaOmoidashi_00003894_temp_r4_2 *temp_r4_2;

    if (arg0->m_90 != 0) {
        temp_r4 = arg0->m_84;
        temp_r4->m_a4 = arg2_c;
        sub_DllWazaOmoidashi_000005C8(temp_r4->m_5c, arg2_c, arg3);
        temp_r0 = sub_DllWazaOmoidashi_00000530(temp_r4->m_5c, 1);
        sub_DllWazaOmoidashi_000005D0(temp_r4->m_5c, temp_r0, arg1);
        sub_DllWazaOmoidashi_000005D8(temp_r4->m_5c, temp_r0);
        return;
    }
    temp_r4_2 = arg0->m_7c;
    temp_r4_2->m_a0 = arg2_c;
    sub_DllWazaOmoidashi_000005C8(temp_r4_2->m_5c, arg2_c, arg3);
    temp_r0_2 = sub_DllWazaOmoidashi_00000530(temp_r4_2->m_5c, 1);
    sub_DllWazaOmoidashi_000005D0(temp_r4_2->m_5c, temp_r0_2, arg1);
    sub_DllWazaOmoidashi_000005D8(temp_r4_2->m_5c, temp_r0_2);
}
