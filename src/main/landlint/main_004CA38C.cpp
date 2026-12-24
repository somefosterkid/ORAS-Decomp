//! 0x004CA38C sub_main_004CA38C
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"

// value of one list entry; only type 1 has one
//! 0x004CA38C sub_main_004CA38C
extern "C" f32 sub_main_004CA38C(Unk_main_vtable_005DDDFC_List* list, u32 index) {
    if (index < list->m_count) {
        Unk_main_vtable_005DDDFC_Entry* entry = &list->m_first[index];
        switch (entry->m_type) {
        case 0:
        case 2:
        case 3:
        case 4:
            return 0.0f;
        case 1:
            return entry->m_item->vf6();
        }
    }
    return 0.0f;
}
