#ifndef MAIN_UNK_MAIN_LIST_003A78EC_H
#define MAIN_UNK_MAIN_LIST_003A78EC_H
#include "types.h"
// a list of work nodes: m_34 heads the free ones; names are guesses
struct Unk_main_Node_003A78EC {
    u32 m_0;
    Unk_main_Node_003A78EC *m_4;  // +0x4, previous
    Unk_main_Node_003A78EC *m_8;  // +0x8, next
    u32 m_c;
    void *m_10;  // +0x10, work
    u32 m_14;
    s8 m_18;  // +0x18, 1: m_10 is owned
};
struct Unk_main_List_003A78EC {
    u8 m_0[0xd];
    u8 m_d;  // +0xd, set when the current node is to be dropped
    u8 m_e[0x22];
    Unk_main_Node_003A78EC *m_30;  // +0x30, current
    Unk_main_Node_003A78EC *m_34;  // +0x34, free list
};
#endif
