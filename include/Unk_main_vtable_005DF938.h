#ifndef UNK_MAIN_VTABLE_005DF938_H
#define UNK_MAIN_VTABLE_005DF938_H

#include "types.h"
struct Unk_001F6628;

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DE3CC

struct Unk_main_vtable_005DF938 {
    virtual ~Unk_main_vtable_005DF938();   // slots 0 and 1
    virtual void vf2(s32 a1);
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1);

    void* m_4;   // +0x4 [ldr]
    Unk_001F6628 *m_8;   // +0x8 [ldr]
    u8 unk_C[0x17];
    u8 m_23;  // fieldinfer: +0x23, 2 fn (asm)
    u8 unk_24[0x6];
    u8 m_2a;  // fieldinfer: +0x2a, 2 fn (asm)
    u8 unk_2B[0x6d];
    void* m_98;   // +0x98 [ldr]
    u32 m_9c;   // +0x9c [str]
    u32 m_a0;  // fieldinfer: +0xa0, 1 fn (asm)
    u32 m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    u32 m_a8;  // +0xa8, classgrow: game access sites
    u32 m_ac;   // +0xac [ldr]
    f32 m_b0;  // fieldinfer: +0xb0, 1 fn (asm)
    u8 unk_B4[0x4];
    u8 m_b8;   // +0xb8 [ldrb,strb]
    u8 unk_b9[0x7];
    u32 m_c0;   // +0xc0 [str]
    u8 m_c4;   // +0xc4 [ldrb]
    u8 unk_c5[0x3];
    void* m_c8;   // +0xc8 [ldr]
    f32 m_cc;   // +0xcc [vf]
    f32 m_d0;   // +0xd0 [vf]
    u32 m_d4;   // +0xd4 [ldr,str]
    u8 m_d8;   // +0xd8 [ldrb]
    u8 m_d9;   // +0xd9 [ldrb]
    u8 m_da;   // +0xda [ldrb,strb]
    u8 m_db;   // +0xdb [ldrb]
    u8 m_dc;   // +0xdc [ldrb]
    u8 m_dd;   // +0xdd [ldrb]
    u8 unk_de[0x2];
    u32 m_e0;   // +0xe0 [ldr,str,strgt]
    void *m_e4;   // +0xe4 [ldr]  // fieldinfer: was u32, 1 fn (asm)
    u8 m_e8;   // +0xe8 [ldrb,strb]
    u8 unk_e9[0x1];
    u16 m_ea;   // +0xea [ldrh,strh]
    u16 m_ec;   // +0xec [ldrh]
};

#endif
