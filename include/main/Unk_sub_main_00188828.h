#ifndef MAIN_UNK_SUB_MAIN_00188828_H
#define MAIN_UNK_SUB_MAIN_00188828_H
#include "types.h"
#include "main/Unk_NexMutex.h"

// A per-thread value: a lock at +0x10 and a tree map from thread id to value at +0x40. The names are guesses.
typedef Unk_NexMutex Unk_sub_main_00188828_Lock;
typedef Unk_NexMutexLock Unk_sub_main_00188828_ScopedLock;

struct Unk_sub_main_00188828_Node {
    u32 m_0;
    Unk_sub_main_00188828_Node *m_parent;
    Unk_sub_main_00188828_Node *m_left;
    Unk_sub_main_00188828_Node *m_right;
    u32 m_key;
    s32 m_value;
};

struct Unk_sub_main_00188828_Pair {
    u32 m_key;
    s32 m_value;
    Unk_sub_main_00188828_Pair(const u32 &key, const s32 &value) : m_key(key), m_value(value) {}
};

struct Unk_sub_main_00188828_Iterator {
    Unk_sub_main_00188828_Node *m_node;
    Unk_sub_main_00188828_Iterator(Unk_sub_main_00188828_Node *node = 0) : m_node(node) {}
    Unk_sub_main_00188828_Iterator(const Unk_sub_main_00188828_Iterator &other) : m_node(other.m_node) {}
    Unk_sub_main_00188828_Node *operator->() const { return m_node; }
};

struct Unk_sub_main_00188828_InsertResult {
    Unk_sub_main_00188828_Iterator m_node;
    bool m_inserted;
    Unk_sub_main_00188828_InsertResult(const Unk_sub_main_00188828_Iterator &node, const bool &inserted)
        : m_node(node), m_inserted(inserted) {}
};

struct Unk_sub_main_00188828_Map {
    u8 m_0[0x10];
    Unk_sub_main_00188828_Node *m_header;
    u32 m_count;
    u32 m_18;
};

struct Unk_sub_main_00188828 {
    u8 m_0[0xc];
    s32 m_C;
    Unk_sub_main_00188828_Lock m_10;
    Unk_sub_main_00188828_Map m_40;
};

struct Unk_data_0059B290_Handles {
    u8 m_0[0xc];
    u32 m_C;
};

#endif
