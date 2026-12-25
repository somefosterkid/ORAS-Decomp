
//! 0x0047FFD0 sub_main_0047FFD0
#include "main/Unk_main_0047FFD0.h"

extern "C" void sub_main_0047FFD0(Unk_main_0047FFD0 *self)
{
    for (Unk_main_0047FFD0_List::Iter it = self->m_list.Begin(); it != self->m_list.End();) {
        Unk_main_0047FFD0_Item *item = Unk_main_0047FFD0_Item::FromNode(it.Get());
        if (item->m_14 != 0) {
            item->m_14->Release();
        }
        Unk_main_0047FFD0_List *list = &self->m_list;  // needed for the match
        it = Unk_main_0047FFD0_List::Iter(sub_00165F10(list, it.Get()));
        delete item;
    }
    self->m_list.Clear();
    if (self->m_24 != 0) {
        self->m_24->Release();
    }
}
