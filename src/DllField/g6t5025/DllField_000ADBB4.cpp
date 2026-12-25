//! DllField:0x000ADBB4 sub_DllField_000ADBB4
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A954.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"
#include "DllField/sub_DllField_00004F28.h"
#include "DllField/sub_DllField_00004F30.h"
#include "DllField/sub_DllField_00074310.h"
#include "DllField/Unk_DllField_AnimTable_000FB6AC.h"
#include "DllField/sub_DllField_00001270.h"
#include "DllField/Unk_DllField_SlotWork.h"
#include "DllField/FieldMonMessage.h"
extern "C" void sub_DllField_000ADBB4(Unk_DllField_vtable_0010A954 *self) {
    u32 value;
    Unk_DllField_vtable_0010A998_Cell *cell;
    Unk_DllField_vtable_0010A998 *menu;
    s32 const &c0 = 0x1F;
    self->m_20 = c0;
    {  // needed for the match
        u32 *at_1 = &self->m_1c;
        int const &c1 = 0xF8;
        *at_1 = c1;
    }
    self->m_24 = sub_DllField_00004F28(self->m_4c);
    value = sub_DllField_00004F30(self->m_4c);
    s32 const &c2 = 2;
    self->m_30 = c2;
    self->m_28 = value;
    s32 const &c3 = 0xB5;
    self->m_2c = c3;
    s8 const &c4 = 1;
    self->m_34 = c4;
    sub_DllField_000743A0(self->m_10, data_DllField_000FB6AC, 1);
    menu = self->m_10;
    {  // needed for the match
        int k0 = 0xF8;
        cell = sub_DllField_00074310(menu, k0, 0);
    }
    if (cell == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        sub_DllField_00001270(menu->m_4->m_0, cell->m_10, 0x10000);
    }
    sub_DllField_000742A8(self->m_10, 0xF5, 0, 0xF8, 0);
    sub_DllField_000742A8(self->m_10, 0xF4, 0, 0xF8, 0);
    Unk_DllField_WorkSlot *slots = self->m_10->m_98;
    sub_DllField_000741C4(self->m_10, &self->m_1cEntry, &slots[1], sub_DllField_00074310(self->m_10, 0xF8, 0), 1);
    {  // needed for the match
        s32 one = 0;
        sub_DllField_00001280(self->m_10->m_98[1].m_0, one);
    }
}
