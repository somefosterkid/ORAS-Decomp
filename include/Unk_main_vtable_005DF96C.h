#ifndef UNK_MAIN_VTABLE_005DF96C_H
#define UNK_MAIN_VTABLE_005DF96C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DE3CC

// four bytes built as opaque black (colour channels, a guess)
struct Unk_Rgba8_005DF96C {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    Unk_Rgba8_005DF96C() : r(0), g(0), b(0), a(0xFF) {}
    ~Unk_Rgba8_005DF96C() {}
};

struct Unk_main_vtable_005DF96C {
    Unk_main_vtable_005DF96C();
    virtual ~Unk_main_vtable_005DF96C() {}   // slots 0 and 1; inline in the destructors that hold one
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3(u32 a1, u32 a2, u32 a3);

    Unk_Rgba8_005DF96C m_4;  // +0x4, empty destructor: the holder stores this vtable
    Unk_Rgba8_005DF96C m_8;  // +0x8
    u32 m_c[2];  // +0xc, both -1 when built
    u8 unk_14[0x4];
    f32 m_18;  // +0x18, classgrow: game access sites
    u8 m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_1D[0x3];
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, classgrow: game access sites
};

#endif
