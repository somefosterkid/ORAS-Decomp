// thisflow: was generated; edited by hand since (g6t4253: list, key and item types)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_THIS_000116F8_H
#define INCLUDE_UNK_DLLSANGOZUKAN_THIS_000116F8_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_0046BB7C_Arg0.h"

// the module's import stub of 0x0046D94C: same kind?
extern "C" s32 sub_DllSangoZukan_000009D8(const Unk_sub_0046BB7C_Arg0 *a, const Unk_sub_0046BB7C_Arg0 *b);

// what an entry is looked up by
struct Unk_DllSangoZukan_KindKey {
    Unk_sub_0046BB7C_Arg0 m_kind;
    u32 m_c;
    bool operator==(const Unk_DllSangoZukan_KindKey &o) const {
        return sub_DllSangoZukan_000009D8(&m_kind, &o.m_kind) != 0 && m_c == o.m_c;
    }
};

// a queued request, in a doubly linked list
struct Unk_DllSangoZukan_KindNode {
    Unk_DllSangoZukan_KindKey m_key;
    Unk_DllSangoZukan_KindNode *m_prev;  // +0x10
    Unk_DllSangoZukan_KindNode *m_next;  // +0x14

    Unk_DllSangoZukan_KindNode() : m_prev(0), m_next(0) {}
};

struct Unk_DllSangoZukan_KindList {
    u32 m_0;
    Unk_DllSangoZukan_KindNode *m_head;  // +0x4
    Unk_DllSangoZukan_KindNode *m_tail;  // +0x8
    s32 m_count;                         // +0xc

    Unk_DllSangoZukan_KindNode *Find(const Unk_DllSangoZukan_KindKey &key) const {
        for (Unk_DllSangoZukan_KindNode *n = m_head; n != 0; n = n->m_next) {
            if (n->m_key == key) {
                return n;
            }
        }
        return 0;
    }
    void PushBack(Unk_DllSangoZukan_KindNode *node) {
        node->m_prev = m_tail;
        if (m_tail != 0) {
            m_tail->m_next = node;
        }
        m_tail = node;
        if (m_head == 0) {
            m_head = node;
        }
        m_count++;
    }
    void Remove(Unk_DllSangoZukan_KindNode *node) {
        for (Unk_DllSangoZukan_KindNode *n = m_head; n != 0; n = n->m_next) {
            if (n == node) {
                if (n->m_prev != 0) {
                    n->m_prev->m_next = n->m_next;
                } else {
                    m_head = n->m_next;
                }
                if (n->m_next != 0) {
                    n->m_next->m_prev = n->m_prev;
                } else {
                    m_tail = n->m_prev;
                }
                m_count--;
                break;
            }
        }
    }
    void Erase(Unk_DllSangoZukan_KindNode *node) {
        Remove(node);
        if (node != 0) {
            delete node;
        }
    }
};

// one loaded entry (0x20 bytes)
struct Unk_DllSangoZukan_KindItem {
    Unk_DllSangoZukan_KindKey m_key;
    u8 m_10;  // state: 0 free, 2 loaded, 3 released
    u8 m_11;
    u8 unk_12[2];
    u32 m_14;
    u32 m_18;
    u32 m_1c;
};

// module DllSangoZukan; 5 functions pass this pointer to each other unchanged (4 unmatched), no vtable/ctor seed:
//   000116F8 0001279C 000128E0 00012914 00027F00
class Unk_DllSangoZukan_this_000116F8 {
public:
    u8 unk_0[0xc];
    Unk_main_Heap *m_c;  // +0xc, the heap the queued requests come from
    s32 m_10;  // number of items
    void *m_14;  // 1 fn
    u8 unk_18[0x4];
    Unk_DllSangoZukan_KindItem *m_1C;
    Unk_DllSangoZukan_KindList *m_20;
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation size unknown
#endif
