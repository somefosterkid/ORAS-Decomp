//! DllFieldDemo:0x00001C00 sub_DllFieldDemo_00001C00
#include "types.h"
#include "proto/sub_DllFieldDemo_000004E8.h"
#include "proto/sub_DllFieldDemo_00000500.h"
#include "proto/sub_DllFieldDemo_00000518.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001C00_temp_r0_3_0.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001C00_temp_r0_3.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001C00_temp_r0_0.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001C00_temp_r0.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001C00_temp_r0_2_0.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001C00_temp_r0_2.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001C00_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllFieldDemo_00000450(...);
extern "C" s32 sub_DllFieldDemo_000004F0(...);
extern "C" s32 sub_DllFieldDemo_000004F8(...);
extern "C" s32 sub_DllFieldDemo_00000508(...);
extern "C" s32 sub_DllFieldDemo_00000510(...);
extern "C" s32 sub_DllFieldDemo_00000520(...);
extern "C" s32 sub_DllFieldDemo_00000528(...);
extern "C" s32 sub_DllFieldDemo_00000530(...);
extern "C" s32 sub_DllFieldDemo_00000538(...);
extern "C" s32 sub_DllFieldDemo_00000540(...);














extern "C" void sub_DllFieldDemo_00001C00(Unk_sub_DllFieldDemo_00001C00_Arg0 *arg0) {
    Unk_sub_DllFieldDemo_00001C00_temp_r0 *temp_r0;
    Unk_sub_DllFieldDemo_00001C00_temp_r0_2 *temp_r0_2;
    Unk_sub_DllFieldDemo_00001C00_temp_r0_3 *temp_r0_3;

    sub_DllFieldDemo_00000450(arg0->m_c, 1, arg0->m_2c);
    sub_DllFieldDemo_000004E8(arg0->m_b8);
    if (arg0->m_b8 != 0) {
        sub_DllFieldDemo_000004F0(arg0->m_b8);
        _ZdlPv();
    }
    sub_DllFieldDemo_000004F8(arg0->m_c->m_38, arg0->m_30);
    temp_r0 = arg0->m_30;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_30 = 0;
    }
    sub_DllFieldDemo_00000500(arg0->m_10);
    if (arg0->m_10 != 0) {
        sub_DllFieldDemo_00000508(arg0->m_10);
        _ZdlPv();
    }
    sub_DllFieldDemo_00000510(arg0->m_c);
    sub_DllFieldDemo_00000518(arg0->m_c->m_38);
    sub_DllFieldDemo_00000520(arg0->m_c);
    sub_DllFieldDemo_00000528(arg0->m_c);
    sub_DllFieldDemo_00000530(arg0->m_b4);
    sub_DllFieldDemo_00000538(arg0->m_b4);
    temp_r0_2 = arg0->m_b4;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_b4 = 0;
    }
    sub_DllFieldDemo_00000540(arg0->m_c);
    temp_r0_3 = arg0->m_c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
}
