// Circular intrusive list with a sentinel node; the elements carry the node as a base behind their first word (g6t2640).
// Game shape: end() is formed from the owner at every test ('add r0, rOwner, #off; cmp'), begin() with write-back.
#ifndef INCLUDE_UNK_INTRUSIVELIST_H
#define INCLUDE_UNK_INTRUSIVELIST_H
#include "types.h"
struct Unk_IntrusiveNode {
    Unk_IntrusiveNode *m_next;
    Unk_IntrusiveNode *m_prev;
};
struct Unk_IntrusiveIterator {
    Unk_IntrusiveNode *m_p;
    Unk_IntrusiveIterator(Unk_IntrusiveNode *p) : m_p(p) {}
    bool operator!=(const Unk_IntrusiveIterator &o) const { return m_p != o.m_p; }
    Unk_IntrusiveIterator &operator++() { m_p = m_p->m_next; return *this; }
    Unk_IntrusiveIterator operator++(int) { Unk_IntrusiveIterator t = *this; m_p = m_p->m_next; return t; }
};
struct Unk_IntrusiveList {
    Unk_IntrusiveNode m_head;
    Unk_IntrusiveIterator begin() { return Unk_IntrusiveIterator(m_head.m_next); }
    Unk_IntrusiveIterator end() { return Unk_IntrusiveIterator(&m_head); }
};
#endif
