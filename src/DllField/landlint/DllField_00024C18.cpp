//! DllField:0x00024C18 sub_DllField_00024C18
#include "types.h"
#include "DllField/Unk_DllField_00024140.h"
#include "DllField/FieldTrainerEye.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/sub_DllField_00000CA8.h"
#include "DllField/sub_DllField_00000D60.h"
#include "DllField/sub_DllField_00001658.h"

extern "C" u32 sub_DllField_00024C18(Unk_DllField_00024140_Field *self, FieldMoveActor *actor, u32 value)
{
    u32 value2 = value;  // needed for the match
    u8 value3;
    s32 value4;
    FieldMoveCtrl *ctrl;
    FieldMoveQuery UStack;
    FieldMoveQuery UStack_88;
    FieldMoveQuery UStack_50;
    u32 value5;
    ctrl = self->m_164;
    sub_DllField_00090314(&UStack, self->m_10c->m_7C, self->m_10c);
    if (!((ctrl->m_24 == 2) && ((value3 = ctrl->m_14, value3 == 0xe || ((value3 == 0xf || value3 == 0x10) || value3 == 0x11))))) {
    } else {
        if ((sub_DllField_00000DF0(ctrl->m_C)) == 0) {
            return 0;
        }
        sub_DllField_0008F6EC(&UStack_50, self->m_10c->m_7C, self->m_10c);
        sub_DllField_00000DC0(actor, &UStack_50);
        sub_DllField_0008F630(&UStack_50, &UStack);
        value4 = sub_DllField_0008B6DC(&UStack);
        if (value4 != 1) {
            sub_DllField_0008F6EC(&UStack_88, self->m_10c->m_7C, self->m_10c);
            sub_DllField_00000CA8(actor, value2, &UStack_88, 1);
            sub_DllField_0008F630(&UStack_88, &UStack);
            value4 = sub_DllField_0008B6DC(&UStack);
            if (value4 != 1) {
                sub_DllField_00000D60(actor, &UStack_88, &value5);
                if (!sub_DllField_00001658(value5)) {
                    return 0;
                }
                return 1;
            }
        }
    }
    return 0;
}
