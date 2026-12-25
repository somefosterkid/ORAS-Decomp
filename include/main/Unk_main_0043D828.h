#ifndef MAIN_UNK_MAIN_0043D828_H
#define MAIN_UNK_MAIN_0043D828_H

#include "types.h"

// Intrusive lists used by sub_main_0043D828 (the shape of NintendoWare's LinkList: a count and the bare end node).
struct Unk_main_0043D828_Node {
    Unk_main_0043D828_Node *m_next;
    Unk_main_0043D828_Node *m_prev;
};

struct Unk_main_0043D828_Entry {
    u8 unk_00[0xc3];
    u8 m_C3;
    u8 unk_C4[4];
    u32 m_C8;                      // flags
    u8 unk_CC[8];
    Unk_main_0043D828_Node m_node; // +0xD4
};

struct Unk_main_0043D828_List {
    class Iterator {
    public:
        explicit Iterator(Unk_main_0043D828_Node *node) : m_node(node) {}
        Iterator &operator++() { m_node = m_node->m_next; return *this; }
        Unk_main_0043D828_Node *Get() const { return m_node; }
        friend bool operator==(Iterator a, Iterator b) { return a.m_node == b.m_node; }
        friend bool operator!=(Iterator a, Iterator b) { return !(a == b); }
    private:
        Unk_main_0043D828_Node *m_node;
    };
    Iterator GetBeginIter() { return Iterator(m_end.m_next); }
    Iterator GetEndIter() { return Iterator(&m_end); }
    bool IsEmpty() const { return m_count == 0; }

    u32 m_count;
    Unk_main_0043D828_Node m_end;
};

struct Unk_main_0043D828_Manager {
    u8 unk_000[0xce0];
    Unk_main_0043D828_List m_lists[3];
};

#endif
