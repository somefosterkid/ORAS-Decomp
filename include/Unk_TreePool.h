#ifndef UNK_TREEPOOL_H
#define UNK_TREEPOOL_H

#include "types.h"

// Payload with a virtual destructor stored inside a tree node.
struct Unk_TreePayload {
    virtual ~Unk_TreePayload();
};

// Binary tree node: m_left (+0xC) is recursed, m_right (+8) iterated; recycled onto a free list.
struct Unk_TreeNode {
    u32 m_unk0;
    u32 m_unk4;
    Unk_TreeNode* m_right;
    Unk_TreeNode* m_left;
    Unk_TreePayload m_payload;
};

struct Unk_TreePool {
    u32 m_unk0;
    Unk_TreeNode* m_free;
};

#endif
