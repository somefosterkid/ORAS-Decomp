//! DllSangoZukan:0x0000BEA0 sub_DllSangoZukan_0000BEA0
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000BEA0_temp_r0_0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000BEA0_temp_r0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000BEA0_Arg0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000BEA0_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoZukan_000001A0(s32, float);
extern "C" s32 sub_DllSangoZukan_000007A0(...);
extern "C" u8 *sub_DllSangoZukan_00016268(...);



extern "C" void sub_DllSangoZukan_0000BEA0(Unk_sub_DllSangoZukan_0000BEA0_Arg0 *arg0) {
    s32 temp_r0_2;
    Unk_sub_DllSangoZukan_0000BEA0_temp_r0 *temp_r0;
    Unk_sub_DllSangoZukan_0000BEA0_temp_r0_3 *temp_r0_3;

    arg0->m_37 = 0;
    if ((arg0->m_36 != 0) && (arg0->m_34 != 0)) {
        if ((arg0->m_38 != 0) && (arg0->m_35 != 0)) {
            arg0->m_37 = 1;
        }
    }
    temp_r0 = arg0->m_24;
    arg0->m_36 = 0U;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_8(temp_r0);
    }
    temp_r0_2 = arg0->m_38;
    if (temp_r0_2 != 0) {
        sub_DllSangoZukan_000007A0(temp_r0_2, arg0->m_3c, 0);
        temp_r0_3 = (Unk_sub_DllSangoZukan_0000BEA0_temp_r0_3 *)sub_DllSangoZukan_00016268(arg0);
        if (temp_r0_3 != 0) {
            sub_DllSangoZukan_000001A0(temp_r0_3->m_1d4, temp_r0_3->m_22c);
        }
    }
}
