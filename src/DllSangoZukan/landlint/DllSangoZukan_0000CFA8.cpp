//! DllSangoZukan:0x0000CFA8 sub_DllSangoZukan_0000CFA8
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000320.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000330.h"
#include "DllSangoZukan/sub_DllSangoZukan_000197A0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000CFA8_Arg0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000CFA8_temp_r0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000CFA8_temp_r0_2.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000CFA8_temp_r0_3.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000CFA8_temp_r0_4.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000CFA8_temp_r0_5.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000CFA8_temp_r0_6.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern "C" void sub_DllSangoZukan_0000CFA8(Unk_sub_DllSangoZukan_0000CFA8_Arg0 *arg0) {
    Unk_sub_DllSangoZukan_0000CFA8_temp_r0 *temp_r0;
    Unk_sub_DllSangoZukan_0000CFA8_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSangoZukan_0000CFA8_temp_r0_3 *temp_r0_3;
    Unk_sub_DllSangoZukan_0000CFA8_temp_r0_4 *temp_r0_4;
    Unk_sub_DllSangoZukan_0000CFA8_temp_r0_5 *temp_r0_5;
    Unk_sub_DllSangoZukan_0000CFA8_temp_r0_6 *temp_r0_6;

    arg0->m_68 = 0;
    arg0->m_67 = 0;
    temp_r0 = (Unk_sub_DllSangoZukan_0000CFA8_temp_r0 *)sub_DllSangoZukan_000002E0(arg0->m_34, 0x29);
    temp_r0->m_b7 = (u8) ((temp_r0->m_b7 & 0xFE) | 1);
    temp_r0_2 = (Unk_sub_DllSangoZukan_0000CFA8_temp_r0_2 *)sub_DllSangoZukan_000002E0(arg0->m_34, 0x53);
    temp_r0_2->m_b7 = (u8) (temp_r0_2->m_b7 & 0xFE);
    temp_r0_3 = (Unk_sub_DllSangoZukan_0000CFA8_temp_r0_3 *)sub_DllSangoZukan_000002E0(arg0->m_34, 0x2A);
    temp_r0_3->m_b7 = (u8) (temp_r0_3->m_b7 & 0xFE);
    temp_r0_4 = (Unk_sub_DllSangoZukan_0000CFA8_temp_r0_4 *)sub_DllSangoZukan_000002E0(arg0->m_34, 0x82);
    temp_r0_4->m_b7 = (u8) (temp_r0_4->m_b7 & 0xFE);
    temp_r0_5 = (Unk_sub_DllSangoZukan_0000CFA8_temp_r0_5 *)sub_DllSangoZukan_000002E0(arg0->m_34, 0x8C);
    temp_r0_5->m_b7 = (u8) (temp_r0_5->m_b7 & 0xFE);
    sub_DllSangoZukan_00000320(arg0->m_34, 1, 0);
    sub_DllSangoZukan_00000330(arg0->m_34, 1, 1);
    sub_DllSangoZukan_00000320(arg0->m_34, 0, 0);
    sub_DllSangoZukan_00000330(arg0->m_34, 0, 1);
    sub_DllSangoZukan_000197A0(arg0, 0);
    temp_r0_6 = (Unk_sub_DllSangoZukan_0000CFA8_temp_r0_6 *)sub_DllSangoZukan_000002E0(arg0->m_34, 0x8B);
    temp_r0_6->m_b7 = (u8) (temp_r0_6->m_b7 & 0xFE);
}
