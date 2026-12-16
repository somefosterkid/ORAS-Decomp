//! DllSangoZukan:0x00003004 sub_DllSangoZukan_00003004
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_00002534.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00003004_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllSangoZukan_000031EC(void *a0);


//! DllSangoZukan:0x00003004 sub_DllSangoZukan_00003004
extern "C" s32 sub_DllSangoZukan_00003004(Unk_sub_DllSangoZukan_00003004_Arg0 *arg0, s32 af_p1, s32 af_p2) {
    Unk_sub_DllSangoZukan_00003004_Arg0 *arg0_c33 = arg0;
    s32 temp_r0;

    sub_DllSangoZukan_00002534(arg0, af_p1, af_p2);
    sub_DllSangoZukan_000031EC(arg0_c33);
    arg0_c33->m_34 = 2;
    Unk_sub_DllSangoZukan_00003004_Arg0 *a_75 = arg0_c33;
    a_75->m_38 = 0;
    arg0_c33->m_3c = 0;
    temp_r0 = (arg0_c33->m_4 + 1);
    arg0_c33->m_4 = (u8) (((u32) temp_r0 % 12U));
    return 0;
}
