// The destructor of rw::List (rw/List.h) for an element without a destructor of its own, as a class on top of it:
// the library's erase() loop, then the node buffers.
#ifndef RW_LISTBODY_H
#define RW_LISTBODY_H

#include "types.h"
#include "rw/List.h"
#include "proto/sub_00160F18.h"

namespace rw {

struct ListIter {
    ListNode<u32> *m_node;

    ListIter(ListNode<u32> *node) : m_node(node) {}
    ListIter(const ListIter &o) : m_node(o.m_node) {}
    bool operator==(const ListIter &o) const { return m_node == o.m_node; }
    bool operator!=(const ListIter &o) const { return m_node != o.m_node; }
};

class ListBody {
public:
    ListIter Begin() { return ListIter(m_list.node->next); }
    ListIter End() { return ListIter(m_list.node); }
    ~ListBody();

    ListIter Erase(ListIter it) {
        if (it == End()) return End();
        ListNode<u32> *const prev = it.m_node->prev;
        ListIter next(it.m_node->next);
        prev->next = it.m_node->next;
        it.m_node->next->prev = it.m_node->prev;
        --m_list.length;
        PutNode(it.m_node);
        return next;
    }
    void PutNode(ListNode<u32> *node) {
        node->next = m_list.freeList;
        m_list.freeList = node;
    }

    List<u32> m_list;
};

}  // namespace rw

#endif
