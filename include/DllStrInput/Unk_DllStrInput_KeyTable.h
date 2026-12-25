#ifndef DLLSTRINPUT_UNK_DLLSTRINPUT_KEYTABLE_H
#define DLLSTRINPUT_UNK_DLLSTRINPUT_KEYTABLE_H

#include "types.h"

// the table DllStrInput:0x00005F68 searches by key
struct Unk_DllStrInput_KeyEntry {
    u32 m_value;
    s32 m_key;
    u32 unk_08;
};
struct Unk_DllStrInput_KeyTable {
    Unk_DllStrInput_KeyEntry *m_entries;
    u32 m_count;
    Unk_DllStrInput_KeyEntry &At(u32 i) const { return m_entries[i]; }
};
struct Unk_DllStrInput_KeyOwner {
    u8 unk_000[0x220];
    Unk_DllStrInput_KeyTable *m_table;  // +0x220
};

#endif
