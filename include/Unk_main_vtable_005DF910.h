// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF910_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF910_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF910_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1);
};

// module code.bin; vtable of 8 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005DF910 {
public:
    virtual ~Unk_main_vtable_005DF910();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    void *m_4;  // +0x4, classgrow: game access sites
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 m_9;  // +0x9, classgrow: game access sites
    u8 m_a;  // +0xa, classgrow: game access sites
    u8 unk_B[0x1];
    Unk_main_vtable_005DF910_Poly *m_c;  // +0xc, 7 fn, slots called 0x4
    Unk_main_vtable_005DF910_Poly *m_10;  // +0x10, 3 fn, slots called 0x4,0x8
    void *m_14;  // +0x14, classgrow: game access sites
    void *m_18;  // +0x18, classgrow: game access sites
    void *m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    void *m_24;  // +0x24, classgrow: game access sites
    u32 m_28;  // +0x28, classgrow: game access sites
    u8 unk_2C[0x8];
    u32 m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u8 m_40;  // +0x40, classgrow: game access sites
    u8 unk_41[0x2b];
    void *m_6c;  // +0x6c, classgrow: game access sites
    void *m_70;  // +0x70, classgrow: game access sites
    u8 unk_74[0x8c];
    u32 m_100;  // +0x100, classgrow: game access sites
    u8 m_104;  // +0x104, classgrow: game access sites
    u8 m_105;  // +0x105, classgrow: game access sites
    u8 unk_106[0x1];
    u8 m_107;  // +0x107, classgrow: game access sites
    u8 unk_108[0x1];
    u8 m_109;  // +0x109, classgrow: game access sites
    u8 unk_10A[0x1];
    u8 m_10b;  // +0x10b, classgrow: game access sites
    u8 unk_10C[0xc];
    f32 m_118;  // fieldinfer: +0x118, 1 fn (asm)
    f32 m_11c;  // fieldinfer: +0x11c, 1 fn (asm)
    f32 m_120;  // +0x120, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    f32 m_124;  // fieldinfer: +0x124, 1 fn (asm)
    f32 m_128;  // fieldinfer: +0x128, 1 fn (asm)
    f32 m_12c;  // fieldinfer: +0x12c, 1 fn (asm)
    u8 m_130;  // +0x130, classgrow: game access sites
    u8 unk_131[0x3];
    f32 m_134;  // fieldinfer: +0x134, 1 fn (asm)
    u8 unk_138[0xc];
    u32 m_144;  // +0x144, classgrow: game access sites
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
