//@flags: fpregO2
//~ DllField:0x00093014 sub_DllField_00093014
#include "types.h"
#include "DllField/Unk_DllField_00093014_Pool.h"

extern "C" void sub_DllField_00092D44(Unk_DllField_00093014_Pool *self, const Unk_DllField_00093014_Vec4 *pos);

extern "C" bool sub_DllField_00093014(Unk_DllField_00093014_Pool *self, const Unk_DllField_00093014_Vec4 *pos, u32 id, bool b30, bool b29) {
    sub_DllField_00092D44(self, pos);
    for (u32 i = 0; i < 100; i++) {
        if (self->m_entries[i].m_info.m_used) continue;
        Unk_DllField_00093014_Entry *entry = &self->m_entries[i];  // needed for the match
        Unk_DllField_00093014_Vec4 p = *pos;
        entry->m_pos = p;
        Unk_DllField_00093014_List *list = &self->m_list;
        Unk_DllField_00093014_Node *at = &list->m_node;  // needed for the match
        entry->m_info.Set(id, b30, b29);
        sub_DllField_000005A8(list, at, &entry->m_info.m_node);
        return true;
    }
    return false;
}
