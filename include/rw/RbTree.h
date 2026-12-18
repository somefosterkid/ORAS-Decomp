// Rogue Wave (armcc RVCT 4.1 library) red-black tree, as the game inlines it:
// __rb_tree with a node pool (buffer list + free list + next_avail/last) and
// _C_insert / _C_rotate_left / _C_rotate_right / _C_get_node / _C_add_new_buffer.
// One shared template for every std::map/std::set instance in code.bin (g6t727).
#ifndef RW_RBTREE_H
#define RW_RBTREE_H

#include "types.h"
#include <new>

// The global allocator the library's allocator<T> calls (operator new on the default heap).
extern "C" void *sub_main_00184910(u32 size);

namespace rw {

enum RbColor { kRbRed = 0, kRbBlack = 1 };

template <class V>
struct RbNode {
    u8 color;           // RbColor
    RbNode *parent;
    RbNode *left;
    RbNode *right;
    V value;
};

template <class Node>
struct RbBuffer {
    RbBuffer *next;
    u32 size;           // node count of this buffer
    Node *buffer;
};

template <class K, class T>
struct Pair {
    K first;
    T second;
    Pair(const K &k, const T &t) : first(k), second(t) {}
    Pair(const Pair &o) : first(o.first), second(o.second) {}
};

template <class K>
struct Less {
    bool operator()(const K &a, const K &b) const { return a < b; }
};

template <class Node>
struct RbIterator {
    Node *node;
    explicit RbIterator(Node *n) : node(n) {}
    RbIterator(const RbIterator &o) : node(o.node) {}
};

// Map-style tree: value V = Pair<K, T>, ordered by V::first under Cmp.
template <class K, class V, class Cmp = Less<K> >
class RbTree {
public:
    typedef RbNode<V> Node;
    typedef RbBuffer<Node> Buffer;
    typedef RbIterator<Node> Iterator;

    Buffer *bufList;
    Node *freeList;
    Node *nextAvail;
    Node *last;
    Node *header;       // header->parent = root, ->left = leftmost, ->right = rightmost
    u32 nodeCount;
    Cmp cmp;

    Node *AddNewBuffer() {
        u32 n;
        if (bufList == 0) {
            n = 0x20;
        } else {
            u32 cap = bufList->size;
            n = cap + (cap >> 1) + (cap >> 3);
            u32 m = cap + 0x20;
            if (m > n) {
                n = m;
            }
        }
        Buffer *b = static_cast<Buffer *>(sub_main_00184910(sizeof(Buffer)));
        b->buffer = static_cast<Node *>(sub_main_00184910(n * sizeof(Node)));
        b->next = bufList;
        b->size = n;
        bufList = b;
        Node *p = b->buffer;
        last = p + n;
        nextAvail = p + 1;
        return p;
    }

    Node *GetNode(const V &v) {
        Node *n = freeList;
        if (n != 0) {
            freeList = n->right;
        } else {
            n = nextAvail;
            if (n != last) {
                nextAvail = n + 1;
            } else {
                n = AddNewBuffer();
            }
        }
        n->parent = 0;
        n->left = 0;
        n->right = 0;
        n->color = kRbRed;
        ::new (&n->value) V(v);
        return n;
    }

    void RotateLeft(Node *x) {
        Node *y = x->right;
        x->right = y->left;
        if (y->left != 0) {
            y->left->parent = x;
        }
        y->parent = x->parent;
        if (x == header->parent) {
            header->parent = y;
        } else if (x == x->parent->left) {
            x->parent->left = y;
        } else {
            x->parent->right = y;
        }
        y->left = x;
        x->parent = y;
    }

    void RotateRight(Node *x) {
        Node *y = x->left;
        x->left = y->right;
        if (y->right != 0) {
            y->right->parent = x;
        }
        y->parent = x->parent;
        if (x == header->parent) {
            header->parent = y;
        } else if (x == x->parent->right) {
            x->parent->right = y;
        } else {
            x->parent->left = y;
        }
        y->right = x;
        x->parent = y;
    }

    // _C_insert: link a new node for v under y (x != 0 forces the left side).
    Iterator Insert(Node *x, Node *y, const V &v) {
        Node *z = GetNode(v);
        ++nodeCount;
        if (y == header || x != 0 || cmp(v.first, y->value.first)) {
            y->left = z;
            if (y == header) {
                header->parent = z;
                header->right = z;
            } else if (y == header->left) {
                header->left = z;
            }
        } else {
            y->right = z;
            if (y == header->right) {
                header->right = z;
            }
        }
        z->parent = y;
        x = z;
        while (x != header->parent && x->parent->color == kRbRed) {
            if (x->parent == x->parent->parent->left) {
                Node *u = x->parent->parent->right;
                if (u != 0 && u->color == kRbRed) {
                    x->parent->color = kRbBlack;
                    u->color = kRbBlack;
                    x->parent->parent->color = kRbRed;
                    x = x->parent->parent;
                } else {
                    if (x == x->parent->right) {
                        x = x->parent;
                        RotateLeft(x);
                    }
                    x->parent->color = kRbBlack;
                    x->parent->parent->color = kRbRed;
                    RotateRight(x->parent->parent);
                }
            } else {
                Node *u = x->parent->parent->left;
                if (u != 0 && u->color == kRbRed) {
                    x->parent->color = kRbBlack;
                    u->color = kRbBlack;
                    x->parent->parent->color = kRbRed;
                    x = x->parent->parent;
                } else {
                    if (x == x->parent->left) {
                        x = x->parent;
                        RotateRight(x);
                    }
                    x->parent->color = kRbBlack;
                    x->parent->parent->color = kRbRed;
                    RotateLeft(x->parent->parent);
                }
            }
        }
        header->parent->color = kRbBlack;
        return Iterator(z);
    }
};

}  // namespace rw

#endif
