// The body of a __rw::list instance (the game's std::list; its destructor has no address-named type to instantiate with):
// node buffers, free list, next free node, buffer end, the end node and the length.
#ifndef RW_LISTBODY_H
#define RW_LISTBODY_H

#include "types.h"
#include "proto/sub_00160F18.h"

namespace rw {

// Links are untyped, as in the library's node.
struct ListNode {
    void *m_next;
    void *m_prev;

    ListNode *Next() const { return static_cast<ListNode *>(m_next); }
    ListNode *Prev() const { return static_cast<ListNode *>(m_prev); }
};

struct ListBuffer {
    ListBuffer *m_next;
    u32 m_size;
    void *m_buffer;
};

struct ListIter {
    ListNode *m_node;

    ListIter(ListNode *node) : m_node(node) {}
    ListIter(const ListIter &o) : m_node(o.m_node) {}
    bool operator==(const ListIter &o) const { return m_node == o.m_node; }
    bool operator!=(const ListIter &o) const { return m_node != o.m_node; }
};

class ListBody {
public:
    ListIter Begin() { return ListIter(m_node->Next()); }
    ListIter End() { return ListIter(m_node); }
    ~ListBody();

    ListBuffer *m_buffers; // +0x00
    ListNode *m_free; // +0x04
    ListNode *m_nextAvail; // +0x08
    ListNode *m_last; // +0x0C
    ListNode *m_node; // +0x10
    u32 m_length; // +0x14

private:
    void PutNode(ListNode *node) {
        node->m_next = m_free;
        m_free = node;
    }
    ListIter Erase(ListIter it) {
        if (it == End()) return End();
        ListIter next(it.m_node->Next());
        it.m_node->Prev()->m_next = it.m_node->m_next;
        it.m_node->Next()->m_prev = it.m_node->m_prev;
        --m_length;
        PutNode(it.m_node);
        return next;
    }
    void Erase(ListIter first, ListIter last) {
        while (first != last) first = Erase(first);
    }
};

}  // namespace rw

#endif
