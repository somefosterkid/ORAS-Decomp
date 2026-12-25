#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_NODE_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_NODE_H

#include "types.h"

struct Unk_DllBattle_Node {
    u8 unk_0[4];
    Unk_DllBattle_Node *m_next;  // +0x4
    u8 unk_8[8];
    u8 m_10;                     // +0x10, with m_3a the key of a node
    u8 unk_11[7];
    u32 m_18;                    // +0x18, bit 27: skipped by the search
    u8 unk_1C[0x1e];
    u8 m_3a;                     // +0x3a
};
#endif
