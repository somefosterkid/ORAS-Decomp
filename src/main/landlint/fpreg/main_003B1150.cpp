//@flags: fpreg
//! 0x003B1150 sub_main_003B1150
#include "types.h"
#include "Unk_main_vtable_005DE86C.h"
#include "main/Unk_main_vtable_005DE86C_Item.h"
extern "C" void sub_main_004D06FC(const Unk_main_vtable_005DE86C_Item *src, Unk_main_vtable_005DE86C_Item *dst);
extern "C" void sub_main_003B1150(Unk_main_vtable_005DE86C *self, const Unk_main_vtable_005DE86C_Item *src)
{
    Unk_main_vtable_005DE86C_Item **items;
    u16 key = src->GetM4();
    u32 i;
    for (i = 0; i < self->m_8; i++) {
        if (((Unk_main_vtable_005DE86C_Item **)self->m_4)[i]->GetM4() == key) return;
    }
    items = (Unk_main_vtable_005DE86C_Item **)self->m_4;
    sub_main_004D06FC(src, items[self->m_c]);
    self->m_c = (self->m_c + 1) % self->m_8;
}
