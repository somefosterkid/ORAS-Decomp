#ifndef UNK_NODERING_H
#define UNK_NODERING_H

#include <stddef.h>

#include "types.h"

inline void* operator new(size_t, void* p) { return p; }

// The node pool of the regular expression code: a fixed array of slots with one used byte per slot.
struct RegexSlot {
    void* m_words[4];
};

struct RegexPool {
    u8* m_used;
    RegexSlot* m_slots;
    u32 m_top;
};

extern "C" void* sub_main_002B829C(RegexPool* pool, u32 slots);
extern "C" void sub_main_002B8268(RegexPool* pool, void* first, u32 slots);

struct Unk_RingLink {
    Unk_RingLink* m_prev;
    Unk_RingLink* m_next;
};

// Node of a circular doubly linked list, its value behind the links.
template <class T>
struct RegexNode : public Unk_RingLink {
    T m_value;
};

template <class T>
class RegexIter {
public:
    RegexIter() : m_link(0) {}
    explicit RegexIter(Unk_RingLink* link) : m_link(link) {}
    RegexIter(const RegexIter& other) : m_link(other.m_link) {}
    RegexIter& operator=(const RegexIter& other) {
        m_link = other.m_link;
        return *this;
    }

    T* operator->() const { return &static_cast<RegexNode<T>*>(m_link)->m_value; }
    T& operator*() const { return static_cast<RegexNode<T>*>(m_link)->m_value; }
    RegexIter& operator++() {
        m_link = m_link->m_next;
        return *this;
    }
    bool operator==(const RegexIter& other) const { return m_link == other.m_link; }
    bool operator!=(const RegexIter& other) const { return m_link != other.m_link; }
    bool IsNull() const { return m_link == 0; }

    Unk_RingLink* m_link;
};

// The list: the end node (links only), then the pool its nodes come from.
template <class T>
class RegexList {
public:
    enum { kSlots = (sizeof(RegexNode<T>) + sizeof(RegexSlot) - 1) / sizeof(RegexSlot) };

    RegexList() : m_pool(0) {
        m_head.m_prev = &m_head;
        m_head.m_next = &m_head;
    }
    ~RegexList() { Clear(); }

    void SetPool(RegexPool* pool) { m_pool = pool; }

    void Clear() {
        if (m_pool) {
            Unk_RingLink* link = m_head.m_next;
            while (link != &m_head) {
                Unk_RingLink* dead = link;
                link = link->m_next;
                Free(dead);
            }
            m_pool = 0;
            m_head.m_prev = &m_head;
            m_head.m_next = &m_head;
        }
    }

    RegexIter<T> Begin() const { return RegexIter<T>(m_head.m_next); }
    RegexIter<T> End() { return RegexIter<T>(&m_head); }

    u32 Size() {
        u32 n = 0;
        for (Unk_RingLink* link = m_head.m_next; link != &m_head; link = link->m_next) n++;
        return n;
    }

    // A new node before pos; the null iterator when the pool is full.
    RegexIter<T> Insert(RegexIter<T> pos) {
        RegexNode<T>* node = static_cast<RegexNode<T>*>(sub_main_002B829C(m_pool, kSlots));
        if (!node) return RegexIter<T>();
        T* value = &node->m_value;
        if (value) new (value) T;
        node->m_prev = pos.m_link->m_prev;
        node->m_next = pos.m_link;
        pos.m_link->m_prev = node;
        node->m_prev->m_next = node;
        return RegexIter<T>(node);
    }
    RegexIter<T> PushBack() { return Insert(End()); }

    // An unlinked node; 0 when the pool is full. Link() builds its value and makes it the last node.
    RegexNode<T>* Allocate() { return static_cast<RegexNode<T>*>(sub_main_002B829C(m_pool, kSlots)); }
    void Link(RegexNode<T>* node) {
        T* value = &node->m_value;
        if (value) new (value) T;
        node->m_prev = m_head.m_prev;
        node->m_next = &m_head;
        m_head.m_prev = node;
        node->m_prev->m_next = node;
    }

    // The value of a new last node; 0 when the pool is full.
    T* Append() {
        RegexNode<T>* node = Allocate();
        if (!node) return 0;
        T* value = &node->m_value;
        if (value) new (value) T;
        node->m_prev = m_head.m_prev;
        node->m_next = &m_head;
        m_head.m_prev = node;
        node->m_prev->m_next = node;
        return value;
    }

    // Takes the node out and frees it; the node after it.
    RegexIter<T> Erase(RegexIter<T> pos) {
        Unk_RingLink* next = pos.m_link->m_next;
        pos.m_link->m_prev->m_next = pos.m_link->m_next;
        pos.m_link->m_next->m_prev = pos.m_link->m_prev;
        Free(pos.m_link);
        return RegexIter<T>(next);
    }

    // Erases node by node; the list keeps its pool.
    void EraseAll() {
        Unk_RingLink* link = m_head.m_next;
        while (link != &m_head) {
            Erase(RegexIter<T>(link));
            link = m_head.m_next;
        }
    }

    // Takes all nodes of the other list, which is left empty.
    void Take(RegexList& other) {
        Clear();
        m_head.m_next = other.m_head.m_next;
        other.m_head.m_next->m_prev = &m_head;
        m_head.m_prev = other.m_head.m_prev;
        other.m_head.m_prev->m_next = &m_head;
        other.m_head.m_next = &other.m_head;
        other.m_head.m_prev = &other.m_head;
        m_pool = other.m_pool;
    }

    Unk_RingLink m_head;
    RegexPool* m_pool;

private:
    void Free(Unk_RingLink* link) {
        static_cast<RegexNode<T>*>(link)->m_value.~T();
        sub_main_002B8268(m_pool, link, kSlots);
    }
};

// One range of characters, both ends included.
struct RegexRange {
    void Set(u16 lo, u16 hi) {
        m_lo = lo;
        m_hi = hi;
    }

    u16 m_lo;
    u16 m_hi;
};

struct RegexState;

// A transition of the automaton: where it goes, its kind (1 none, 2 one character, 3 ranges, 4 class) and its operand.
struct Unk_RingBody {
    Unk_RingBody();
    ~Unk_RingBody();

    RegexIter<RegexState> m_target;
    u8 m_kind;
    union {
        u16 m_char;
        u8 m_class;
    };
    RegexList<RegexRange> m_ranges;
};

// The name older drafts use for a state's list of transitions.
typedef RegexList<Unk_RingBody> Unk_RingOwner;

RegexIter<Unk_RingBody> f_NodeRing_Insert_0053FF40(RegexList<Unk_RingBody>& list);

#endif
