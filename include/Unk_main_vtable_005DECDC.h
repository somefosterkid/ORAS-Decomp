// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DECDC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DECDC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DECDC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

class Unk_main_flow_0011CE58_A0;

// module code.bin; vtable of 9 slots
class Unk_main_vtable_005DECDC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // typeinfer: +0xc, 1 fn
    u32 m_10;  // typeinfer: +0x10, 1 fn
    u8 unk_14[0xa];
    s16 m_1e;  // +0x1e, classgrow: game access sites
    u8 unk_20[0x4];
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 unk_28[0x8];
    void * m_30;  // +0x30, 1 fn
    u8 unk_34[0x8];
    Unk_main_vtable_005DECDC_Poly *m_3c;  // +0x3c, 2 fn, slots called 0x1c
    void *m_40;  // +0x40, 1 fn  // fieldinfer: was u32, 7 fn (asm)
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x2];
    u16 m_4a;  // +0x4a, 1 fn
    u16 m_4c;  // +0x4c, 2 fn
    u16 m_4e;  // +0x4e, 1 fn
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    u32 m_54;  // +0x54, 3 fn
    u32 m_58;  // +0x58, 3 fn
    u8 m_5c;  // +0x5c, landlint_m2c owner fold
    u8 unk_5D[0x3];
    u32 m_60;  // +0x60, 2 fn
    u8 unk_64[0x10];
    u8 m_74;  // +0x74, 3 fn
    u8 unk_75[0x3];
    u32 m_78;  // +0x78, 2 fn
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x47];
    u8 m_c4;  // +0xc4, 1 fn
    u8 unk_C8[0x3c];
    u32 m_104;  // fieldinfer: +0x104, 1 fn (asm)
    u32 m_108;  // fieldinfer: +0x108, 1 fn (asm)
    u8 unk_10C[0x4];
    u32 m_110;  // fieldinfer: +0x110, 1 fn (asm)
    u8 unk_114[0x64];
    Unk_main_flow_0011CE58_A0 *m_178;  // fieldinfer: +0x178, 11 fn (asm)
};

// 32-bit layout: at least 0xc5 bytes (highest member seen); allocation sites disagree or are absent
#endif
