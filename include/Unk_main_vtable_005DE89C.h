#ifndef UNK_MAIN_VTABLE_005DE89C_H
#define UNK_MAIN_VTABLE_005DE89C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DE8D4

// g6t397: table entry, 12 bytes (matched 0013DA98 writes m_4 and m_8, passes m_0 to a callee)
struct Unk_main_vtable_005DE89C_Entry {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 pad_a;
};

struct Unk_main_vtable_005DE89C {
    virtual ~Unk_main_vtable_005DE89C();   // slots 0 and 1
    virtual void vf2();

    u32 m_4;    // +0x4 (g6t397) entry count (matched 0013DA98: index < m_4)
    Unk_main_vtable_005DE89C_Entry *m_8;  // +0x8 (g6t397) table of m_4 entries, stride 0xc
    void* m_c;   // +0xc [ldr]
};

#endif
