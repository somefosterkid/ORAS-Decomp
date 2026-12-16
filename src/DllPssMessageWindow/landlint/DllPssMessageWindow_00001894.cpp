//! DllPssMessageWindow:0x00001894 sub_DllPssMessageWindow_00001894
#include "types.h"
#include "DllPssMessageWindow/Unk_sub_DllPssMessageWindow_00001894_temp_r0_2_0.h"
#include "DllPssMessageWindow/Unk_sub_DllPssMessageWindow_00001894_temp_r0_2.h"
#include "DllPssMessageWindow/Unk_sub_DllPssMessageWindow_00001894_temp_r4.h"
#include "DllPssMessageWindow/Unk_sub_DllPssMessageWindow_00001894_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssMessageWindow_00000390(...);

extern "C" void sub_DllPssMessageWindow_00001894(Unk_sub_DllPssMessageWindow_00001894_Arg0 *arg0) {
    s32 temp_r0_3;
    u8 temp_r0;
    Unk_sub_DllPssMessageWindow_00001894_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPssMessageWindow_00001894_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    temp_r0 = temp_r4->m_28;
    if ((temp_r0 != 3) && (temp_r0 != 4)) {
        temp_r0_2 = temp_r4->m_4;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_24(temp_r0_2);
        }
        temp_r0_3 = temp_r4->m_8;
        if (temp_r0_3 != 0) {
            sub_DllPssMessageWindow_00000390(temp_r0_3, 1);
        }
    }
}
