//! DllFieldEventFishing:0x0000191C sub_DllFieldEventFishing_0000191C
#include "types.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000180.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000210.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_000002A8.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000300.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000388.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000390.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000398.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_000003A0.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_000003A8.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_000003B0.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_000003B8.h"
#include "DllFieldEventFishing/Unk_sub_DllFieldEventFishing_0000191C_Arg1_1C.h"
#include "DllFieldEventFishing/Unk_sub_DllFieldEventFishing_0000191C_Arg1.h"
#include "DllFieldEventFishing/Unk_sub_DllFieldEventFishing_0000191C_temp_r0.h"
#include "DllFieldEventFishing/Unk_sub_DllFieldEventFishing_0000191C_Arg0.h"
#include "DllFieldEventFishing/Unk_sub_DllFieldEventFishing_0000191C_Ret1.h"
#include "DllFieldEventFishing/Unk_sub_DllFieldEventFishing_0000191C_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
























extern "C" void sub_DllFieldEventFishing_0000191C(Unk_sub_DllFieldEventFishing_0000191C_Arg0 *arg0, Unk_sub_DllFieldEventFishing_0000191C_Arg1 *arg1) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u8 temp_r0_4;
    Unk_sub_DllFieldEventFishing_0000191C_temp_r0 *temp_r0;
    Unk_sub_DllFieldEventFishing_0000191C_temp_r0_3 *temp_r0_3;

    arg0->m_20 = arg1;
    arg0->m_24 = arg1->m_1C;
    arg0->m_28 = sub_DllFieldEventFishing_00000390(sub_DllFieldEventFishing_00000388(arg1), 0);
    arg0->m_34 = (s32) arg0->m_24->m_20;
    arg0->m_2C = (s32) arg1->m_48;
    temp_r0 = (Unk_sub_DllFieldEventFishing_0000191C_temp_r0 *)sub_DllFieldEventFishing_00000210();
    arg0->m_38 = temp_r0;
    arg0->m_3C = (s32) temp_r0->m_C;
    arg0->m_C8 = (s32) ((Unk_sub_DllFieldEventFishing_0000191C_Ret1 *)sub_DllFieldEventFishing_00000398(arg0->m_2C))->m_34;
    arg0->m_44 = 0;
    arg0->m_54 = sub_DllFieldEventFishing_000003A0(8);
    temp_r0_2 = sub_DllFieldEventFishing_000003A0(9);
    arg0->m_58 = temp_r0_2;
    var_r0 = sub_DllFieldEventFishing_00000180(0xC, temp_r0_2);
    if (var_r0 != 0) {
        var_r0 = sub_DllFieldEventFishing_000003A8(var_r0, arg0->m_58);
    }
    arg0->m_5C = var_r0;
    var_r0_2 = sub_DllFieldEventFishing_00000180(0xC, arg0->m_58);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllFieldEventFishing_000003A8(var_r0_2, arg0->m_58);
    }
    arg0->m_60 = var_r0_2;
    temp_r0_3 = (Unk_sub_DllFieldEventFishing_0000191C_temp_r0_3 *)sub_DllFieldEventFishing_000003B0(sub_DllFieldEventFishing_00000300(arg0->m_3C), 0);
    if (temp_r0_3 == 0) {
        arg0->m_DC = 0;
    } else {
        temp_r0_4 = temp_r0_3->m_1AC;
        switch (temp_r0_4) {                        /* irregular */
        case 1:
            arg0->m_DC = 1;
            break;
        case 17:
            var_r0_3 = 2;
            arg0->m_DC = var_r0_3;
            break;
        case 23:
            var_r0_3 = 3;
            { arg0->m_DC = var_r0_3; break; }
        case 21:
            sub_DllFieldEventFishing_000002A8(0, 0, 0);
            arg0->m_DC = 1;
            break;
        }
    }
    arg0->m_30 = (s32) arg0->m_24->m_184;
    sub_DllFieldEventFishing_000003B8(arg0->m_34);
    arg0->m_18 = 0;
}
