// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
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
    u8 unk_4[0x9c];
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
