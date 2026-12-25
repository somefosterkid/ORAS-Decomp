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

static __forceinline void Step1(Unk_DllPssRuleSelectVtable_000032E8 *object, s32 value, s32 value2) {
    if (object->m_78->m_0 == 4) {
        value = 1;
    } else {
        value = 0;
    }
    s32 flag = value ^ 1;
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(object), 1, 0x65, flag);
    if (object->m_78->m_0 == 4) {
        value2 = 1;
    } else {
        value2 = 0;
    }
    sub_DllPssRuleSelect_00000238(sub_DllPssRuleSelect_00000230(object), 1, 0x67, value2);
}
extern "C" void sub_DllPssRuleSelect_00000994(Unk_DllPssRuleSelectVtable_000032E8 *object) {
    Unk_DllPssRuleSelectVtable_000032E8 * object2 = object;  // needed for the match
    s32 value3;
    s32 value4;
    s32 value;
    s32 value2;
    sub_DllPssRuleSelect_000001C8(object2, 1, 6, 0x4D);
    sub_DllPssRuleSelect_000001C8(object2, 1, 2, 0x4E);
    sub_DllPssRuleSelect_000001C8(object2, 1, 8, 0x51);
    sub_DllPssRuleSelect_000001C8(object2, 1, 0xC, 0x57);
    sub_DllPssRuleSelect_000001C8(object2, 1, 0x10, 0x5E);
    sub_DllPssRuleSelect_000001C8(object2, 1, 0x2A, 0x4E);
    sub_DllPssRuleSelect_000001C8(object2, 1, 0x31, 0x57);
    sub_DllPssRuleSelect_000001C8(object2, 1, 0x38, 0x5E);
    if (object2->m_78->m_0 == 4) {
        value4 = 0x50;
    } else {
        value4 = 0x4F;
    }
    sub_DllPssRuleSelect_000001C8(object2, 1, 4, value4);
    sub_DllPssRuleSelect_000001C8(object2, 1, 0x2C, value4);
    Step1(object, value, value2);
    sub_DllPssRuleSelect_0000183C(object2);
    sub_DllPssRuleSelect_00001764(object2);
    Unk_DllPssRuleSelectVtable_000032E8 * object3 = object2;  // needed for the match
    if (object2->m_78->m_2 != 0) {
        value3 = 0x5C;
    } else {
        value3 = 0x5D;
    }
    sub_DllPssRuleSelect_000001C8(object3, 1, 0x61, value3);
    sub_DllPssRuleSelect_00000240(object2->m_80);
    sub_DllPssRuleSelect_000001B8(object2->m_80, sizeof(*object2->m_80));
}
