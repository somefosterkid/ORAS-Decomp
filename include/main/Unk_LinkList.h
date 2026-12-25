// Circular intrusive list (the nw::ut::LinkList shape): a head node, items derive from the node.
#ifndef INCLUDE_MAIN_UNK_LINKLIST_H
#define INCLUDE_MAIN_UNK_LINKLIST_H

#include "types.h"

struct Unk_LinkNode {
    Unk_LinkNode *m_next;  // +0x00
    Unk_LinkNode *m_prev;  // +0x04
};

// Iterator compared by value.
struct Unk_LinkIter {
    Unk_LinkNode *m_node;
    explicit Unk_LinkIter(Unk_LinkNode *node) : m_node(node) {}
    Unk_LinkIter &operator++() {
        m_node = m_node->m_next;
        return *this;
    }
    Unk_LinkIter operator++(int) {
        Unk_LinkIter old(*this);
        m_node = m_node->m_next;
        return old;
    }
    Unk_LinkNode *operator->() const { return m_node; }
    Unk_LinkNode &operator*() const { return *m_node; }
    friend bool operator==(Unk_LinkIter a, Unk_LinkIter b) { return a.m_node == b.m_node; }
    friend bool operator!=(Unk_LinkIter a, Unk_LinkIter b) { return !(a == b); }
};

struct Unk_LinkList {
    Unk_LinkNode m_end;  // m_next is the first node, or m_end itself when empty

    Unk_LinkIter Begin() { return Unk_LinkIter(m_end.m_next); }
    Unk_LinkIter End() { return Unk_LinkIter(&m_end); }
};

#endif
