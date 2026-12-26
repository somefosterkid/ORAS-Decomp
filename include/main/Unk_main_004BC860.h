#ifndef INCLUDE_MAIN_UNK_MAIN_004BC860_H
#define INCLUDE_MAIN_UNK_MAIN_004BC860_H

#include "types.h"
#include "nw/Unk_NwCommandJumpT.h"

// One prepared command list: its words and their number (the names are guesses).
struct Unk_main_004BC860_List {
    const u32 *m_commands;
    u32 m_count;
};

struct Unk_main_004BC860_Entry {
    u8 unk_0[0x2c];
    Unk_main_004BC860_List m_list;  // +0x2c
};

struct Unk_main_004BC860_Entries {
    Unk_main_004BC860_Entry *begin() const { return m_data; }
    Unk_main_004BC860_Entry *end() const { return m_data + m_size; }

    Unk_main_004BC860_Entry *m_data;
    u32 m_size;
};

class Unk_main_004BC860 {
public:
    void Append(Unk_NwCommandJump *w) const;

    u8 unk_0[8];
    Unk_main_004BC860_List m_head;          // +0x8
    Unk_main_004BC860_Entries m_entries;    // +0x10
    Unk_main_004BC860_List m_tail;          // +0x18
};

#endif
