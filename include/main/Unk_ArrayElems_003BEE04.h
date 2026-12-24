#ifndef INCLUDE_MAIN_UNK_ARRAYELEMS_003BEE04_H
#define INCLUDE_MAIN_UNK_ARRAYELEMS_003BEE04_H

#include "types.h"
#include "HeapNew.h"

// Elements of the arrays that two vf2 functions build on a heap (0x003BEE04, 0x003C1BEC). Only their size and
// constructor are known there (the array cookie shows a destructor); each is named after its constructor. Members guessed as opaque storage.
struct Unk_Elem_sub_main_003C0C40 {
    u8 m_0[0x120];
    Unk_Elem_sub_main_003C0C40();
    ~Unk_Elem_sub_main_003C0C40();
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_00123574(size, heap); }
};

struct Unk_Elem_sub_main_003C4C44 {
    u8 m_0[0x60];
    Unk_Elem_sub_main_003C4C44();
    ~Unk_Elem_sub_main_003C4C44();
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_00123574(size, heap); }
};

#endif
