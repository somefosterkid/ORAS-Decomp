//! DllKawaigari:0x00043B9C sub_DllKawaigari_00043B9C
#include "types.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_5_0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_5.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_4_0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_4.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_2_0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_2.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_3_0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_3.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0_0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_temp_r0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043B9C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllKawaigari_00000310(...);
extern "C" s32 sub_DllKawaigari_00000D98(...);
extern "C" s32 sub_DllKawaigari_00000DA0(...);
extern "C" s32 sub_DllKawaigari_00000DA8(...);
extern "C" s32 sub_DllKawaigari_00000DB0(...);






extern "C" Unk_sub_DllKawaigari_00043B9C_Arg0 *sub_DllKawaigari_00043B9C(Unk_sub_DllKawaigari_00043B9C_Arg0 *arg0) {
    Unk_sub_DllKawaigari_00043B9C_temp_r0 *temp_r0;
    Unk_sub_DllKawaigari_00043B9C_temp_r0_2 *temp_r0_2;
    Unk_sub_DllKawaigari_00043B9C_temp_r0_3 *temp_r0_3;
    Unk_sub_DllKawaigari_00043B9C_temp_r0_4 *temp_r0_4;
    Unk_sub_DllKawaigari_00043B9C_temp_r0_5 *temp_r0_5;

    temp_r0 = arg0->m_9c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_9c = 0;
    }
    temp_r0_2 = arg0->m_48;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
    }
    temp_r0_3 = arg0->m_7c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
    sub_DllKawaigari_00000310(arg0->m_38);
    if (arg0->m_30 != 0) {
        sub_DllKawaigari_00000D98(arg0->m_30);
        _ZdlPv();
    }
    if (arg0->m_34 != 0) {
        sub_DllKawaigari_00000D98(arg0->m_34);
        _ZdlPv();
    }
    if (arg0->m_24 != 0) {
        sub_DllKawaigari_00000DA0(arg0->m_24);
        _ZdlPv();
    }
    if (arg0->m_20 != 0) {
        sub_DllKawaigari_00000DA8(arg0->m_20);
        _ZdlPv();
    }
    if (arg0->m_44 != 0) {
        sub_DllKawaigari_00000DB0(arg0->m_44);
        _ZdlPv();
    }
    temp_r0_4 = arg0->m_40;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
    }
    temp_r0_5 = arg0->m_3c;
    if (temp_r0_5 != 0) {
        temp_r0_5->m_0->m_4(temp_r0_5);
    }
    return arg0;
}
