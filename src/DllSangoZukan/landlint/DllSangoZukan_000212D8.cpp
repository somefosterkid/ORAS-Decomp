//! DllSangoZukan:0x000212D8 sub_DllSangoZukan_000212D8
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000518.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_Arg0_18.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_temp_r0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_temp_r0_2.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_temp_r0_3.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_temp_r0_6.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_Arg0_698_0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_Arg0_698.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_temp_r0_4.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000212D8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllSangoZukan_000212D8(Unk_sub_DllSangoZukan_000212D8_Arg0 *arg0) {
    s32 temp_r0_5;
    s32 temp_r0_7;
    Unk_sub_DllSangoZukan_000212D8_temp_r0 *temp_r0;
    Unk_sub_DllSangoZukan_000212D8_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSangoZukan_000212D8_temp_r0_3 *temp_r0_3;
    Unk_sub_DllSangoZukan_000212D8_temp_r0_4 *temp_r0_4;
    Unk_sub_DllSangoZukan_000212D8_temp_r0_6 *temp_r0_6;

    temp_r0 = arg0->m_40;
    if (temp_r0 != 0) {
        temp_r0->m_b7 = (u8) (temp_r0->m_b7 & 0xFE);
    }
    temp_r0_2 = arg0->m_44;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_b7 = (u8) (temp_r0_2->m_b7 & 0xFE);
    }
    temp_r0_3 = arg0->m_48;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_b7 = (u8) (temp_r0_3->m_b7 & 0xFE);
    }
    temp_r0_4 = arg0->m_6ac;
    if ((temp_r0_4 != 0) && (temp_r0_5 = temp_r0_4->m_18, (temp_r0_5 != 0))) {
        sub_DllSangoZukan_00000518(temp_r0_5, 0);
    }
    if (arg0->m_18->m_4c == 1) {
        arg0->m_698->m_0->m_c(arg0->m_698);
    }
    temp_r0_6 = arg0->m_640;
    temp_r0_6->m_b7 = (u8) (temp_r0_6->m_b7 & 0xFE);
    temp_r0_7 = (arg0->m_4 + 1);
    arg0->m_4 = (u8) (((u32) temp_r0_7 % 12U));
    return 1;
}
