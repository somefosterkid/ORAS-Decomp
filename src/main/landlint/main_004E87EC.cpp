//! 0x004E87EC sub_main_004E87EC
#include "Unk_EntryRef0045B164.h"

extern "C" void sub_main_004E87EC(Unk_EntryRef0045B164 *ref, Unk_EntryTable0045B164 *table, s32 id) {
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
