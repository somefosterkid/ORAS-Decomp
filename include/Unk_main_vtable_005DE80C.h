#ifndef UNK_MAIN_VTABLE_005DE80C_H
#define UNK_MAIN_VTABLE_005DE80C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

#include "HeapNew.h"

struct Unk_main_vtable_005DE80C {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return ::operator new(size, heap); }
    explicit Unk_main_vtable_005DE80C(Unk_main_Heap *heap);   // code.bin 0x0012BF74 (its 0x50-byte block comes from the heap)
    virtual ~Unk_main_vtable_005DE80C();   // slots 0 and 1

    u16 m_4;   // +0x4 [ldr,strh]
    u8 m_6;   // +0x6 [strb]
    u8 unk_7[0x1];
    void* m_8;   // +0x8 [ldr,str,strb]
};

#endif
