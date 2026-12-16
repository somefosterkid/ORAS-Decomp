//! DllBattle:0x00029154 sub_DllBattle_00029154
#include "types.h"
#include "proto/sub_DllBattle_000008C8.h"
#include "proto/sub_DllBattle_000008F0.h"
#include "proto/sub_DllBattle_00000200.h"
#include "proto/sub_DllBattle_000008B8.h"
#include "proto/sub_DllBattle_000008C0.h"
#include "DllBattle/Unk_sub_DllBattle_00029154_Arg0_4_0.h"
#include "DllBattle/Unk_sub_DllBattle_00029154_Arg0_4.h"
#include "DllBattle/Unk_sub_DllBattle_00029154_temp_r0_0.h"
#include "DllBattle/Unk_sub_DllBattle_00029154_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_00029154_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000190(...);
extern "C" s32 sub_DllBattle_00000208(...);
extern "C" s32 sub_DllBattle_00000210(...);
extern "C" s32 sub_DllBattle_00000800(...);
extern "C" s32 sub_DllBattle_000008A0(...);
extern "C" s32 sub_DllBattle_000648E8(...);











extern "C" void sub_DllBattle_00029154(Unk_sub_DllBattle_00029154_Arg0 *arg0) {
    s32 *temp_r0_5;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    Unk_sub_DllBattle_00029154_temp_r0 *temp_r0;

    if (arg0->m_100 != 0) {
        sub_DllBattle_00000800(arg0->m_100);
        temp_r0 = arg0->m_100;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
        arg0->m_100 = 0;
    }
    sub_DllBattle_000008F0(arg0->m_118);
    sub_DllBattle_000648E8(&arg0->m_c, arg0->m_4);
    sub_DllBattle_00000190();
    temp_r0_2 = sub_DllBattle_00000200();
    if (temp_r0_2 != 0) {
        sub_DllBattle_000008A0(sub_DllBattle_00000210(temp_r0_2, 0), 1);
        temp_r0_3 = sub_DllBattle_00000208(temp_r0_2, 0);
        sub_DllBattle_000008B8(temp_r0_3, 4, 4);
        sub_DllBattle_000008B8(temp_r0_3, 5, 5);
        sub_DllBattle_000008B8(temp_r0_3, 6, 6);
        sub_DllBattle_000008B8(temp_r0_3, 7, 7);
        sub_DllBattle_000008B8(temp_r0_3, 8, 8);
        sub_DllBattle_000008B8(temp_r0_3, 9, 9);
        temp_r0_4 = sub_DllBattle_00000208(temp_r0_2, 1);
        sub_DllBattle_000008B8(temp_r0_4, 4, 4);
        sub_DllBattle_000008B8(temp_r0_4, 5, 5);
        sub_DllBattle_000008B8(temp_r0_4, 6, 6);
        sub_DllBattle_000008B8(temp_r0_4, 7, 7);
        sub_DllBattle_000008B8(temp_r0_4, 8, 8);
        sub_DllBattle_000008B8(temp_r0_4, 9, 9);
        temp_r0_5 = arg0->m_4->m_0->m_3c(arg0->m_4);
        if (temp_r0_5 != 0) {
            temp_r4 = *temp_r0_5 + 0x14C00 + 0x368;
            temp_r6 = sub_DllBattle_00000208(temp_r0_2, 1);
            temp_r5 = sub_DllBattle_00000208(temp_r0_2, 0);
            sub_DllBattle_000008C8(temp_r4, sub_DllBattle_000008C0(temp_r4), temp_r5, temp_r6);
        }
    }
}
