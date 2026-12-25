#ifndef UNK_MAIN_VTABLE_005DD21C_H
#define UNK_MAIN_VTABLE_005DD21C_H

#include "types.h"
#include "Unk_main_vtable_005DD044.h"

#include "proto/sub_00139DA4.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DD21C {
    Unk_main_vtable_005DD21C(Unk_main_Heap *heap, u32 a2, u32 a3);   // ctor code.bin:0034FAB8
    virtual ~Unk_main_vtable_005DD21C();   // slots 0 and 1

    Unk_main_Heap *m_4;   // +0x4
    Unk_main_vtable_005DD044 *m_8;   // +0x8 [ldr,str]
    void* m_c;   // +0xc [ldr,str]
    void* m_10;   // +0x10 [ldr,str]
};

#endif
