#ifndef DLLTITLE_MOLIVECONTAINERS_H
#define DLLTITLE_MOLIVECONTAINERS_H

#include <new>

#include "types.h"

// The containers of the movie library. "MoLive" and the allocator's name are the game's own strings; the names of the
// containers and of their members are guesses, their layout is read from DllTitle:0x00019A7C and its callees.
namespace MoLive {

class Allocator {
public:
    virtual void *Alloc(u32 size);
    virtual void Free(void *p);
    virtual void Report(const char *format, u32 size);

    __forceinline void *AllocOrReport(u32 size)
    {
        void *p = Alloc(size);
        if (p == 0) {
            Report("MoLive::Allocator: not enough memory to allocate %d bytes !!!\n", size);
        }
        return p;
    }
};

// what every container has first or last: where its memory comes from
struct AllocatorHolder {
    __forceinline AllocatorHolder(Allocator *alloc) : m_alloc(alloc) {}

    Allocator *m_alloc;
};

// All pointers to one object hang in a ring; the last one to leave it destroys the object.
template <class T>
class LinkedPtr {
public:
    __forceinline LinkedPtr(Allocator *alloc, T *p) : m_alloc(alloc), m_ptr(p), m_prev(this), m_next(this) {}
    __forceinline LinkedPtr(const LinkedPtr &o) : m_alloc(o.m_alloc), m_ptr(o.m_ptr) { Link(o); }
    __forceinline ~LinkedPtr() { Release(); }
    __forceinline LinkedPtr &operator=(const LinkedPtr &o)
    {
        if (this != &o) {
            Release();
            m_ptr = o.m_ptr;
            Link(o);
        }
        return *this;
    }

    __forceinline void Link(const LinkedPtr &o)
    {
        m_next = o.m_next;
        m_next->m_prev = this;
        m_prev = &o;
        o.m_next = this;
    }
    __forceinline void Release()
    {
        if (m_prev == 0 || m_prev == this) {
            if (m_ptr != 0) {
                m_ptr->~T();
                m_alloc->Free(m_ptr);
            }
        } else {
            m_prev->m_next = m_next;
            m_next->m_prev = m_prev;
            m_prev = 0;
            m_next = 0;
        }
        m_ptr = 0;
    }
    __forceinline void Clear()
    {
        Release();
        m_prev = m_next = this;
    }

    Allocator *m_alloc;
    T *m_ptr;
    mutable const LinkedPtr *m_prev;
    mutable const LinkedPtr *m_next;
};

template <class A, class B>
struct Pair {
    __forceinline Pair() : first(), second() {}
    __forceinline Pair(const A &a, const B &b) : first(a), second(b) {}
    template <class C, class D>
    __forceinline Pair(const Pair<C, D> &o) : first(o.first), second(o.second) {}

    A first;
    B second;
};

template <class A, class B>
__forceinline Pair<A, B> MakePair(const A &a, const B &b)
{
    return Pair<A, B>(a, b);
}

// a block of T with room for m_capacity
template <class T>
class Buffer {
public:
    __forceinline Buffer(Allocator *alloc) : m_alloc(alloc), m_data(0), m_capacity(0) {}

    __forceinline bool Allocate(u32 n)
    {
        if (n != 0) {
            m_data = static_cast<T *>(m_alloc->Alloc(n * sizeof(T)));
            if (m_data == 0) {
                m_alloc->Report("MoLive::Allocator: not enough memory to allocate %d bytes !!!\n", n * sizeof(T));
            }
            if (m_data != 0) {
                m_capacity = n;
            }
            return m_data != 0;
        }
        return true;
    }
    __forceinline void Free()
    {
        m_alloc->Free(m_data);
        m_data = 0;
        m_capacity = 0;
    }
    __forceinline void CopyIn(T *from, T *end, u32 at)
    {
        for (; from != end; ++from) {
            new (&m_data[at++]) T(*from);
        }
    }
    __forceinline void Swap(Buffer &o)
    {
        T *data = m_data;
        m_data = o.m_data;
        o.m_data = data;
        u32 capacity = m_capacity;
        m_capacity = o.m_capacity;
        o.m_capacity = capacity;
    }

    Allocator *m_alloc;
    T *m_data;
    u32 m_capacity;
};

// a buffer that frees its block at the end of its scope
template <class T>
class TempBuffer : public Buffer<T> {
public:
    __forceinline TempBuffer(Allocator *alloc) : Buffer<T>(alloc) {}
    __forceinline ~TempBuffer() { this->m_alloc->Free(this->m_data); }
};

template <class T>
class Vector : public Buffer<T> {
public:
    __forceinline Vector(Allocator *alloc) : Buffer<T>(alloc), m_size(0) {}

    __forceinline T *End() { return this->m_data + m_size; }

    // destroy: the function of this T that destroys the elements [from, to) of a buffer
    __forceinline void Clear(void (*destroy)(Buffer<T> *buffer, u32 from, u32 to))
    {
        destroy(this, 0, m_size);
        m_size = 0;
    }

    u32 m_size;
};

template <class T>
class RingBuffer : public Vector<T> {
public:
    __forceinline RingBuffer(Allocator *alloc, u32 step) : Vector<T>(alloc), m_head(0), m_step(step) {}

