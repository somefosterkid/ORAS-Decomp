// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBD6C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBD6C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBD6C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module code.bin; vtable of 2 slots
// RTTI: nw::gfx::AnimGroup
//   base nw::gfx::GfxObject at +0x0
class Unk_main_vtable_005DBD6C {
public:
    Unk_main_vtable_005DBD6C();  // ctorgen g6t1011: code.bin:0031C394 (stores the vptr, in no vtable slot)
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u8 unk_C[0x8];
    u32 m_14;  // fieldinfer: +0x14, 3 fn (asm)
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    u32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u8 unk_20[0x8];
    u32 m_28;  // fieldinfer: +0x28, 3 fn (asm)
    u32 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    u8 unk_30[0x8];
    u32 m_38;  // fieldinfer: +0x38, 3 fn (asm)
    u32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    u8 unk_40[0x8];
    u32 m_48;  // fieldinfer: +0x48, 3 fn (asm)
    u32 m_4c;  // fieldinfer: +0x4c, 1 fn (asm)
    Unk_main_vtable_005DBD6C_Poly *m_50;  // +0x50, 2 fn, slots called 0xc
    u32 m_54;  // +0x54, 2 fn
    u32 m_58;  // +0x58, 2 fn
};

// 32-bit layout: at least 0x5c bytes (highest member seen); allocation sites disagree or are absent
#endif
