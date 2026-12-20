//! 0x003C0C40 sub_main_003C0C40
// fuzzy twin of DllKawaigari:0x00037DE4 sub_DllKawaigari_00037DE4 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_struct_00037C74_A1.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00037DE4_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003A8418(...);
extern "C" u8 *sub_main_002DB3DC(...);
extern "C" s32 sub_main_0010FBC4(...);



extern "C" Unk_DllKawaigari_struct_00037C74_A1 *sub_main_003C0C40(Unk_DllKawaigari_struct_00037C74_A1 *arg0) {
    Unk_sub_DllKawaigari_00037DE4_temp_r0 *temp_r0;

    arg0->m_c0 = 0;
    arg0->m_c5 = 0;
    sub_main_0010FBC4(&arg0->m_30);
    temp_r0 = (Unk_sub_DllKawaigari_00037DE4_temp_r0 *)sub_main_002DB3DC();
    arg0->m_7c = (s32) temp_r0->m_0;
    arg0->m_80 = (s32) temp_r0->m_4;
    arg0->m_84 = (s32) temp_r0->m_8;
    arg0->m_a0 = 1.0f;
    arg0->m_a4 = 1.0f;
    arg0->m_a8 = 1.0f;
    arg0->m_114 = 0;
    arg0->m_118 = 0;
    sub_main_003A8418(&arg0->m_60);
    sub_main_0010FBC4(&arg0->m_c8);
    sub_main_003A8418(&arg0->m_f8);
    return arg0;
}