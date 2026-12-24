#ifndef INCLUDE_MAIN_UNK_MAIN_ELEMTABLE_00486F5C_H
#define INCLUDE_MAIN_UNK_MAIN_ELEMTABLE_00486F5C_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_Words.h"
#include "Unk_StructorLayouts.h"

// Elements of the array built by 0x00486F5C: only their size and constructor (0x00482D14) are known there.
struct Unk_Elem_sub_main_00482D14 {
    u8 m_0[0x11c];
    Unk_Elem_sub_main_00482D14();
    ~Unk_Elem_sub_main_00482D14();
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_00123574(size, heap); }
};

// The object set up by 0x00486F5C (names are guesses).
struct Unk_main_ElemTable_00486F5C {
    u8 m_0;
    u8 pad_1[3];
    Unk_main_Heap *m_4;
    u32 m_8;
    Unk_main_vtable_005DE60C *m_c;
    Unk_Words<2> m_10;  // two floats, passed on the stack and copied as one block
    Unk_Elem_sub_main_00482D14 *m_18;
    u32 m_1c;
};

#endif
