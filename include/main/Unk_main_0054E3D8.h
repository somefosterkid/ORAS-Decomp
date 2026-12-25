#ifndef UNK_MAIN_0054E3D8_H
#define UNK_MAIN_0054E3D8_H

#include "types.h"

// Object pools with a bit per slot and a ring of the slots in use (0x0054E3D8, 0x0054E468, 0x0054E688).
struct Unk_0054E3D8_Bits {
    u32 m_count;
    u8 *m_bits;

    __forceinline bool Test(u32 i) const
    {
        if (i < m_count) {
            return (m_bits[i >> 3] >> (i & 7)) & 1;
        }
        return false;
    }
    __forceinline void Set(u32 i)
    {
        if (i < m_count) {
            m_bits[i >> 3] |= 1 << (i & 7);
        }
    }
    __forceinline void Reset(u32 i)
    {
        if (i < m_count) {
            m_bits[i >> 3] &= ~(1 << (i & 7));
        }
    }
};

template <int N>
struct Unk_0054E3D8_Node {
    u8 m_0[N];
    Unk_0054E3D8_Node *m_prev;
    Unk_0054E3D8_Node *m_next;
};

template <int N>
struct Unk_0054E3D8_Pool {
    typedef Unk_0054E3D8_Node<N> Node;

    u32 m_0;
    u32 m_4;
    s32 m_count;                       // +0x8
    Node m_anchor;                     // +0xc
    Node *m_items;
    Unk_0054E3D8_Bits *m_used;
    u32 m_used4[2];
    void (*m_init)(Node *item, void *arg);
    u32 m_init4[2];
    void *m_initArg;

    __forceinline Node *Take(u32 *out)
    {
        for (u32 i = 0; i < m_used->m_count; ++i) {
            if (!m_used->Test(i)) {
                u32 slot = 0;
                if (out != 0) {
                    *out = i;
                    slot = i;
                }
                Node *item = m_items + slot;
                m_init(item, m_initArg);
                item->m_prev = 0;
                item->m_next = 0;
                return item;
            }
        }
        return 0;
    }

    __forceinline Node *Acquire()
    {
        u32 index = 0;
        Node *item = Take(&index);
        if (item != 0) {
            item->m_next = &m_anchor;
            item->m_prev = m_anchor.m_prev;
            m_anchor.m_prev->m_next = item;
            m_anchor.m_prev = item;
            m_used->Set(index);
            ++m_count;
        }
        return item;
    }

    __forceinline void Detach(Node *item)
    {
        item->m_prev->m_next = item->m_next;
        item->m_next->m_prev = item->m_prev;
    }

    __forceinline void Release(Node *item)
    {
        Detach(item);
        u32 index = (reinterpret_cast<u8 *>(item) - reinterpret_cast<u8 *>(m_items)) / sizeof(Node);
        m_init(item, m_initArg);
        item->m_prev = 0;
        item->m_next = 0;
        m_used->Reset(index);
        --m_count;
    }
};

#endif
