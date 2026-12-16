//! DllPssCharaMenu:0x00002544 sub_DllPssCharaMenu_00002544
#include "types.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_00002544_temp_r0_0.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_00002544_temp_r0.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_00002544_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssCharaMenu_000002D0(...);
extern "C" s32 sub_DllPssCharaMenu_000002D8(...);


extern "C" void sub_DllPssCharaMenu_00002544(Unk_sub_DllPssCharaMenu_00002544_Arg0 *arg0) {
    s32 temp_r5;
    Unk_sub_DllPssCharaMenu_00002544_temp_r0 *temp_r0;
    Unk_sub_DllPssCharaMenu_00002544_temp_r0 *temp_r0_2;

    temp_r0 = arg0->m_58;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_14((u8 **)temp_r0, arg0->m_30);
        temp_r0_2 = arg0->m_58;
        temp_r5 = temp_r0_2->m_10;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            arg0->m_58 = 0;
        }
        if (temp_r5 != 0) {
            sub_DllPssCharaMenu_000002D8(sub_DllPssCharaMenu_000002D0(), temp_r5);
        }
    }
}
