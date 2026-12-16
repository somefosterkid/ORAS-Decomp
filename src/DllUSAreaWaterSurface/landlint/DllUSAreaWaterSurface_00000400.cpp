//! DllUSAreaWaterSurface:0x00000400 sub_DllUSAreaWaterSurface_00000400
#include "types.h"
#include "DllUSAreaWaterSurface/Unk_sub_DllUSAreaWaterSurface_00000400_temp_r0_0.h"
#include "DllUSAreaWaterSurface/Unk_sub_DllUSAreaWaterSurface_00000400_temp_r0.h"
#include "DllUSAreaWaterSurface/Unk_sub_DllUSAreaWaterSurface_00000400_Arg0.h"
#include "DllUSAreaWaterSurface/Unk_sub_DllUSAreaWaterSurface_00000400_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllUSAreaWaterSurface_00000188(...);
extern "C" s32 sub_DllUSAreaWaterSurface_00000190(...);
extern "C" s32 sub_DllUSAreaWaterSurface_00000198(...);
extern "C" s32 sub_DllUSAreaWaterSurface_000001A0(...);
extern "C" s32 sub_DllUSAreaWaterSurface_000001A8(...);





extern "C" void sub_DllUSAreaWaterSurface_00000400(Unk_sub_DllUSAreaWaterSurface_00000400_Arg0 *arg0) {
    Unk_sub_DllUSAreaWaterSurface_00000400_temp_r0 *temp_r0;

    if (arg0->m_10 != 0) {
        sub_DllUSAreaWaterSurface_00000190(((Unk_sub_DllUSAreaWaterSurface_00000400_Ret1 *)sub_DllUSAreaWaterSurface_00000188(arg0->m_8))->m_34, arg0->m_34);
        temp_r0 = arg0->m_34;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
            arg0->m_34 = 0;
        }
        sub_DllUSAreaWaterSurface_00000198(&arg0->m_18);
        if (arg0->m_c != 0) {
            sub_DllUSAreaWaterSurface_000001A0(arg0->m_c);
            sub_DllUSAreaWaterSurface_000001A8();
        }
    }
}
