// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEC34_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEC34_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DEC34_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1, u32 a2);
    virtual void vf8(u32 a1, u32 a2, u32 a3);
    virtual void vf9(u32 a1, u32 a2, u32 a3);
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(u32 a1);
};

// module code.bin; vtable of 24 slots
// RTTI: pead::ExpHeap
//   base pead::Heap at +0x0 (Unk_main_vtable_005DEB68)
class Unk_main_vtable_005DEC34 {
public:
    virtual ~Unk_main_vtable_005DEC34();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16 (parameters: lower bound from code)
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    virtual void vf21();  // slot 21
    virtual void vf22(u32 a1);  // slot 22 (parameters: lower bound from code)
    virtual void vf23();  // slot 23
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 unk_10[0x8];
    void *m_18;  // +0x18, 5 fn  // fieldinfer: was u32, 5 fn (asm)
    u32 m_1c;  // +0x1c, 5 fn
    Unk_main_vtable_005DEC34_Poly *m_20;  // +0x20, 2 fn, slots called 0x1c,0x20,0x24,0x44
    u8 unk_24[0x1c];
    u32 m_40;  // +0x40, 1 fn
    u8 unk_44[0x4];
    u32 m_48;  // +0x48, 1 fn
    s8 m_4c;  // +0x4c, 4 fn
    u8 unk_4D[0x1f];
    u32 m_6c;  // +0x6c, 9 fn
    u8 m_70;  // +0x70, 3 fn
    u8 unk_71[0x3];
    u32 m_74;  // +0x74, 2 fn
    void * m_78;  // +0x78, 2 fn
    u32 m_7c;  // +0x7c, 2 fn
    void *m_80;  // +0x80, 3 fn  // fieldinfer: was u32, 11 fn (asm)
    u32 m_84;  // +0x84, 1 fn
    u32 m_88;  // +0x88, 3 fn
    u32 m_8c;  // +0x8c, 2 fn
    u32 m_90;  // +0x90, 4 fn
    u32 m_94;  // +0x94, 2 fn
    u32 m_98;  // +0x98, 2 fn
    u8 unk_9C[0x64];
    u32 m_100;  // +0x100, 2 fn
    u32 m_104;  // +0x104, 2 fn
};

// 32-bit layout: at least 0x108 bytes (highest member seen); allocation sites disagree or are absent
#endif
