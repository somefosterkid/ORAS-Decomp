//! DllSangoIntro:0x000039B4 sub_DllSangoIntro_000039B4
#include "types.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_000039B4_Arg0_8.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_000039B4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoIntro_00000430(...);
extern "C" s32 sub_DllSangoIntro_00000648(...);
extern "C" s32 sub_DllSangoIntro_00000650(...);
extern "C" s32 sub_DllSangoIntro_00000658(...);




extern "C" void sub_DllSangoIntro_000039B4(Unk_sub_DllSangoIntro_000039B4_Arg0 *arg0, s8 arg1) {
    arg0->m_1c = arg1;
    sub_DllSangoIntro_00000430(arg0->m_8->m_1c, arg1);
    sub_DllSangoIntro_00000648(arg0->m_8->m_1c, arg1);
    sub_DllSangoIntro_00000650(arg0->m_8->m_1c, arg1 ^ 1, arg1 ^ 1);
    sub_DllSangoIntro_00000658(arg0->m_8->m_1c, arg1 ^ 1);
}
