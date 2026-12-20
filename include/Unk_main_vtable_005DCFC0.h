#ifndef UNK_MAIN_VTABLE_005DCFC0_H
#define UNK_MAIN_VTABLE_005DCFC0_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DE3BC

class Unk_DllField_vtable_00107604;

struct Unk_main_vtable_005DCFC0 {
    virtual ~Unk_main_vtable_005DCFC0();   // slots 0 and 1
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

    u8 unk_4[0x8];
    void* m_c;   // +0xc [ldr]
    void* m_10;   // +0x10 [ldr]
    u8 unk_14[0x19];
    u8 m_2d;  // +0x2d, classgrow: game access sites
    u8 unk_2E[0x12];
    void *m_40;  // +0x40, classgrow: game access sites
    u8 unk_44[0x14];
    u32 m_58;   // +0x58 [ldr]
    void* m_5c;   // +0x5c [ldr]
    u8 unk_60[0x14];
    u32 m_74;   // +0x74 [str]
    u8 unk_78[0x4];
    void* m_7c;   // +0x7c [ldr,str]
    void *m_80;   // +0x80 [ldr,str]  // fieldinfer: was u32, 2 fn (asm)
    void* m_84;   // +0x84 [ldr]
    Unk_DllField_vtable_00107604 *m_88;   // +0x88 [ldr]  // fieldinfer: was u32, 1 fn (asm)
    u32 m_8c;   // +0x8c [ldr,str]
    u8 m_90;  // +0x90, classgrow: game access sites
    u8 m_91;   // +0x91 [ldrb,strb]
    u8 m_92;   // +0x92 [ldrb,strb]
    u8 m_93;   // +0x93 [ldrb,strb]
    u8 unk_94[0x22];  // typeinfer: highest offset the code touches
};

#endif
