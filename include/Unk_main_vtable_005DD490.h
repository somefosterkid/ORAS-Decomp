#ifndef UNK_MAIN_VTABLE_005DD490_H
#define UNK_MAIN_VTABLE_005DD490_H

#include "types.h"

struct Unk_main_Heap;

class Unk_main_vtable_005DD490 {
public:
    Unk_main_vtable_005DD490();  // a constructor, code.bin:0036129C: it reads nothing but this (ctors.csv)
    virtual ~Unk_main_vtable_005DD490();
    void sub_00361150(u32 id1, u32 size1, u32 id2, u32 size2);  // makes the two heaps (code.bin:00361150)
    void sub_00361208();  // gives back what the object holds (code.bin:00361208)

    // data members, from how the class's functions use this (tools/fields.py)
    Unk_main_Heap *field_4;  // +0x4, a heap (EventShopBuyCall allocates its states from it)
    u32 field_8;  // +0x8, a guess: from 1 function
    u32 field_C;  // +0xc, a guess: from 1 function
    u32 field_10;  // +0x10, a guess: from 1 function
    u8 field_14;  // +0x14, a guess: from 1 function
};

#endif
