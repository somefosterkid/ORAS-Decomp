#ifndef UNK_MAIN_VTABLE_005DDFEC_H
#define UNK_MAIN_VTABLE_005DDFEC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DDFEC {
    virtual ~Unk_main_vtable_005DDFEC();   // slots 0 and 1

    void* m_4;   // +0x4 [ldr,str]
    void* m_8;   // +0x8 [ldr,str]
    u32 m_c;   // +0xc [ldr,str]
    u8 unk_10[0xc];
    void* m_1c;   // +0x1c [ldr]
    u32 m_20;   // +0x20 [str]
    u32 m_24;   // +0x24 [str]
    void* m_28;   // +0x28 [ldr,str]
    void* m_2c;   // +0x2c [ldr,str]
    void* m_30;   // +0x30 [ldr]
    u8 unk_34[0x4];
    u16 m_38;   // +0x38 [ldrh]
    u8 unk_3a[0x2e];
    void* m_68;   // +0x68 [ldr,str]
    void* m_6c;   // +0x6c [ldr,str]
    u32 m_70;   // +0x70 [ldr,str]
    u32 m_74;   // +0x74 [ldr,str]
    u32 m_78;   // +0x78 [ldr,str]
    u32 m_7c;   // +0x7c [ldr,str]
    void* m_80;   // +0x80 [ldr,str]
    u8 unk_84[0xc];
    u32 m_90;   // +0x90 [ldr]
    u8 unk_94[0xc];
    u32 m_a0;   // +0xa0 [ldr]
    u8 unk_a4[0xc];
    u32 m_b0;   // +0xb0 [ldr]
    u8 unk_b4[0x30];
    u32 m_e4;   // +0xe4 [ldr,str]
    u8 unk_e8[0x70];
    u32 m_158;   // +0x158 [ldr,str]
};

#endif
