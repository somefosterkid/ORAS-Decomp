//! DllField:0x0001FB1C sub_DllField_0001FB1C
#include "types.h"
#include "DllField/Unk_DllField_Obj_0001BBCC.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_SlotWork.h"
#include "DllField/sub_DllField_000011B0.h"
#include "DllField/sub_DllField_00001268.h"
#include "DllField/sub_DllField_00001270.h"
#include "DllField/sub_DllField_00001278.h"
#include "DllField/sub_DllField_00001288.h"
#include "DllField/sub_DllField_00001290.h"
#include "DllField/sub_DllField_00001298.h"
#include "DllField/sub_DllField_00001258.h"
#include "DllField/sub_DllField_0001FC9C.h"

extern "C" void sub_DllField_0001FB1C(Unk_DllField_Obj_0001FB1C *self)
{
    s32 iVar1;
    FieldAnimTarget *uVar2;
    u32 uVar3;
    if (self->m_22 == 0) {
        self->m_22 = 1;
        u32 handle = sub_DllField_00001268(self->m_0, self->m_8, self->m_24, 1, 0);
        self->m_14 = handle;
        sub_DllField_00001270(self->m_0, handle, 0x10000);
        uVar2 = sub_DllField_00001278(self->m_0, self->m_14, 3, data_DllField_000F2B04, 3, 3, data_DllField_00141F88, 0, 1, 0);
        self->m_18 = uVar2;
        sub_DllField_00001280(uVar2, 0);
        sub_DllField_00001288(self->m_18, 0);
        sub_DllField_00001290(self->m_18, 0);
        sub_DllField_00001298(self->m_18, self->m_c, self->m_10);
        return;
    }
    if ((self->m_21 != 0) && (iVar1 = sub_DllField_000011B0(self->m_18), iVar1 == 0)) {
        sub_DllField_0001FC9C(self);
    }
    iVar1 = sub_DllField_000011B0(self->m_18);
    if (iVar1 != 0) {
        iVar1 = sub_DllField_00001258(self->m_18, 1);
        if (!(iVar1 == 0)) {
            iVar1 = sub_DllField_00001260(self->m_18, 1);
        } else {
            iVar1 = sub_DllField_00001258(self->m_18, 0);
            uVar2 = self->m_18;
            if (iVar1 == 0) {
                iVar1 = sub_DllField_00001258(uVar2, 2);
                if (iVar1 == 0) {
                    sub_DllField_00001280(self->m_18, 0);
                    return;
                }
                uVar2 = self->m_18;
                uVar3 = 2;
                iVar1 = sub_DllField_00001260(uVar2, uVar3);
            } else {
                uVar3 = 0;
                iVar1 = sub_DllField_00001260(uVar2, uVar3);
            }
        }
        if (iVar1 != 0) {
            sub_DllField_00001280(self->m_18, 0);
            return;
        }
    }
}
