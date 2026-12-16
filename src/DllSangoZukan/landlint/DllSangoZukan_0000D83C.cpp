//! DllSangoZukan:0x0000D83C sub_DllSangoZukan_0000D83C
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000D83C_temp_r1.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000D83C_temp_r1_2.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000D83C_temp_r1_3.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000D83C_temp_r1_4.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000D83C_temp_r1_5.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000D83C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllSangoZukan_0000D83C(Unk_sub_DllSangoZukan_0000D83C_Arg0 *arg0) {
    s32 temp_r1_6;
    Unk_sub_DllSangoZukan_0000D83C_temp_r1 *temp_r1;
    Unk_sub_DllSangoZukan_0000D83C_temp_r1_2 *temp_r1_2;
    Unk_sub_DllSangoZukan_0000D83C_temp_r1_3 *temp_r1_3;
    Unk_sub_DllSangoZukan_0000D83C_temp_r1_4 *temp_r1_4;
    Unk_sub_DllSangoZukan_0000D83C_temp_r1_5 *temp_r1_5;

    temp_r1 = arg0->m_48;
    if (temp_r1 != 0) {
        temp_r1->m_b7 = (u8) (temp_r1->m_b7 & 0xFE);
    }
    temp_r1_2 = arg0->m_4c;
    if (temp_r1_2 != 0) {
        temp_r1_2->m_b7 = (u8) (temp_r1_2->m_b7 & 0xFE);
    }
    temp_r1_3 = arg0->m_50;
    if (temp_r1_3 != 0) {
        temp_r1_3->m_b7 = (u8) (temp_r1_3->m_b7 & 0xFE);
    }
    temp_r1_4 = arg0->m_54;
    if (temp_r1_4 != 0) {
        temp_r1_4->m_b7 = (u8) (temp_r1_4->m_b7 & 0xFE);
    }
    temp_r1_5 = arg0->m_58;
    if (temp_r1_5 != 0) {
        temp_r1_5->m_b7 = (u8) (temp_r1_5->m_b7 & 0xFE);
    }
    temp_r1_6 = (arg0->m_4 + 1);
    arg0->m_4 = (u8) (((u32) temp_r1_6 % 12U));
    return 1;
}
