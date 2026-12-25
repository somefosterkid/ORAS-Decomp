//! DllField:0x00024C18 sub_DllField_00024C18
#include "types.h"
#include "DllField/Unk_DllField_00024140.h"
#include "DllField/FieldTrainerEye.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/sub_DllField_00000CA8.h"
#include "DllField/sub_DllField_00000D60.h"
#include "DllField/sub_DllField_00001658.h"

extern "C" u32 sub_DllField_00024C18(Unk_DllField_00024140_Field *self, FieldMoveActor *param_2, u32 param_3)
{
    u32 param_3_c = param_3;
    u8 cVar1;
    s32 bVar2;
    FieldMoveCtrl *ctrl;
    FieldMoveQuery UStack_c0;
    FieldMoveQuery UStack_88;
    FieldMoveQuery UStack_50;
    u32 uStack_18;
    ctrl = self->m_164;
    sub_DllField_00090314(&UStack_c0, self->m_10c->m_7C, self->m_10c);
    if (!((ctrl->m_24 == 2) && ((cVar1 = ctrl->m_14, cVar1 == 0xe || ((cVar1 == 0xf || cVar1 == 0x10) || cVar1 == 0x11))))) {
    } else {
        s32 iVar3 = sub_DllField_00000DF0(ctrl->m_C);
        if (iVar3 == 0) {
            return 0;
        }
        sub_DllField_0008F6EC(&UStack_50, self->m_10c->m_7C, self->m_10c);
        sub_DllField_00000DC0(param_2, &UStack_50);
        sub_DllField_0008F630(&UStack_50, &UStack_c0);
        bVar2 = sub_DllField_0008B6DC(&UStack_c0);
        if (bVar2 != 1) {
            sub_DllField_0008F6EC(&UStack_88, self->m_10c->m_7C, self->m_10c);
            sub_DllField_00000CA8(param_2, param_3_c, &UStack_88, 1);
            sub_DllField_0008F630(&UStack_88, &UStack_c0);
            bVar2 = sub_DllField_0008B6DC(&UStack_c0);
            if (bVar2 != 1) {
                sub_DllField_00000D60(param_2, &UStack_88, &uStack_18);
                if (!sub_DllField_00001658(uStack_18)) {
                    return 0;
                }
                return 1;
            }
        }
    }
    return 0;
}
