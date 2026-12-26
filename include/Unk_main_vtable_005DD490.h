#ifndef UNK_MAIN_VTABLE_005DD490_H
#define UNK_MAIN_VTABLE_005DD490_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_main_vtable_005DE60C;

class Unk_main_vtable_005DD490 {
public:
    Unk_main_vtable_005DD490();  // a constructor, code.bin:0036129C: it reads nothing but this (ctors.csv)
    virtual ~Unk_main_vtable_005DD490();
    void sub_00361150(u32 id1, u32 size1, u32 id2, u32 size2);  // makes the two heaps (code.bin:00361150)
    void sub_00361208();  // gives back what the object holds (code.bin:00361208)

    // data members, from how the class's functions use this (tools/fields.py)
    Unk_main_Heap *field_4;  // +0x4, the first heap (EventShopBuyCall allocates its states from it)
    Unk_main_Heap *field_8;  // +0x8, the second heap
    Unk_main_vtable_005DE60C *field_C;  // +0xc, made in the first heap (code.bin:003610B0)
    Unk_main_vtable_005DE60C *field_10;  // +0x10, made in the second heap
    u8 field_14;  // +0x14, the two heaps are made
};

#endif
