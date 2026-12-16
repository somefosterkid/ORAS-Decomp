//! DllSparring:0x00011288 sub_DllSparring_00011288
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00011288_Arg0.h"
#include "DllSparring/Unk_sub_DllSparring_00011288_temp_r0.h"
#include "DllSparring/Unk_sub_DllSparring_00011288_Arg2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllSparring_000003C8(...);
extern "C" s32 sub_DllSparring_00000818(...);
extern "C" s32 sub_DllSparring_00000820(...);



extern "C" void sub_DllSparring_00011288(Unk_sub_DllSparring_00011288_Arg0 *arg0, s32 arg1, Unk_sub_DllSparring_00011288_Arg2 *arg2, s32 arg3) {
    Unk_sub_DllSparring_00011288_temp_r0 *temp_r0;

    if (arg0->m_10 != -1) {
        temp_r0 = (Unk_sub_DllSparring_00011288_temp_r0 *)sub_DllSparring_000003C8(arg0->m_8, arg0->m_10);
        sub_DllSparring_00000818(temp_r0, arg1);
        temp_r0->m_100 = (s32) arg2->m_0;
        temp_r0->m_104 = (s32) arg2->m_4;
        temp_r0->m_108 = (s32) arg2->m_8;
        temp_r0->m_10c = 0.0f;
        temp_r0->m_110 = (s32) arg2->m_10;
        temp_r0->m_114 = (s32) arg2->m_14;
        temp_r0->m_118 = (s32) arg2->m_18;
        temp_r0->m_11c = 0.0f;
        temp_r0->m_120 = (s32) arg2->m_20;
        temp_r0->m_124 = (s32) arg2->m_24;
        temp_r0->m_128 = (s32) arg2->m_28;
        temp_r0->m_12c = 0.0f;
        temp_r0->m_e4 = (s32) (temp_r0->m_e4 & ~4);
        sub_DllSparring_00000820(temp_r0, arg3);
    }
}
