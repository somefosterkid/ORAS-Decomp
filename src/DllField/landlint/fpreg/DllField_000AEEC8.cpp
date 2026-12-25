//@flags: fpreg
//! DllField:0x000AEEC8 sub_DllField_000AEEC8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"
#include "DllField/sub_DllField_00074310.h"
#include "DllField/sub_DllField_00001270.h"
#include "DllField/Unk_DllField_SlotWork.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/FieldMonMessage.h"

extern const Unk_DllField_AnimEntry data_DllField_000FA7B8[];
extern Unk_DllField_AnimEntry data_DllField_000FBBD8[];
extern "C" void sub_DllField_000AEEC8(Unk_DllField_vtable_0010A998 *self) {
    sub_DllField_000743A0(self, data_DllField_000FBBD8, 5);
    for (u32 i = 0; i < 5; i++) {
        Unk_DllField_vtable_0010A998_Cell *temp_r0 = sub_DllField_00074310(self, data_DllField_000FBBD8[i].m_0, data_DllField_000FBBD8[i].m_4);
        if (temp_r0 == 0) {
            sub_DllField_00000330(0, 0, 0);
        } else {
            sub_DllField_00001270(self->m_4->m_0, temp_r0->m_10, 0x10000);
        }
        if (i != 0) sub_DllField_000742A8(self, data_DllField_000FBBD8[i].m_0, data_DllField_000FBBD8[i].m_4, 0xF3, 0);
    }
    Unk_DllField_WorkSlot *layouts = self->m_98;
    sub_DllField_000741C4(self, data_DllField_000FA7B8, layouts, sub_DllField_00074310(self, 0xF3, 0), 1);
    sub_DllField_00001280(self->m_98[0].m_0, 0);
    sub_DllField_0007412C(self, 0, 0xF9, 0);
}
