// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAE24_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAE24_H

#include "types.h"

class Unk_main_vtable_005D66D0;

// g6t397: 12-byte table entry (stride 0xc; m_4 is the bound the sub-index is checked against)
struct Unk_main_vtable_005DAE24_Entry {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// module code.bin; vtable of 2 slots
// RTTI: ...::UdsMessage
//   base ...::RootObject at +0x0
class Unk_main_vtable_005DAE24 {
public:
    Unk_main_vtable_005DAE24();  // ctor code.bin:002BAF7C
    Unk_main_vtable_005DAE24(u32 a1, Unk_main_vtable_005D66D0 *a2);  // ctor code.bin:002BAF30
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x1];
    u8 m_5;  // +0x5, classgrow: game access sites
    u8 unk_6[0x1];
    u8 m_7;  // +0x7, classgrow: game access sites
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 unk_9[0x1];
    u16 m_a;  // +0xa, classgrow: game access sites
    f32 m_c;  // +0xc, classgrow: game access sites  // fieldinfer: was u32, 6 fn (asm)
    f32 m_10;  // +0x10, classgrow: game access sites  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_14[0x2];
    u16 m_16;  // +0x16, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0x4];
    f32 m_24;  // fieldinfer: +0x24, 2 fn (asm)
    f32 m_28;  // fieldinfer: +0x28, 3 fn (asm)
    f32 m_2c;  // fieldinfer: +0x2c, 2 fn (asm)
    f32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    f32 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    f32 m_38;  // fieldinfer: +0x38, 2 fn (asm)
    u8 unk_3C[0x3];
    u8 m_3f;  // +0x3f, classgrow: game access sites
    u8 unk_40[0x8];
    f32 m_48;  // fieldinfer: +0x48, 1 fn (asm)
    f32 m_4c;  // fieldinfer: +0x4c, 1 fn (asm)
    f32 m_50;  // fieldinfer: +0x50, 1 fn (asm)
    u32 m_54;  // fieldinfer: +0x54, 2 fn (draft)
    u8 unk_58[0x28];
    u32 m_80;  // +0x80, classgrow: game access sites
    u8 unk_84[0x1c];
    u32 m_a0;  // +0xa0 (g6t397) slot word: low 4 bits = entry index, rest >> 4 = sub-index
    u32 m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    u32 m_a8;  // fieldinfer: +0xa8, 1 fn (asm)
    u8 unk_AC[0xc];
    u32 m_b8;  // fieldinfer: +0xb8, 1 fn (asm)
    u32 m_bc;  // fieldinfer: +0xbc, 2 fn (asm)
    u8 unk_C0[0x8];
    Unk_main_vtable_005DAE24_Entry *m_c8;  // +0xc8 (g6t397) table of m_cc entries
    s32 m_cc;  // +0xcc (g6t397) entry count (compared signed with the index)
    u8 unk_D0[0x28];
    u32 m_f8;  // fieldinfer: +0xf8, 1 fn (asm)
    u32 m_fc;  // fieldinfer: +0xfc, 1 fn (asm)
    u8 unk_100[0x4e0];
    u16 m_5e0;  // +0x5e0, 2 fn
    u8 m_5e2;  // +0x5e2, 2 fn
    u8 m_5e3;  // +0x5e3, 2 fn
    u16 m_5e4;  // +0x5e4, 2 fn
    u16 m_5e6;  // +0x5e6, 2 fn
};

// 32-bit layout: at least 0x5e8 bytes (highest member seen); allocation sites disagree or are absent
#endif
