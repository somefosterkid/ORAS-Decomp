#ifndef INCLUDE_MAIN_UNK_HEAPLIST_0017835C_H
#define INCLUDE_MAIN_UNK_HEAPLIST_0017835C_H
#include "types.h"
// the heap tree 0x0017835C / 0x0017E4A4 walk (names are guesses): each heap holds the list of its child heaps
struct Unk_HeapList_0017835C {
    u32 m_0[3];
};
struct Unk_HeapNode_0017835C {
    u8 pad_0[0xc];
    Unk_HeapList_0017835C m_c;  // +0xc
    u32 m_18;                   // +0x18: start
    u32 m_1c;                   // +0x1c: end
};
struct Unk_HeapRoot_0017835C {
    Unk_HeapList_0017835C m_list;
};
extern Unk_HeapRoot_0017835C data_00695AA8;
#endif
