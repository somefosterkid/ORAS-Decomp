#ifndef UNK_DLIST_H
#define UNK_DLIST_H

#include "types.h"

struct Unk_DNode {
    Unk_DNode* m_prev;
    Unk_DNode* m_next;
};

struct Unk_DList {
    u32 m_count;
};

#endif
