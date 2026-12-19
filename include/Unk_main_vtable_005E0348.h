#ifndef UNK_MAIN_VTABLE_005E0348_H
#define UNK_MAIN_VTABLE_005E0348_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005E0348 {
    virtual ~Unk_main_vtable_005E0348();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    void* m_4;   // +0x4 [ldr]
    u32 m_8;   // +0x8 [ldr]
    u8 unk_C[0x34];
    void *m_40;  // fieldinfer: +0x40, 1 fn (asm)
    Unk_main_vtable_005E0348 *m_44;  // fieldinfer: +0x44, 1 fn (asm)
    u8 unk_48[0x30];
    u8 m_78;   // +0x78 [ldrb]
    u8 unk_79[0x1cb];
    u32 m_244;  // +0x244, classgrow: game access sites
    u8 unk_248[0x900];
    u32 m_b48;  // +0xb48, classgrow: game access sites
    u8 m_b4c;   // +0xb4c [ldrb,strb]
    u8 unk_b4d[0x3];
    void* m_b50;   // +0xb50 [ldr]
    u8 m_b54;   // +0xb54 [strb]
    u8 unk_b55[0x3];
    void* m_b58;   // +0xb58 [ldr]
    u32 m_b5c;  // +0xb5c, classgrow: game access sites
    u32 m_b60;  // +0xb60, classgrow: game access sites
    u32 m_b64;  // +0xb64, classgrow: game access sites
    u8 unk_B68[0x1300];
    u32 m_1e68;  // +0x1e68, classgrow: game access sites
    u8 unk_1E6C[0x200];
    u8 m_206c;  // +0x206c, classgrow: game access sites
    u8 unk_206D[0x3];
    u32 m_2070;  // +0x2070, classgrow: game access sites
    u32 m_2074;  // +0x2074, classgrow: game access sites
    u8 m_2078;  // +0x2078, classgrow: game access sites
};

#endif
