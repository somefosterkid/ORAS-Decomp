//! 0x0045B164 sub_main_0045B164
#include "Unk_EntryRef0045B164.h"

extern "C" void sub_main_0045B164(Unk_EntryRef0045B164 *ref, Unk_EntryTable0045B164 *table, s32 id) {
    Unk_EntryRef0045B164 &out = *ref;
    out.Clear();
    if (id == 0xFFFF) {
        return;
    }
    Unk_Entry0045B164 *found = FindEntry0045B164(table->m_640, id);
    if (found != 0) {
        ref->m_04 = found;
        ref->m_00 = found;
    }
}
