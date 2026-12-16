//! 0x003AFC64 sub_main_003AFC64
#include "types.h"
#include "main/Unk_sub_main_003AFC64_Arg0.h"
#include "main/Unk_sub_main_003AFC64_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0010FBC4(...);
extern "C" u8 *sub_main_002DB3DC(...);


extern "C" Unk_sub_main_003AFC64_Arg0 *sub_main_003AFC64(Unk_sub_main_003AFC64_Arg0 *arg0) {
    Unk_sub_main_003AFC64_temp_r0 *temp_r0;

    arg0->m_C0 = 0;
    arg0->m_C5 = 0;
    sub_main_0010FBC4(&arg0->m_30);
    temp_r0 = (Unk_sub_main_003AFC64_temp_r0 *)sub_main_002DB3DC();
    arg0->m_7C = (s32) temp_r0->m_0;
    arg0->m_80 = (s32) temp_r0->m_4;
    arg0->m_84 = (s32) temp_r0->m_8;
    arg0->m_A0 = 1.0f;
    arg0->m_A4 = 1.0f;
    arg0->m_A8 = 1.0f;
    return arg0;
}
