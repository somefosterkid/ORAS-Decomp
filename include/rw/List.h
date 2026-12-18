// Rogue Wave (armcc RVCT 4.1 library) std::list layout: node pool like RbTree
// plus a circular sentinel node. The copy ctor is out of line per instance:
// an instance header specialises it (template<> RwList<X>::List(const List &)).
#ifndef RW_LIST_H
#define RW_LIST_H

#include "types.h"

namespace rw {

template <class T>
struct ListNode {
    ListNode *next;
    ListNode *prev;
    T value;
};

template <class Node>
struct ListBuffer {
    ListBuffer *next;
    u32 size;
    Node *buffer;
};

template <class T>
class List {
public:
    typedef ListNode<T> Node;
    typedef ListBuffer<Node> Buffer;

    Buffer *bufList;
    Node *freeList;
    Node *nextAvail;
    Node *last;
    Node *node;         // sentinel
    u32 length;

    List(const List &o);
};

}  // namespace rw

#endif
