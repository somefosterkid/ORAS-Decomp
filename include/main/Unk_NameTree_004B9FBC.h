// A name index as code.bin 0x004B9FBC searches it: a Patricia tree over the bits of the names. All names are guesses.
#ifndef MAIN_UNK_NAMETREE_004B9FBC_H
#define MAIN_UNK_NAMETREE_004B9FBC_H
#include "types.h"

struct Unk_NameTreeNode {
    u32 m_refBit;  // which bit of the name decides: byte m_refBit / 8, bit m_refBit % 8
    u16 m_left;    // the node to go to when the bit is clear (or the name is too short)
    u16 m_right;   // the node to go to when it is set
    const char *m_name;
};

// m_nodes[0] is the root and holds no name; the entries are numbered from the node after it
struct Unk_NameTree {
    u16 m_num;
    Unk_NameTreeNode *m_nodes;  // +0x4
};

#endif
