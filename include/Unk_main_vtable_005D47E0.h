#ifndef UNK_MAIN_VTABLE_005D47E0_H
#define UNK_MAIN_VTABLE_005D47E0_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005D47E0 {
    virtual ~Unk_main_vtable_005D47E0();   // slots 0 and 1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u8 unk_4[0x4];
    u8* m_8;    // owned block, kept when m_c is not 1   // +0x8 [ldr,str]
    u8 m_c;   // +0xc [ldrb]
    u8 unk_d[0x33];
    u32 m_40;   // +0x40 [str]
    u8 unk_44[0x8];
    void* m_4c;   // +0x4c [ldr]
    u8 unk_50[0x46];
    u16 m_96;   // +0x96 [strh]
    u16 m_98;   // +0x98 [strh]
    u8 m_9a;   // +0x9a [strb]
    u8 unk_9b[0xd];
    u32 m_a8;   // +0xa8 [ldr,str]
    u8 unk_ac[0x5];
    u8 m_b1;   // +0xb1 [strb]
};

#endif
