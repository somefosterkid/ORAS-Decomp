#ifndef UNK_TREEERASE_H
#define UNK_TREEERASE_H

#include "types.h"

// value kept in a tree node, destroyed by a plain function
struct Unk_TreeValP {
    u32 m_0;
};

void sub_0018627C(Unk_TreeValP *v);

struct Unk_TreeNodeP {
    u8 m_pad0[8];
    Unk_TreeNodeP *m_left;
    Unk_TreeNodeP *m_right;
    Unk_TreeValP m_val;
};

// owner of a binary tree; erased nodes go on a free list
struct Unk_TreeP {
    u32 m_0;
    Unk_TreeNodeP *m_free;
    void Erase(Unk_TreeNodeP *n);
};

struct Unk_TreeQ {
    u32 m_0;
    Unk_TreeNodeP *m_free;
    void Erase(Unk_TreeNodeP *n);
};

#endif
