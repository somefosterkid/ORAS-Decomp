// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E14A8_H
#define INCLUDE_UNK_MAIN_VTABLE_005E14A8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E14A8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

struct Unk_main_vtable_005E14A8_Part {
    virtual ~Unk_main_vtable_005E14A8_Part();
};

// module code.bin; vtable of 2 slots
// RTTI: ...::Skybox
class Unk_main_vtable_005E14A8 {
public:
    Unk_main_vtable_005E14A8();  // ctor code.bin:0010D9E0
    virtual ~Unk_main_vtable_005E14A8();  // slots 0,1
    Unk_main_vtable_005E14A8_Part *m_4;  // +0x4, owned (deleted by 0048D054, 0048D914)
    Unk_main_vtable_005E14A8_Part *m_8;  // +0x8, owned
    f32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 m_10;  // +0x10, 1 fn
    u8 unk_11[0x3];
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    u8 unk_19[0x3];
    u8 m_1c;  // +0x1c, 1 fn
    u8 unk_1D[0x3];
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 4 fn
    u8 m_44;  // +0x44, 3 fn
    u8 unk_45[0x3];
    Unk_main_vtable_005E14A8_Poly *m_48;  // +0x48, 3 fn, slots called 0x4
    Unk_main_vtable_005E14A8_Poly *m_4c;  // +0x4c, 3 fn, slots called 0x4
    Unk_main_vtable_005E14A8_Poly *m_50;  // +0x50, 2 fn, slots called 0x4
    Unk_main_vtable_005E14A8_Poly *m_54;  // +0x54, 2 fn, slots called 0x4
    u32 m_58;  // +0x58, 2 fn
    void * m_5c;  // +0x5c, 3 fn
    u32 m_60;  // +0x60, 2 fn
    void * m_64;  // +0x64, 3 fn
    u32 m_68;  // +0x68, 2 fn
    u8 unk_6C[0x8];
    void * m_74;  // +0x74, 2 fn
    u8 unk_78[0x4];
    void * m_7c;  // +0x7c, 2 fn
};

// 32-bit layout: at least 0x80 bytes (highest member seen); allocation sites disagree or are absent
#endif
