//! 0x004CA2FC sub_main_004CA2FC
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"

extern "C" f32 sub_main_004CA2FC(Unk_main_vtable_005DDDFC_List* list, u32 index) {
    if (list->m_count > index) {
        Unk_main_vtable_005DDDFC_Entry* entry = &list->m_first[index];
        switch (entry->m_type) {
        case 0:
        case 2:
        case 3:
        case 4:
            return 0.0f;
        case 1:
            return entry->m_item->vf8();
        }
    }
    return 0.0f;
}
