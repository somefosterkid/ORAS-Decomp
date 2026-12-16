//! DllSangoIntro:0x0000156C sub_DllSangoIntro_0000156C
#include "types.h"
#include "proto/sub_DllSangoIntro_00000340.h"
#include "proto/sub_DllSangoIntro_00000360.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_0000156C_temp_r0_3_0.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_0000156C_temp_r0_3.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_0000156C_temp_r0_0.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_0000156C_temp_r0.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_0000156C_temp_r0_2_0.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_0000156C_temp_r0_2.h"
#include "DllSangoIntro/Unk_sub_DllSangoIntro_0000156C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllSangoIntro_000002B8(...);
extern "C" s32 sub_DllSangoIntro_00000338(...);
extern "C" s32 sub_DllSangoIntro_00000348(...);
extern "C" s32 sub_DllSangoIntro_00000358(...);
extern "C" s32 sub_DllSangoIntro_00000368(...);
extern "C" s32 sub_DllSangoIntro_00000370(...);
extern "C" s32 sub_DllSangoIntro_00000378(...);
extern "C" s32 sub_DllSangoIntro_00000380(...);
extern "C" s32 sub_DllSangoIntro_00000388(...);












extern "C" void sub_DllSangoIntro_0000156C(Unk_sub_DllSangoIntro_0000156C_Arg0 *arg0) {
    Unk_sub_DllSangoIntro_0000156C_temp_r0 *temp_r0;
    Unk_sub_DllSangoIntro_0000156C_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSangoIntro_0000156C_temp_r0_3 *temp_r0_3;

    sub_DllSangoIntro_000002B8(arg0->m_c, 1, arg0->m_2c);
    sub_DllSangoIntro_00000338(arg0->m_c->m_38, arg0->m_30);
    temp_r0 = arg0->m_30;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_30 = 0;
    }
    sub_DllSangoIntro_00000340(arg0->m_10);
    if (arg0->m_10 != 0) {
        sub_DllSangoIntro_00000348(arg0->m_10);
        _ZdlPv();
    }
    sub_DllSangoIntro_00000358(arg0->m_c);
    sub_DllSangoIntro_00000360(arg0->m_c->m_38);
    sub_DllSangoIntro_00000368(arg0->m_c);
    sub_DllSangoIntro_00000370(arg0->m_c);
    sub_DllSangoIntro_00000378(arg0->m_b4);
    sub_DllSangoIntro_00000380(arg0->m_b4);
    temp_r0_2 = arg0->m_b4;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_b4 = 0;
    }
    sub_DllSangoIntro_00000388(arg0->m_c);
    temp_r0_3 = arg0->m_c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
}
