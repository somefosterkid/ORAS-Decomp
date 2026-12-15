#ifndef DLLFIELD_UNK_DLLFIELD_ARRAYNEW_H
#define DLLFIELD_UNK_DLLFIELD_ARRAYNEW_H

#include "types.h"
#include <stddef.h>

// Owners of a heap (+0x3c) that allocate arrays of small records. Names guessed.
struct Unk_DllField_Heap;
void* operator new[](size_t size, Unk_DllField_Heap* heap);

struct Unk_DllField_Rec1C {
    Unk_DllField_Rec1C();
    ~Unk_DllField_Rec1C();
    u8 m_data[0x1c];
};

struct Unk_DllField_Rec120 {
    Unk_DllField_Rec120();
    ~Unk_DllField_Rec120();
    u8 m_data[0x120];
};

struct Unk_DllField_Rec60 {
    Unk_DllField_Rec60();
    ~Unk_DllField_Rec60();
    u8 m_data[0x60];
};

struct Unk_DllField_ArrayOwner {
    u8 m_unk00[0x3c];
    Unk_DllField_Heap* m_heap;
    u8 m_unk40[0xc];
    u16 m_4c;
    u16 m_4e;
};

struct Unk_DllField_Rec6 {
    Unk_DllField_Rec6();
    u8 m_data[6];
};

struct Unk_DllField_IndexSet {
    Unk_DllField_IndexSet()
    {
        m_idx[0] = -1;
        m_idx[1] = -1;
        m_idx[2] = -1;
        m_idx[3] = -1;
        m_idx[4] = -1;
        m_idx[5] = -1;
        m_idx[6] = -1;
        m_idx[7] = -1;
        m_idx[8] = -1;
        m_idx[9] = -1;
        m_idx[10] = -1;
        m_0c = -1;
        m_0e = -1;
    }
    s8 m_idx[11];
    u8 m_unk0b;
    s16 m_0c;
    s8 m_0e;
    u8 m_unk0f;
};

// Table of 0xFF-filled indices followed by two records.
struct Unk_DllField_IndexTable {
    Unk_DllField_IndexTable();
    Unk_DllField_IndexSet m_set;
    Unk_DllField_Rec6 m_rec[2];
};

#endif
