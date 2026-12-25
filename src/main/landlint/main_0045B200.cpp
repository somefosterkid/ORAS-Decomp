//! 0x0045B200 sub_main_0045B200
#include "Unk_main_0045B0BC.h"
extern "C" void sub_main_0045B200(Unk_main_Pick0045B0BC *self, Unk_main_Table0045B0BC *table, u32 index) {
    self->m_00 = 0;
    self->m_04 = 0;
    if (index < 0x1E) {
        Unk_main_Entry0045B0BC *entry = &table->m_640[index];
        if (entry->m_02 != 0xFFFF) {
            self->m_04 = entry;
            self->m_00 = entry;
        }
    }
}
