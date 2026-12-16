//! 0x004EA844 sub_main_004EA844
#include "types.h"
#include "main/Unk_sub_main_004EA844_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0017CA44(...);
extern "C" s32 sub_main_004AA8DC(...);



extern "C" s32 sub_main_004EA844(Unk_sub_main_004EA844_Arg0 *arg0) {
    s32 sp10;
    s32 temp_r4;

    sub_main_0017CA44(&sp10, arg0->m_C, arg0->m_10, arg0->m_11, (s32) arg0->m_13, (s32) arg0->m_14, (s32) arg0->m_15, (s32) arg0->m_16);
    temp_r4 = sub_main_004AA8DC(&sp10);
    sub_00126174(&sp10);
    return temp_r4;
}
