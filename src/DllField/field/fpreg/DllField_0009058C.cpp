//@flags: fpreg
//! DllField:0x0009058C sub_DllField_0009058C
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_00000A38.h"
#include "DllField/sub_DllField_00000328.h"

extern "C" void sub_DllField_0009058C(FieldMoveCtrl *fieldMoveCtrl) {
    s8 value;
    u16 *ptr;
    int value2;
    value2 = fieldMoveCtrl->m_14;
    value = fieldMoveCtrl->m_7E8;
    switch (value2) {
    default:
        if (value2 == 0x11 || value2 == 7) break;
        if (value2 < 7) {
            if (value2 == 0 || value2 == 6) break;
        } else {
            if (value2 == 8 || value2 == 0xE) break;
        }
        if (!(value == 0)) {
            fieldMoveCtrl->m_7E8 = 0;
        }
        return;
    case 0xD:
    case 3:
        break;
    }
    if (!(value == 0)) {
        ptr = sub_DllField_00000A38(fieldMoveCtrl->m_34->m_60->m_1C->m_0->m_eventFlags, 0x4011);
        if (!((u32) ((u16) (*ptr)) >= 0xFFFFU)) {
            *ptr = ((u16) (*ptr)) + 1;
        }
        sub_DllField_00000328(0xA0021, 0, -1, 0);
        fieldMoveCtrl->m_7E8 = 0;
        return;
    }
    return;
}
