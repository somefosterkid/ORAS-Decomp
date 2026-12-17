//! DllUSAreaWaterSurface:0x000006F0 sub_DllUSAreaWaterSurface_000006F0
#include "types.h"
#include "DllUSAreaWaterSurface/sub_DllUSAreaWaterSurface_00000210.h"
#include "DllUSAreaWaterSurface/Unk_sub_DllUSAreaWaterSurface_000006F0_Arg1_0.h"
#include "DllUSAreaWaterSurface/Unk_sub_DllUSAreaWaterSurface_000006F0_Arg1.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllUSAreaWaterSurface_000006F0(s32 unused, Unk_sub_DllUSAreaWaterSurface_000006F0_Arg1 *arg1, s32 arg2, f32 arg_s0) {
    Vec4 sp0;
    u32 temp_r0;
    u32 var_r4;

    temp_r0 = sub_DllUSAreaWaterSurface_00000210(arg1);
    for (var_r4 = 0; var_r4 < temp_r0; var_r4 = var_r4 + 1) {
            sp0.x = 0.0f;
            sp0.y = 0.0f;
            sp0.z = 0.0f;
            sp0.w = 1.0f;
            arg1->m_0->m_54((u8 **)arg1, var_r4, arg2, &sp0.x);
            sp0.w = arg_s0;
            arg1->m_0->m_50((u8 **)arg1, var_r4, arg2, &sp0.x);
    }
}
