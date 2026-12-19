#ifndef UNK_MAIN_VTABLE_005DD084_H
#define UNK_MAIN_VTABLE_005DD084_H

#include "types.h"

// an owned polymorphic helper (guess)
class Unk_main_vtable_005DD084_Owned {
public:
    virtual ~Unk_main_vtable_005DD084_Owned();
};

class Unk_main_vtable_005DD084 {
public:
    virtual ~Unk_main_vtable_005DD084();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1, u32 a2);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 a1, u32 a2);

    u8 m_unk4[0x1c - 4];
    Unk_main_vtable_005DD084_Owned *m_owned;  // +0x1c
    f32 m_20;  // fieldinfer: +0x20, 2 fn (asm)
    f32 m_24;  // fieldinfer: +0x24, 2 fn (asm)
    u8 unk_28[0x4];
    u8 m_2c;  // fieldinfer: +0x2c, 2 fn (asm)
    u8 unk_2D[0xb];
    u8 m_38;  // fieldinfer: +0x38, 2 fn (asm)
    u8 unk_39[0x5];
    u16 m_3e;  // fieldinfer: +0x3e, 1 fn (asm)
    u8 unk_40[0x1];
    u8 m_41;  // fieldinfer: +0x41, 2 fn (asm)
    u8 m_42;  // fieldinfer: +0x42, 2 fn (asm)
    u8 unk_43[0x1];
    u32 m_44;  // fieldinfer: +0x44, 1 fn (asm)
    u8 m_48;  // fieldinfer: +0x48, 1 fn (asm)
    u8 m_49;  // fieldinfer: +0x49, 1 fn (asm)
    u8 unk_4A[0x6];
    u32 m_50;  // fieldinfer: +0x50, 1 fn (asm)
    u8 m_54;  // fieldinfer: +0x54, 1 fn (asm)
    u8 unk_55[0x3];
    u32 m_58;  // fieldinfer: +0x58, 1 fn (asm)
    u32 m_5c;  // fieldinfer: +0x5c, 3 fn (asm)
    u8 unk_60[0x4];
    u32 m_64;  // fieldinfer: +0x64, 1 fn (asm)
    u8 unk_68[0x4];
};

#endif
