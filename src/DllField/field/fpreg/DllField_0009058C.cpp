//@flags: fpreg
//! DllField:0x0009058C sub_DllField_0009058C
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_00000A38.h"
#include "DllField/sub_DllField_00000328.h"

extern "C" void sub_DllField_0009058C(FieldMoveCtrl *arg0) {
    s8 temp_r1;
    u16 *temp_r0_2;
    int temp_r0;
    temp_r0 = arg0->m_14;
    temp_r1 = arg0->m_7E8;
    switch (temp_r0) {
    default:
        if (temp_r0 == 0x11 || temp_r0 == 7) break;
        if (temp_r0 < 7) {
            if (temp_r0 == 0 || temp_r0 == 6) break;
        } else {
            if (temp_r0 == 8 || temp_r0 == 0xE) break;
        }
        if (!(temp_r1 == 0)) {
            arg0->m_7E8 = 0;
        }
        return;
    case 0xD:
    case 3:
        break;
    }
    if (!(temp_r1 == 0)) {
        temp_r0_2 = sub_DllField_00000A38(arg0->m_34->m_60->m_1C->m_0->m_eventFlags, 0x4011);
        if (!((u32) ((u16) (*temp_r0_2)) >= 0xFFFFU)) {
            *temp_r0_2 = ((u16) (*temp_r0_2)) + 1;
        }
        sub_DllField_00000328(0xA0021, 0, -1, 0);
        arg0->m_7E8 = 0;
        return;
    }
    return;
}
