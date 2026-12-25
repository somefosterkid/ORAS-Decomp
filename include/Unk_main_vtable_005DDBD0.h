#ifndef UNK_MAIN_VTABLE_005DDBD0_H
#define UNK_MAIN_VTABLE_005DDBD0_H

#include "types.h"
#include "HeapNew.h"

class Unk_main_vtable_005DDBD0 {
public:
    // allocated at the heap's default alignment (inline in code.bin 0x00387264)
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        s32 bytes = size;
        return sub_0012BB30(heap, bytes, heap->vf7(), 1);
    }
    static void operator delete(void *, Unk_main_Heap *) {}
    static void operator delete(void *p) { ::operator delete(p); }
    Unk_main_vtable_005DDBD0();  // a constructor, code.bin:0037F4C8: it reads nothing but this (ctors.csv)
    virtual ~Unk_main_vtable_005DDBD0();
    virtual void vf2();  // slot 2, code.bin:0037F2A8
    virtual void vf3();  // slot 3, code.bin:0037DD28

    // data members, from how the class's functions use this (tools/fields.py)
    u32 field_4;  // +0x4, a guess: from 2 functions
    u32 field_8;  // +0x8, a guess: from 2 functions
    u32 field_C;  // +0xc, a guess: from 2 functions
    u32 field_10;  // +0x10, a guess: from 2 functions
    u32 field_14;  // +0x14, a guess: from 2 functions
    u32 field_18;  // +0x18, a guess: from 2 functions
    u32 field_1C;  // +0x1c, a guess: from 2 functions
    u32 field_20;  // +0x20, a guess: from 2 functions
    void *field_24;  // +0x24, a guess: a pointer, from 3 functions
    void *field_28;  // +0x28, a guess: a pointer, from 3 functions
    void *field_2C;  // +0x2c, a guess: a pointer, from 3 functions
};

#endif
