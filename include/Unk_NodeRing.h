#ifndef UNK_NODERING_H
#define UNK_NODERING_H

#include "types.h"

// The sub-object of a node (an empty ring owner).
struct Unk_RingLink {
    Unk_RingLink* m_next;
    Unk_RingLink* m_prev;
};

struct Unk_RingBody {
    void* m_owner;
    u8 m_enabled;
    Unk_RingLink m_ring;
    s32 m_count;
    Unk_RingBody();
};

// Node of a circular doubly linked list whose nodes carry a sub-object at +8.
struct Unk_RingNode {
    Unk_RingNode* m_prev;
    Unk_RingNode* m_next;
    Unk_RingBody m_body;
};

// Sentinel/owner node: links, then the allocator used for new nodes.
struct Unk_RingOwner {
    Unk_RingNode* m_prev;
    Unk_RingNode* m_next;
    void* m_allocator;
};

Unk_RingNode* sub_002B829C(void* allocator, s32 count);

#endif
