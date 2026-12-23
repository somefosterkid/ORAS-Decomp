#ifndef UNK_MAIN_ENTRYTABLE_004608E8_H
#define UNK_MAIN_ENTRYTABLE_004608E8_H
#include "types.h"
#include "Unk_Table174.h"
// A saved table of 100 records of 21 bytes, not aligned (0x004608E8).
UNK_PACKED struct Unk_main_PackedEntry_004608E8 {
    u64 m_id;
    u64 m_8;
    u32 m_10;
    u8 m_14;
};

// one record, unpacked
struct Unk_main_Entry_004608E8 {
    u64 m_id;
    u64 m_8;
    u32 m_10;
    u8 m_14;
};

struct Unk_main_EntryTable_004608E8 {
    u32 m_0;
    Unk_main_PackedEntry_004608E8 m_4[100];
};
#endif
