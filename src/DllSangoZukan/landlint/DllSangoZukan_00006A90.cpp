//! DllSangoZukan:0x00006A90 sub_DllSangoZukan_00006A90
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00006A90_temp_r0_0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00006A90_temp_r0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00006A90_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoZukan_0000490C(...);

extern "C" void sub_DllSangoZukan_00006A90(Unk_sub_DllSangoZukan_00006A90_Arg0 *arg0) {
    Unk_sub_DllSangoZukan_00006A90_temp_r0 *temp_r0;

    temp_r0 = arg0->m_DF4;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_8(temp_r0);
    }
    if (arg0->m_4 == 5) {
        sub_DllSangoZukan_0000490C(arg0);
    }
}
