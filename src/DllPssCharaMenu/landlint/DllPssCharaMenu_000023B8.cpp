//! DllPssCharaMenu:0x000023B8 sub_DllPssCharaMenu_000023B8
#include "types.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_000023B8_temp_r0_3_0.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_000023B8_temp_r0_3.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_000023B8_temp_r0_0.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_000023B8_temp_r0.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_000023B8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssCharaMenu_000002D0(...);
extern "C" s32 sub_DllPssCharaMenu_000002D8(...);
extern "C" s32 sub_DllPssCharaMenu_00000480(...);
extern "C" s32 sub_DllPssCharaMenu_00002544(...);




extern "C" void sub_DllPssCharaMenu_000023B8(Unk_sub_DllPssCharaMenu_000023B8_Arg0 *arg0) {
    s32 temp_r5;
    Unk_sub_DllPssCharaMenu_000023B8_temp_r0 *temp_r0;
    Unk_sub_DllPssCharaMenu_000023B8_temp_r0 *temp_r0_2;
    Unk_sub_DllPssCharaMenu_000023B8_temp_r0_3 *temp_r0_3;

    temp_r0 = arg0->m_54;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_14((u8 **)temp_r0, arg0->m_30);
        temp_r0_2 = arg0->m_54;
        temp_r5 = temp_r0_2->m_10;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            arg0->m_54 = 0;
        }
        if (temp_r5 != 0) {
            sub_DllPssCharaMenu_000002D8(sub_DllPssCharaMenu_000002D0(), temp_r5);
        }
    }
    sub_DllPssCharaMenu_00002544(arg0);
    temp_r0_3 = arg0->m_c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_18(temp_r0_3);
        arg0->m_c = 0;
    }
    sub_DllPssCharaMenu_00000480(&arg0->m_10);
}
