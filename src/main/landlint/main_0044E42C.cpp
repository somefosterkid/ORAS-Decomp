//! 0x0044E42C sub_main_0044E42C
#include "types.h"
#include "main/sub_main_004CF118.h"
#include "main/Unk_sub_main_0044E42C_temp_r4.h"
#include "Unk_MainState.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_00115904.h"




extern "C" void sub_main_0044E42C(s32 arg0) {
    Unk_sub_main_0044E42C_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_main_0044E42C_temp_r4 *)(data_005F4F88.m_10);
    sub_main_004CF118(temp_r4->m_4, sub_main_00115904(arg0));
}
