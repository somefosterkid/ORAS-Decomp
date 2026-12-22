#ifndef INCLUDE_MAIN_UNK_MAIN_0038B928_H
#define INCLUDE_MAIN_UNK_MAIN_0038B928_H

#include "types.h"

// sub_main_0038B928: every entry's list is searched and the found node's flag set is updated. Names are guesses.
struct Unk_FlagSet38B {
    u32 m_count;
    u8 *m_bits;
};

struct Unk_Node38B {
    u8 m_00[8];
    s16 m_08;
    u8 m_0A[2];
    Unk_FlagSet38B *m_0C;
    u8 m_10[4];
    Unk_Node38B *m_next;
};

struct Unk_List38B {
    u8 m_00[0xC];
    u8 m_end[0x14]; // sentinel of the node chain
    Unk_Node38B *m_first;
    u8 m_24[0x14];
    bool (*m_skip)(Unk_Node38B *node, void *key, void *arg);
    u8 m_3C[4];
    void *m_arg;
};

struct Unk_Entry38B {
    u8 m_00[0x18];
    Unk_List38B *m_list;
    u8 m_1C[4];
};

struct Unk_Table38B {
    u8 m_00[0x1E];
    s16 m_count;
    u8 m_20[4];
    Unk_Entry38B *m_entries;
};

#endif
