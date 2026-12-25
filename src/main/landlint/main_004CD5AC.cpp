//! 0x004CD5AC sub_main_004CD5AC
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_main_vtable_005E1318_Table.h"

extern "C" void sub_main_004CD5AC(Unk_main_vtable_005E118C *model, s32 material, s32 index, Vec4 *out) {
    Unk_00399A70_Sheet *sheet = &model->m_6c[material];  // needed for the match
    Unk_main_vtable_005DDBF8 *list = &sheet->m_148;
    Unk_main_vtable_005DDBF8_Entry **entries = list->m_24;
    s32 i = index;
    s32 found;
    if (entries != 0) {
        found = list->m_14 > i;
    } else {
        found = 0;
    }
    if (found) {
        Unk_main_vtable_005DDBF8_Entry *entry = entries[i];
        if (entry != 0) {
            f32 y = entry->m_c.y;
            f32 z = entry->m_c.z;
            f32 w = entry->m_c.w;
            out->x = entry->m_c.x;
            out->y = y;
            out->z = z;
            out->w = w;
        }
    }
}
