// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6430_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6430_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D6430_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

class Unk_TaskSlot;

// module code.bin; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x4
class Unk_main_vtable_005D6430 {
public:
    Unk_main_vtable_005D6430();  // ctor code.bin:001C16CC
    Unk_main_vtable_005D6430(u32 a1, u32 a2);  // ctor code.bin:004268C8
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_main_vtable_005D6430_Poly *m_4;  // +0x4, 3 fn, slots called 0x4
    void *m_8;  // +0x8, classgrow: game access sites  // fieldinfer: was u32, 4 fn (asm)
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // fieldinfer: +0x10, 3 fn (asm)
    void *m_14;  // +0x14, classgrow: game access sites
    void *m_18;  // +0x18, classgrow: game access sites
    void *m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, classgrow: game access sites
    void *m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    void *m_34;  // fieldinfer: +0x34, 2 fn (asm)
    Unk_TaskSlot *m_38;  // fieldinfer: +0x38, 3 fn (asm)
    void *m_3c;  // fieldinfer: +0x3c, 2 fn (asm)
    Unk_main_vtable_005D6430_Poly *m_40;  // +0x40, 1 fn, slots called 0x4
    u32 m_44;  // fieldinfer: +0x44, 1 fn (asm)
    u32 m_48;  // +0x48, classgrow: game access sites
    u8 unk_4C[0xdc];
    u32 m_128;  // +0x128, classgrow: game access sites
    u8 unk_12C[0xc];
    void *m_138;  // +0x138, classgrow: game access sites
    u8 unk_13C[0x7c];
    void *m_1b8;  // +0x1b8, classgrow: game access sites
    u8 unk_1BC[0x4];
    void *m_1c0;  // +0x1c0, classgrow: game access sites
};

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#endif
