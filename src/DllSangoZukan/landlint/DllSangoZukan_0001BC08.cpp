//! DllSangoZukan:0x0001BC08 sub_DllSangoZukan_0001BC08
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000518.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001BC08_temp_r0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001BC08_temp_r0_2.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001BC08_temp_r0_3.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001BC08_temp_r0_4.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001BC08_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllSangoZukan_0001BC08(Unk_sub_DllSangoZukan_0001BC08_Arg0 *arg0) {
    s32 temp_r0_5;
    s32 temp_r0_6;
    Unk_sub_DllSangoZukan_0001BC08_temp_r0 *temp_r0;
    Unk_sub_DllSangoZukan_0001BC08_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSangoZukan_0001BC08_temp_r0_3 *temp_r0_3;
    Unk_sub_DllSangoZukan_0001BC08_temp_r0_4 *temp_r0_4;

    temp_r0 = arg0->m_2b0;
    if (temp_r0 != 0) {
        temp_r0->m_b7 = (u8) (temp_r0->m_b7 & 0xFE);
    }
    temp_r0_2 = arg0->m_2b4;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_b7 = (u8) (temp_r0_2->m_b7 & 0xFE);
    }
    temp_r0_3 = arg0->m_2c4;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_b7 = (u8) (temp_r0_3->m_b7 & 0xFE);
    }
    temp_r0_4 = arg0->m_330;
    if ((temp_r0_4 != 0) && (temp_r0_5 = temp_r0_4->m_18, (temp_r0_5 != 0))) {
        sub_DllSangoZukan_00000518(temp_r0_5, 0);
    }
    temp_r0_6 = (arg0->m_4 + 1);
    arg0->m_4 = (u8) (((u32) temp_r0_6 % 12U));
    return 1;
}
