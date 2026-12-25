// Table searched by key (0x0012F9EC); struct and field names are guesses.
#ifndef INCLUDE_MAIN_UNK_MAIN_0012F9EC_H
#define INCLUDE_MAIN_UNK_MAIN_0012F9EC_H
#include "types.h"
struct Unk_main_0012F9EC_Entry {
    u32 m_key;
    u32 m_4;
    u8 unk_8[8];
};
struct Unk_main_0012F9EC {
    u8 unk_0[0x2c];
    Unk_main_0012F9EC_Entry *m_entries;  // +0x2c
    u32 m_count;                         // +0x30
};
#endif
