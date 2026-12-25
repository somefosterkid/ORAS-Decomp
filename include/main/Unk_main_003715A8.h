#ifndef UNK_MAIN_003715A8_H
#define UNK_MAIN_003715A8_H

#include "types.h"

// records of 0x003715A8 (names guessed): a table of 0x40-byte entries and the context that picks one per slot
struct Unk_main_003715A8_Entry {
    u32 unk_0;
    u8 m_4;  // in use
    u8 unk_5[3];
    s32 m_8;
    u8 unk_C[0x34];
};
struct Unk_main_003715A8_Table {
    Unk_main_003715A8_Entry *m_entries;
    u16 m_count;

    Unk_main_003715A8_Entry *Find(u32 index) const {
        if (index < m_count) {
            Unk_main_003715A8_Entry *entry = &m_entries[index];
            if (entry->m_4 != 0) {
                return entry;
            }
        }
        return 0;
    }
};
struct Unk_main_003715A8_Context {
    u32 unk_0[2];
    Unk_main_003715A8_Table *m_8;
    u32 unk_C[7];
    u32 m_28[3];
};
struct Unk_main_003715A8 {
    u8 unk_0[0x178];
    Unk_main_003715A8_Context *m_178;
};

#endif
