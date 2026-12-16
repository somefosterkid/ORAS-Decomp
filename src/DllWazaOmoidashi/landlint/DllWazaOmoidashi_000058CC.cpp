//! DllWazaOmoidashi:0x000058CC sub_DllWazaOmoidashi_000058CC
#include "types.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_000058CC_Arg0_4.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_000058CC_temp_r4.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_000058CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOmoidashi_00002EE8(...);
extern "C" s32 sub_DllWazaOmoidashi_00003254(...);


extern "C" void sub_DllWazaOmoidashi_000058CC(Unk_sub_DllWazaOmoidashi_000058CC_Arg0 *arg0) {
    s32 temp_r5;
    Unk_sub_DllWazaOmoidashi_000058CC_temp_r4 *temp_r4;

    temp_r4 = arg0->m_8;
    temp_r5 = arg0->m_4->m_4;
    sub_DllWazaOmoidashi_00003254(temp_r4->m_78, temp_r5);
    sub_DllWazaOmoidashi_00002EE8(temp_r4->m_80, temp_r5);
}
