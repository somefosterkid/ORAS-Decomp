//! 0x00410760 sub_main_00410760
#include "types.h"
#include "main/sub_main_0040AF2C.h"
#include "main/sub_main_0040B2D8.h"
#include "main/sub_main_00411080.h"
#include "main/Unk_sub_main_00410760_Arg0.h"
#include "main/Unk_sub_main_00410760_temp_r0_2.h"
#include "main/Unk_sub_main_00410760_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" s32 sub_main_00410760(Unk_sub_main_00410760_Arg0 *arg0) {
    Unk_sub_main_00410760_temp_r0 *temp_r0;
    Unk_sub_main_00410760_temp_r0_2 *temp_r0_2;

    arg0->m_0 = 0;
    arg0->m_4 = 2;
    arg0->m_8 = 0;
    arg0->m_c = 0;
    arg0->m_10.m_0 = 0;
    arg0->m_10.m_4 = 0;
    temp_r0_2 = (Unk_sub_main_00410760_temp_r0_2 *)((u8 *) (sub_main_00411080(&arg0->m_18) - 0x18));
    temp_r0_2->m_20.m_0 = 0;
    temp_r0_2->m_20.m_4 = 0;
    temp_r0_2->m_28 = 0;
    temp_r0 = (Unk_sub_main_00410760_temp_r0 *)((u8 *) (sub_main_0040B2D8(&temp_r0_2->m_2c) - 0x2C));
    temp_r0->m_34.m_0 = 0;
    temp_r0->m_34.m_4 = 0;
    temp_r0->m_3c = 0;
    return sub_main_0040AF2C(&temp_r0->m_40) - 0x40;
}
