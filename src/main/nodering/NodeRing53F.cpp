#include "Unk_NodeRing.h"

#include <stddef.h>

inline void* operator new(size_t, void* p) { return p; }

// Allocate a node and link it in before the owner; *out receives it (0 when out of memory).
//! 0x0053FF40 f_NodeRing_Insert_0053FF40
void f_NodeRing_Insert_0053FF40(Unk_RingNode** out, Unk_RingOwner* owner) {
    Unk_RingNode* node = sub_002B829C(owner->m_allocator, 2);
    if (!node) {
        *out = 0;
        return;
    }
    Unk_RingBody* body = &node->m_body;
    if (body) new (body) Unk_RingBody;
    node->m_prev = owner->m_prev;
    node->m_next = (Unk_RingNode*)owner;
    owner->m_prev = node;
    node->m_prev->m_next = node;
    *out = node;
}
