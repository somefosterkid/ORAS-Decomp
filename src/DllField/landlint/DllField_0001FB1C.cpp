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
    s32 value;
    FieldAnimTarget *layout;
    u32 value2;
    if (self->m_22 == 0) {
        self->m_22 = 1;
        u32 handle = sub_DllField_00001268(self->m_0, self->m_8, self->m_24, 1, 0);
        self->m_14 = handle;
        sub_DllField_00001270(self->m_0, handle, 0x10000);
        layout = sub_DllField_00001278(self->m_0, self->m_14, 3, data_DllField_000F2B04, 3, 3, data_DllField_00141F88, 0, 1, 0);
        self->m_18 = layout;
        sub_DllField_00001280(layout, 0);
        sub_DllField_00001288(self->m_18, 0);
        sub_DllField_00001290(self->m_18, 0);
        sub_DllField_00001298(self->m_18, self->m_c, self->m_10);
        return;
    }
    if ((self->m_21 != 0) && (value = sub_DllField_000011B0(self->m_18), value == 0)) {
        sub_DllField_0001FC9C(self);
    }
    value = sub_DllField_000011B0(self->m_18);
    if (value != 0) {
        value = sub_DllField_00001258(self->m_18, 1);
        if (!(value == 0)) {
            value = sub_DllField_00001260(self->m_18, 1);
        } else {
            value = sub_DllField_00001258(self->m_18, 0);
            layout = self->m_18;
            if (value == 0) {
                value = sub_DllField_00001258(layout, 2);
                if (value == 0) {
                    sub_DllField_00001280(self->m_18, 0);
                    return;
                }
                layout = self->m_18;
                value2 = 2;
                value = sub_DllField_00001260(layout, value2);
            } else {
                value2 = 0;
                value = sub_DllField_00001260(layout, value2);
            }
        }
        if (value != 0) {
            sub_DllField_00001280(self->m_18, 0);
            return;
        }
    }
}