    u32 m_head;
    u32 m_step;
};

template <class V>
struct TreeNode;

template <class V>
struct TreeLinks {
    TreeNode<V> *m_left;
    TreeNode<V> *m_right;
    TreeNode<V> *m_parent;
    u8 m_level;
};

template <class V>
struct TreeNode : public TreeLinks<V> {
    __forceinline TreeNode(TreeNode *parent, const V &v) : m_value(v) { this->m_parent = parent; }

    V m_value;
};

template <class V>
struct TreeIter {
    __forceinline TreeIter() {}
    __forceinline TreeIter(TreeNode<V> *node) : m_node(node) {}

    TreeNode<V> *m_node;
};

template <class K, class T>
class Tree;

// a sorted map as an AA tree: m_nil stands for every missing child and is End()
template <class K, class T>
class TreeCore {
public:
    typedef Pair<const K, T> Value;
    typedef TreeNode<Value> Node;
    typedef TreeIter<Value> Iter;

    TreeCore(void (*destroyNode)(Tree<K, T> *tree, Node *node));  // DllTitle:0x0000E8B0 for every K and T

    __forceinline Node *End() { return static_cast<Node *>(&m_nil); }

    __forceinline Node *Find(const K &key)
    {
        Node *found = End();
        for (Node *n = m_root; n != End();) {
            if (n->m_value.first < key) {
                n = n->m_right;
            } else {
                found = n;
                n = n->m_left;
            }
        }
        if (found != End() && found->m_value.first > key) {
            found = End();
        }
        return found;
    }

    Node *m_root;
    TreeLinks<Value> m_nil;
    Node *m_first;
    Node *m_last;
    u32 m_count;
    void (*m_destroyNode)(Tree<K, T> *tree, Node *node);
};

template <class K, class T>
class Tree : public TreeCore<K, T>, public AllocatorHolder {
public:
    __forceinline Tree(Allocator *alloc, void (*destroyNode)(Tree *tree, typename TreeCore<K, T>::Node *node))
        : TreeCore<K, T>(destroyNode), AllocatorHolder(alloc)
    {
    }
};

// the red-black tree map of the compiler's own library
template <class V>
struct MapNode {
    u32 m_color;
    MapNode *m_parent;
    MapNode *m_left;
    MapNode *m_right;
    V m_value;
};

// a block of nodes of a map
template <class V>
struct MapBlock {
    MapBlock *m_nextBlock;
    u32 m_capacity;
    MapNode<V> *m_nodes;
};

template <class V>
struct MapIter {
    __forceinline MapIter() {}
    __forceinline MapIter(MapNode<V> *node) : m_node(node) {}
    __forceinline MapIter &operator++()
    {
        if (m_node->m_right != 0) {
            m_node = m_node->m_right;
            while (m_node->m_left != 0) {
                m_node = m_node->m_left;
            }
        } else {
            MapNode<V> *up = m_node->m_parent;
            while (m_node == up->m_right) {
                m_node = up;
                up = up->m_parent;
            }
            if (m_node->m_right != up) {
                m_node = up;
            }
        }
        return *this;
    }

    MapNode<V> *m_node;
};


template <class K>
struct Less {
    __forceinline bool operator()(const K &a, const K &b) const { return a < b; }
};

template <class K, class T>
class Map : public AllocatorHolder {
public:
    typedef Pair<const K, T> Value;
    typedef MapNode<Value> Node;
    typedef MapIter<Value> Iter;

    // newNode: the function of this Map that takes a node from the free list or from a new block
    __forceinline Map(Allocator *alloc, bool multi, const Less<K> &less, Node *(*newNode)(Map *map))
        : AllocatorHolder(alloc), m_blocks(0), m_header(0), m_count(0), m_multi(multi), m_less(less)
    {
        m_last = 0;
        m_next = 0;
        m_free = 0;
        m_header = newNode(this);
        m_header->m_parent = 0;
        m_header->m_left = m_header;
        m_header->m_right = m_header;
    }

    __forceinline Iter End() { return Iter(m_header); }
    __forceinline Pair<Iter, Iter> EqualRange(const K &key) { return Pair<Iter, Iter>(LowerBound(key), UpperBound(key)); }

    __forceinline Iter LowerBound(const K &key)
    {
        Node *y = m_header;
        Node *x = m_header->m_parent;
        while (x != 0) {
            if (!(x->m_value.first < key)) {
                y = x;
                x = x->m_left;
            } else {
                x = x->m_right;
            }
        }
        return Iter(y);
    }
    __forceinline Iter UpperBound(const K &key)
    {
        Node *y = m_header;
        Node *x = m_header->m_parent;
        while (x != 0) {
            if (key < x->m_value.first) {
                y = x;
                x = x->m_left;
            } else {
                x = x->m_right;
            }
        }
        return Iter(y);
    }

    MapBlock<Value> *m_blocks;
    Node *m_free;  // linked through m_right
    Node *m_next;  // the first node of the newest block that was never used
    Node *m_last;
    Node *m_header;
    u32 m_count;
    bool m_multi;
    Less<K> m_less;
};

}  // namespace MoLive

#endif
