#ifndef UNK_DLLFIELD_VTABLE_00109150_H
#define UNK_DLLFIELD_VTABLE_00109150_H

#include "types.h"

// element types of the two arrays; destructors DllField:0x0004220C and DllField:0x00042BB8
struct Unk_DllField_Elem4220C {
    ~Unk_DllField_Elem4220C();
    int m_0;
    u8 unk_4[0x9C];
};
struct Unk_DllField_Elem42BB8 {
    ~Unk_DllField_Elem42BB8();
    u8 m_0[0xB8];
};

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllField_vtable_00109150 {
    virtual ~Unk_DllField_vtable_00109150();   // slots 0 and 1
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4();

    u8 unk_4[0x1];
    u8 m_5;  // +0x5, classgrow: game access sites
    u8 m_6;  // +0x6, classgrow: game access sites
    u8 m_7;  // +0x7, classgrow: game access sites
    u8 unk_8[0x1];
    u8 m_9;  // +0x9, classgrow: game access sites
    u16 m_a;  // +0xa, classgrow: game access sites
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x8];
    char m_24;  // +0x24, landlint_m2c owner fold
    u8 unk_25[0x1B];
    Unk_DllField_Elem4220C m_40[0x21];    // +0x40
    Unk_DllField_Elem42BB8 m_14e0[0x22];  // +0x14E0
};

#endif
