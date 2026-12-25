// A pool that hands out numbered objects (code.bin 0x0037A504; names guessed): a bit per slot that is in use and a list of
// the objects given out.
#ifndef INCLUDE_MAIN_UNK_SUB_0037A504_H
#define INCLUDE_MAIN_UNK_SUB_0037A504_H

#include "types.h"

struct Unk_sub_0037A504_Obj {
    u8 m_0[4];
    u32 m_index;  // +0x4: its slot in the pool
    u8 m_8[0x14];
    u8 m_kind;  // +0x1c
};

struct Unk_sub_0037A504_Bits {
    u32 m_size;
    u8 *m_bits;

    bool Test(u32 i) const {
        if (i >= m_size) return false;
        return (m_bits[i >> 3] >> (i & 7)) & 1;
    }
    void Set(u32 i) {
        if (i < m_size) m_bits[i >> 3] |= 1 << (i & 7);
    }
};

struct Unk_sub_0037A504_List {
    Unk_sub_0037A504_Obj **m_data;
    u32 m_capacity;
    u32 m_size;

    void PushBack(Unk_sub_0037A504_Obj *obj) {
        if (m_data != 0 && m_size < m_capacity) {
            m_data[m_size] = obj;
            ++m_size;
        }
    }
};

struct Unk_sub_0037A504 {
    u32 m_0;
    u32 m_count;  // +0x4: the number of slots
    u8 m_kind;    // +0x8
    Unk_sub_0037A504_List *m_list;  // +0xc
    Unk_sub_0037A504_Bits *m_used;  // +0x10
};

#endif
