#ifndef UNK_DLLFIELD_VTABLE_0010ACCC_H
#define UNK_DLLFIELD_VTABLE_0010ACCC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllField_0010ACCC_Sub {
    u8 unk_0[0x1c];
    u8** m_1c;   // +0x1c: pointer to a base address
    u8 unk_20[4];
    void* m_24;   // +0x24
};

struct Unk_DllField_0010ACCC_Link {
    u8 unk_0[0x14];
    Unk_DllField_0010ACCC_Sub* m_14;   // +0x14
};

class Unk_DllField_flow_0006ECF8_A0;

struct Unk_DllField_vtable_0010ACCC {
    virtual ~Unk_DllField_vtable_0010ACCC();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(s32 phase);

    u32 m_4;   // +0x4 [ldr]
    u32 m_8;   // +0x8 [ldr]
    u32 m_c;   // +0xc [ldr]
    u8 unk_10[0x8];
    void* m_18;   // +0x18 [ldr]
    Unk_DllField_0010ACCC_Link* m_1c;   // +0x1c [ldr]
    void* m_20;   // +0x20 [ldr]
    u32 m_24;   // +0x24 [ldr]
    void* m_28;   // +0x28 [ldr]
    u32 m_2c;  // fieldinfer: +0x2c, 5 fn (asm)
    u8 unk_30[0x8];
    u32 m_38;   // +0x38 [str]
    void *m_3c;  // fieldinfer: +0x3c, 5 fn (asm)
    u8 unk_40[0x10];
    u32 m_50;   // +0x50 [str]
    u8 m_54;  // fieldinfer: +0x54, 3 fn (asm)
    u8 m_55;   // +0x55 [ldrb,strb]
    u8 m_56;   // +0x56 [ldrb,strb]
    u8 m_57;   // +0x57 [ldrb,strb]
    u8 unk_58[0x4];
    void* m_5c;   // +0x5c [ldr]
    u8 unk_60[0x8];
    Unk_DllField_flow_0006ECF8_A0 *m_68;  // fieldinfer: +0x68, 5 fn (asm)
    void* m_6c;   // +0x6c [ldr]
    f32 m_70;  // fieldinfer: +0x70, 1 fn (asm)
    u8 unk_74[0x3bc];
    u32 m_430;   // +0x430 [str]
};

#endif
