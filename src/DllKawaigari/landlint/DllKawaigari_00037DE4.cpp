//! DllKawaigari:0x00037DE4 sub_DllKawaigari_00037DE4
#include "types.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00037DE4_Arg0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00037DE4_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllKawaigari_00000498(...);
extern "C" u8 *sub_DllKawaigari_0001FA9C(...);
extern "C" s32 sub_DllKawaigari_0001FAF0(...);



extern "C" Unk_sub_DllKawaigari_00037DE4_Arg0 *sub_DllKawaigari_00037DE4(Unk_sub_DllKawaigari_00037DE4_Arg0 *arg0) {
    Unk_sub_DllKawaigari_00037DE4_temp_r0 *temp_r0;

    arg0->m_c0 = 0;
    arg0->m_c5 = 0;
    sub_DllKawaigari_0001FAF0(&arg0->m_30);
    temp_r0 = (Unk_sub_DllKawaigari_00037DE4_temp_r0 *)sub_DllKawaigari_0001FA9C();
    arg0->m_7c = (s32) temp_r0->m_0;
    arg0->m_80 = (s32) temp_r0->m_4;
    arg0->m_84 = (s32) temp_r0->m_8;
    arg0->m_a0 = 1.0f;
    arg0->m_a4 = 1.0f;
    arg0->m_a8 = 1.0f;
    arg0->m_114 = 0;
    arg0->m_118 = 0;
    sub_DllKawaigari_00000498(&arg0->m_60);
    sub_DllKawaigari_0001FAF0(&arg0->m_c8);
    sub_DllKawaigari_00000498(&arg0->m_f8);
    return arg0;
}
