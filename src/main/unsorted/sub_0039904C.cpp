#include "DllBattle/Unk_DllBattle_vtable_000E625C.h"

//! code.bin:0x0039904C sub_0039904C
void Unk_DllBattle_vtable_000E625C::sub_0039904C() {
    Unk_DllBattle_000E625C_ItemList* list = m_items13c;
    if (list) {
        for (s32 i = 0; i < list->m_count4; i++) {
            Unk_DllBattle_000E625C_Item* item = list->m_items8[i];
            if (item && item->m_target1C && item->m_kind14 == 1) {
                sub_0056DA8C(item->m_target1C->m_valueC, item->m_owner10->m_area38, item->m_area8, item->m_scale2C);
            }
        }
    }
}
