#ifndef UNK_ENTRIES2C_00371EF8_H
#define UNK_ENTRIES2C_00371EF8_H
#include "types.h"
// The table code.bin 0x00371EF8 walks through m_4 of its object: 0x2c-byte entries at +0xa8, their count at
// +0xac. A set first byte marks a used entry. Names are ours.
struct Unk_Entry2C_00371EF8 {
    u8 m_used;
    u8 unk_1[0x1B];
    f32 m_1c;
    u8 unk_20[0xC];
};
struct Unk_Entries2C_00371EF8 {
    u8 unk_0[0xA8];
    Unk_Entry2C_00371EF8 *m_entries;
    u32 m_count;
};
struct Unk_Owner_00371EF8 {
    void *m_0;
    Unk_Entries2C_00371EF8 *m_table;
};
#endif
