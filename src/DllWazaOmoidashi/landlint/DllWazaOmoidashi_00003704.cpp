//! DllWazaOmoidashi:0x00003704 sub_DllWazaOmoidashi_00003704
#include "types.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00003704_temp_r4_2.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00003704_temp_r4.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00003704_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOmoidashi_00000180(...);
extern "C" s32 sub_DllWazaOmoidashi_00000488(...);
extern "C" s32 sub_DllWazaOmoidashi_000005B8(...);



extern "C" void sub_DllWazaOmoidashi_00003704(Unk_sub_DllWazaOmoidashi_00003704_Arg0 *arg0) {
    Unk_sub_DllWazaOmoidashi_00003704_temp_r4 *temp_r4;
    Unk_sub_DllWazaOmoidashi_00003704_temp_r4_2 *temp_r4_2;

    if (arg0->m_90 != 0) {
        temp_r4 = arg0->m_84;
        if (sub_DllWazaOmoidashi_00000180(temp_r4) != 0) {
            sub_DllWazaOmoidashi_00000488(temp_r4->m_a0, 1);
            sub_DllWazaOmoidashi_000005B8(temp_r4->m_a0);
        }
    } else {
        temp_r4_2 = arg0->m_7c;
        if (sub_DllWazaOmoidashi_00000180(temp_r4_2) != 0) {
            sub_DllWazaOmoidashi_00000488(temp_r4_2->m_9c, 1);
            sub_DllWazaOmoidashi_000005B8(temp_r4_2->m_9c);
        }
    }
}
