#ifndef G6_UNK_MAIN_002F74A4_TABLE_H
#define G6_UNK_MAIN_002F74A4_TABLE_H
#include "types.h"
#include <new>
// Allocator interface as called here: two destructor slots, then allocate (+0x8) and free (+0xc). Names are ours.
struct Unk_main_002F74A4_Allocator {
    virtual ~Unk_main_002F74A4_Allocator();
    virtual void *Alloc(u32 size, u32 alignment);
    virtual void Free(void *memory);
};
// Pointer array: the last word holds a 30-bit capacity and a 2-bit kind (0 growable, 1 fixed).
struct Unk_main_002F74A4_Array {
    Unk_main_002F74A4_Allocator *m_allocator;
    void **m_begin;
    void **m_end;
    union {
        u32 m_word;
        struct {
            u32 m_capacity : 30;
            u32 m_kind : 2;
        } m_bits;
    };
    void SetStorage(u32 capacity, u32 kind) {
        m_word = (m_word & 0xC0000000) | capacity;
        m_bits.m_kind = kind;
    }
    Unk_main_002F74A4_Array(Unk_main_002F74A4_Allocator *allocator, void **buffer, u32 capacity, u32 kind)
        : m_allocator(allocator), m_begin(buffer), m_end(buffer) {
        SetStorage(capacity, kind);
    }
};
struct Unk_main_002F74A4_Table {
    Unk_main_002F74A4_Allocator *m_allocator;
    Unk_main_002F74A4_Array m_array;
    Unk_main_002F74A4_Table(Unk_main_002F74A4_Allocator *allocator, void **buffer, u32 capacity, u32 kind)
        : m_allocator(allocator), m_array(allocator, buffer, capacity, kind) {}
};
struct Unk_main_002F74A4_Owner {
    u8 unk_0[0x130];
    Unk_main_002F74A4_Table *m_130;
    u8 unk_134[4];
    u8 m_138;
    u8 unk_139[3];
    u32 m_13c;
};
#endif
