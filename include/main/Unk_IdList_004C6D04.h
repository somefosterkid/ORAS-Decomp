#ifndef INCLUDE_MAIN_UNK_IDLIST_004C6D04_H
#define INCLUDE_MAIN_UNK_IDLIST_004C6D04_H

#include "types.h"

// A counted list of 0x3C-byte entries behind +0x4, searched by the entry's id (0x004C6D04 returns the
// n-th entry with that id, 0x004C6D74 its index). Names are guesses.
struct Unk_IdEntry_004C6D04 {
    u16 m_0;
    u16 pad_2;
    u16 m_id;
    u8 pad_6[0xA];
    u32 m_10;
    u8 pad_14[0x28];
};

struct Unk_IdData_004C6D04 {
    s32 m_count;
    Unk_IdEntry_004C6D04 m_entries[1];
};

struct Unk_IdList_004C6D04 {
    u32 m_0;
    Unk_IdData_004C6D04 *m_4;

    s32 Count() const { return m_4->m_count; }
    Unk_IdEntry_004C6D04 *Get(s32 i) const { return &m_4->m_entries[i]; }
};

#endif
