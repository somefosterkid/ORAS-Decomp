#ifndef INCLUDE_MAIN_UNK_MAIN_0013396C_H
#define INCLUDE_MAIN_UNK_MAIN_0013396C_H
#include "types.h"
struct Map;

struct Unk_main_0013396C_Node {
    u8 m_0[0xC];
    Unk_main_0013396C_Node *m_next;
    Unk_main_0013396C_Node *m_prev;
    u8 m_14[0xE];
    u8 m_kind;
    u8 m_23;
    s32 m_delay;
};

struct Unk_main_0013396C_List {
    Unk_main_0013396C_Node *m_head;
    Unk_main_0013396C_Node *m_tail;
    Unk_main_0013396C_Node *m_end;
    s32 m_count;

    void PushFront(Unk_main_0013396C_Node *const &node)
    {
        if (m_head == m_end) {
            m_tail = m_head = node;
        } else {
            node->m_next = m_head;
            m_head->m_prev = node;
            m_head = node;
        }
    }
    void PushBack(Unk_main_0013396C_Node *const &node)
    {
        if (m_head == m_end) {
            m_head = node;
        } else {
            m_tail->m_next = node;
            node->m_prev = m_tail;
        }
        m_tail = node;
    }
    void Push(Unk_main_0013396C_Node *const &node, bool front)
    {
        if (front) {
            PushFront(node);
        } else {
            PushBack(node);
        }
        m_count++;
    }
};

struct Unk_main_0013396C_Time {
    s64 m_value;
};

struct Unk_main_0013396C_Entry {
    s64 m_time;
    Unk_main_0013396C_Node *m_node;
    Unk_main_0013396C_Entry(const s64 &time, Unk_main_0013396C_Node *const &node) : m_time(time), m_node(node) {}
};

struct Unk_main_0013396C_Iterator {
    void *m_ptr;
};

struct Unk_main_0013396C_Map;

struct Unk_main_0013396C_Flags {
    u8 m_0[0x34];
    u8 **m_34;
};

struct Unk_main_0013396C_Ref {
    u32 m_0;
    Unk_main_0013396C_Flags *m_flags;
};

struct Unk_main_0013396C_Owner {
    u8 m_0[0x54];
    Unk_main_0013396C_Ref *m_ref;
    u8 m_58[0x94];
    Unk_main_0013396C_List m_listEC;
    u32 m_fc;
    Unk_main_0013396C_List m_list100;
    u32 m_map[1];

    Unk_main_0013396C_Map *Map() { return reinterpret_cast<Unk_main_0013396C_Map *>(m_map); }
};

#endif
