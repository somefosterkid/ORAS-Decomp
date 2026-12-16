//! DllSangoZukan:0x000175F8 sub_DllSangoZukan_000175F8
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000175F8_temp_r0_3_0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000175F8_temp_r0_3.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000175F8_temp_r0_2_0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000175F8_temp_r0_2.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000175F8_temp_r0_0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000175F8_temp_r0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000175F8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoZukan_00000BD0(...);

extern "C" void sub_DllSangoZukan_000175F8(Unk_sub_DllSangoZukan_000175F8_Arg0 *arg0) {
    Unk_sub_DllSangoZukan_000175F8_temp_r0 *temp_r0;
    Unk_sub_DllSangoZukan_000175F8_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSangoZukan_000175F8_temp_r0_3 *temp_r0_3;

    temp_r0 = arg0->m_C;
    arg0->m_10 = 0;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_18(temp_r0);
        arg0->m_C = 0;
    }
    temp_r0_2 = arg0->m_8;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_8 = 0;
    }
    if (arg0->m_4 != 0) {
        sub_DllSangoZukan_00000BD0();
        temp_r0_3 = arg0->m_4;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
            arg0->m_4 = 0;
        }
    }
}
