#ifndef DLLFIELD_UNK_DLLFIELD_ARRAYNEW_H
#define DLLFIELD_UNK_DLLFIELD_ARRAYNEW_H

#include "types.h"

// Owners of a heap (+0x3c) that allocate arrays of small records. Names guessed.
struct Unk_DllField_Heap;
void* operator new[](unsigned int size, Unk_DllField_Heap* heap);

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

#endif
