//! DllPssRuleSelect:0x00000994 sub_DllPssRuleSelect_00000994
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8_78.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000001B8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000001C8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000230.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000238.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000240.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_0000183C.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00001764.h"

static __forceinline void Step1(Unk_DllPssRuleSelectVtable_000032E8 *arg0, s32 var_r0, s32 var_r6) {
    if (arg0->m_78->m_0 == 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    {
        s32 flag = var_r0 ^ 1;
        sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x65, flag);
    }
    if (arg0->m_78->m_0 == 4) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(arg0), 1, 0x67, var_r6);
}
extern "C" void sub_DllPssRuleSelect_00000994(Unk_DllPssRuleSelectVtable_000032E8 *arg0) {
    Unk_DllPssRuleSelectVtable_000032E8 * arg0_self = arg0;
    s32 var_r3;
    s32 var_r5;
    s32 var_r0;
    s32 var_r6;
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 6, 0x4D);
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 2, 0x4E);
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 8, 0x51);
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 0xC, 0x57);
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 0x10, 0x5E);
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 0x2A, 0x4E);
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 0x31, 0x57);
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 0x38, 0x5E);
    if (arg0_self->m_78->m_0 == 4) {
        var_r5 = 0x50;
    } else {
        var_r5 = 0x4F;
    }
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 4, var_r5);
    sub_DllPssRuleSelect_000001C8(arg0_self, 1, 0x2C, var_r5);
    Step1(arg0, var_r0, var_r6);
    sub_DllPssRuleSelect_0000183C(arg0_self);
    sub_DllPssRuleSelect_00001764(arg0_self);
    Unk_DllPssRuleSelectVtable_000032E8 * arg1_0 = arg0_self;
    if (arg0_self->m_78->m_2 != 0) {
        var_r3 = 0x5C;
    } else {
        var_r3 = 0x5D;
    }
    const s32 &k = 1;
    const s32 &k_2 = 0x61;
    sub_DllPssRuleSelect_000001C8(arg1_0, k, k_2, var_r3);
    sub_DllPssRuleSelect_00000240(arg0_self->m_80);
    sub_DllPssRuleSelect_000001B8(arg0_self->m_80, sizeof(*arg0_self->m_80));
}
