//! DllField:0x000AD454 sub_DllField_000AD454
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A910.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"
#include "DllField/sub_DllField_00074310.h"
#include "DllField/sub_DllField_00074158.h"
#include "DllField/sub_DllField_00001270.h"
#include "DllField/Unk_DllField_SlotWork.h"
#include "DllField/FieldMonMessage.h"

extern const Unk_DllField_AnimEntry data_DllField_000FA954[];
extern const Unk_DllField_AnimEntry data_DllField_000FBB04[];

extern "C" void sub_DllField_000AD454(Unk_DllField_vtable_0010A910 *self) {
    Unk_DllField_vtable_0010A998_Cell *temp_r0;
    Unk_DllField_vtable_0010A998 *temp_r0_2;
    Unk_DllField_vtable_0010A998 *temp_r5;

    sub_DllField_000743A0(self->m_c, data_DllField_000FBB04, 1);
    temp_r5 = self->m_c;
    { int k0 = 0xF9; int k2 = 0; temp_r0 = sub_DllField_00074310(temp_r5, k0, k2);
     }if (temp_r0 == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        sub_DllField_00001270(temp_r5->m_4->m_0, temp_r0->m_10, 0x10000);
    }
    sub_DllField_000742A8(self->m_c, 0xF5, 0, 0xF9, 0);
    sub_DllField_000742A8(self->m_c, 0xF4, 0, 0xF9, 0);
    temp_r0_2 = self->m_c;
    Unk_DllField_WorkSlot *slots = temp_r0_2->m_98;
    sub_DllField_000741C4(self->m_c, data_DllField_000FA954, &slots[1], sub_DllField_00074310(temp_r0_2, 0xF9, 0), 1);
    { int z = 0; sub_DllField_00001280(self->m_c->m_98[1].m_0, z); }
    { sub_DllField_00074158(self->m_c, 1, 0x10, 2);
     }sub_DllField_00074158(self->m_c, 1, 0x12, 3);
    sub_DllField_00074158(self->m_c, 1, 0x14, 4);
}
