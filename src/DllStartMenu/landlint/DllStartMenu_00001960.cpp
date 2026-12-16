//! DllStartMenu:0x00001960 sub_DllStartMenu_00001960
#include "types.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00001960_temp_r4_18_0.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00001960_temp_r4_18.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00001960_temp_r4.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00001960_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllStartMenu_00000430(...);

extern "C" void sub_DllStartMenu_00001960(Unk_sub_DllStartMenu_00001960_Arg0 *arg0) {
    Unk_sub_DllStartMenu_00001960_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    if (temp_r4 != 0) {
        if (temp_r4->m_18 != 0) {
            temp_r4->m_35 = 1;
            temp_r4->m_18->m_0->m_24(temp_r4->m_18);
        }
        if (temp_r4->m_60 != 0) {
            sub_DllStartMenu_00000430();
        }
    }
}
