#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_ARRAYNEW_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_ARRAYNEW_H

#include "types.h"
#include <stddef.h>

// Owners of a heap (+0x3c) that allocate arrays of small records. Names guessed.
struct Unk_DllKawaigari_Heap;
void* operator new[](size_t size, Unk_DllKawaigari_Heap* heap);

struct Unk_DllKawaigari_Rec1C {
    Unk_DllKawaigari_Rec1C();
    ~Unk_DllKawaigari_Rec1C();
    u8 m_data[0x1c];
};

struct Unk_DllKawaigari_Rec120 {
    Unk_DllKawaigari_Rec120();
    ~Unk_DllKawaigari_Rec120();
    u8 m_data[0x120];
};

struct Unk_DllKawaigari_ArrayOwner {
    u8 m_unk00[0x3c];
    Unk_DllKawaigari_Heap* m_heap;
    u8 m_unk40[0xc];
    u16 m_4c;
    u16 m_4e;
};

#endif
