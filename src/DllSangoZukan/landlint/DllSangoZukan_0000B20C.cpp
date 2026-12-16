//! DllSangoZukan:0x0000B20C sub_DllSangoZukan_0000B20C
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000708.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000710.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B20C_temp_r0_0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B20C_temp_r0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B20C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_DllSangoZukan_0000B20C(Unk_sub_DllSangoZukan_0000B20C_Arg0 *arg0) {
    s32 temp_r0_2;
    Unk_sub_DllSangoZukan_0000B20C_temp_r0 *temp_r0;

    sub_DllSangoZukan_00000708(arg0->m_20);
    sub_DllSangoZukan_00000710(arg0->m_20);
    temp_r0 = arg0->m_20;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_20 = 0;
    }
    temp_r0_2 = (arg0->m_4 + 1);
    arg0->m_4 = (u8) (((u32) temp_r0_2 % 12U));
    return 0;
}
