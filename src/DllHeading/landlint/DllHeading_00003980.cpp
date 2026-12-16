//! DllHeading:0x00003980 sub_DllHeading_00003980
#include "types.h"
#include "DllHeading/Unk_sub_DllHeading_00003980_temp_r0_2_0.h"
#include "DllHeading/Unk_sub_DllHeading_00003980_temp_r0_2.h"
#include "DllHeading/Unk_sub_DllHeading_00003980_temp_r0_3_0.h"
#include "DllHeading/Unk_sub_DllHeading_00003980_temp_r0_3.h"
#include "DllHeading/Unk_sub_DllHeading_00003980_temp_r0_0.h"
#include "DllHeading/Unk_sub_DllHeading_00003980_temp_r0.h"
#include "DllHeading/Unk_sub_DllHeading_00003980_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllHeading_000002C8(...);
extern "C" s32 sub_DllHeading_000004F0(...);
extern "C" s32 sub_DllHeading_000004F8(...);
extern "C" s32 sub_DllHeading_00000500(...);
extern "C" s32 sub_DllHeading_00000508(...);
extern "C" s32 sub_DllHeading_00000510(...);
extern "C" s32 sub_DllHeading_00000518(...);








extern "C" Unk_sub_DllHeading_00003980_Arg0 *sub_DllHeading_00003980(Unk_sub_DllHeading_00003980_Arg0 *arg0) {
    Unk_sub_DllHeading_00003980_temp_r0 *temp_r0;
    Unk_sub_DllHeading_00003980_temp_r0_2 *temp_r0_2;
    Unk_sub_DllHeading_00003980_temp_r0_3 *temp_r0_3;

    if (arg0->m_48 != 0) {
        sub_DllHeading_000004F0(arg0->m_48);
        _ZdlPv();
    }
    temp_r0 = arg0->m_44;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
    }
    if (arg0->m_1c != 0) {
        sub_DllHeading_000004F8(arg0->m_1c);
        _ZdlPv();
    }
    if (arg0->m_18 != 0) {
        sub_DllHeading_00000500(arg0->m_18);
        _ZdlPv();
    }
    if (arg0->m_14 != 0) {
        sub_DllHeading_00000508();
        _ZdlPv();
    }
    s32 afret0 = sub_DllHeading_000002C8(arg0->m_10);
    s32 afret1 = sub_DllHeading_00000510(afret0);
    sub_DllHeading_00000518(afret1);
    temp_r0_2 = arg0->m_8;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_8 = 0;
    }
    temp_r0_3 = arg0->m_c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_c = 0;
    }
    return arg0;
}
