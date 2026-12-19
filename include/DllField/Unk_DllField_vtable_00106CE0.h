#ifndef UNK_DLLFIELD_VTABLE_00106CE0_H
#define UNK_DLLFIELD_VTABLE_00106CE0_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllField_vtable_00106CE0 {
    virtual ~Unk_DllField_vtable_00106CE0();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12(u32 a1);
    virtual void vf13(u32 a1);
    virtual void vf14(u32 a1, u32 a2);
    virtual void vf15(u32 a1);

    u8 unk_4[0xc];
    void* m_10;   // +0x10 [ldr]
    u8 unk_14[0xc];
    void* m_20;   // +0x20 [ldr]
    u8 unk_24[0x8];
    u32 m_2c;   // +0x2c [ldr,str]
    u32 m_30;   // +0x30 [str]
    u8 unk_34[0x8];
    u8 m_3c;   // +0x3c [strb]
    u8 unk_3d[0x1b];
    u32 m_58;   // +0x58 [ldr]
    void* m_5c;   // +0x5c [ldr]
    u8 unk_60[0x14];
    u32 m_74;   // +0x74 [str]
    u8 m_78;   // +0x78 [ldrb,strb]
    u8 m_79;   // +0x79 [ldrb,strb]
    u8 m_7a;   // +0x7a [ldrb,strb]
    u8 unk_7B[0x1];
    f32 m_7c;  // +0x7c, classgrow: game access sites
    void* m_80;   // +0x80 [ldr]
    void* m_84;   // +0x84 [ldr]
    void *m_88;  // +0x88, classgrow: game access sites
    u8 unk_8C[0x4];
    void* m_90;   // +0x90 [ldr,str]
    void* m_94;   // +0x94 [ldr]
    f32 m_98;  // +0x98, classgrow: game access sites
    u32 m_9c;  // +0x9c, classgrow: game access sites
    void *m_a0;  // +0xa0, classgrow: game access sites
    u8 unk_A4[0x12];
};

#endif
