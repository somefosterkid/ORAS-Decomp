//! 0x0037DCE8 sub_main_0037DCE8
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"

extern "C" void sub_main_0037DCE8(Unk_main_vtable_005DDDFC_List* list, u32 index) {
    if (list->m_count > index) {
        Unk_main_vtable_005DDDFC_Entry* entry = &list->m_first[index];
        switch (entry->m_type) {
        case 0:
        case 2:
        case 3:
        case 4:
            break;
        case 1:
            entry->m_item->vf13();
            break;
        }
    }
}
