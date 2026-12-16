#ifndef DLLBATTLE_NODELIST_H
#define DLLBATTLE_NODELIST_H

#include "types.h"

struct Unk_DllBattle_Node {
    u8 m_pad00[4];
    Unk_DllBattle_Node *m_next;
    u8 m_pad08[8];
    u8 m_10;
    u8 m_pad11[7];
    u32 m_flags;
    u8 m_pad1c[0x3a - 0x1c];
    u8 m_3a;
};

// A global holding the head of a node list at +0x60 (names guessed).
struct Unk_DllBattle_NodeMgr {
    u8 m_pad00[0x54];
    u32 m_54;
    u8 m_pad58[0x60 - 0x58];
    Unk_DllBattle_Node *m_head;
};
extern Unk_DllBattle_NodeMgr data_DllBattle_001092B0;

#endif
