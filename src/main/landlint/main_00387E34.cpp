//! 0x00387E34 sub_main_00387E34
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"
extern "C" void sub_main_00387E34(Unk_main_vtable_005DDDFC* self, s32 on, u32 index)
{
    Unk_main_vtable_005DDDFC_List* list = self->m_list90;
    if (list != 0 && index < list->m_count) {
        Unk_main_vtable_005DDDFC_Entry* e = &list->m_first[index];
        bool b = on != 0;
        switch (e->m_type) {
        case 0: break;
        case 1: e->m_item->vf18(b); break;
        case 2: case 3: case 4: break;
        }
    }
}
