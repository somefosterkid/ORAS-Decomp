// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0E70_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0E70_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0E70_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

class Unk_main_vtable_005E0348;

// module code.bin; vtable of 18 slots
// RTTI: poke_tool::PersonalSort
//   base poke_tool::PokemonSort at +0x0 (Unk_main_vtable_005E0E38)
//   base ...::IOriginalData at +0x10c8
// secondary vptr at +0x10c8 (vtable code.bin:005E0CD0, 6 slots)
class Unk_main_vtable_005E0E70 {
public:
    virtual ~Unk_main_vtable_005E0E70();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1, u32 a2);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual s32 vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16 (parameters: lower bound from code)
    virtual void vf17();  // slot 17
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 2 fn
    void * m_c;  // +0xc, 2 fn
    void *m_10;  // fieldinfer: +0x10, 1 fn (asm)
    Unk_main_vtable_005E0E70_Poly *m_14;  // +0x14, 3 fn, slots called 0x0,0xc,0x14
    u8 unk_18[0x4];
    u32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 unk_24[0x1];
    u8 m_25;  // fieldinfer: +0x25, 1 fn (asm)
    u8 unk_26[0xff2];
    u32 m_1018;  // +0x1018, 3 fn
    u8 unk_101C[0x80];
    void *m_109c;  // fieldinfer: +0x109c, 1 fn (asm)
    u8 unk_10A0[0x4];
    Unk_main_vtable_005E0348 *m_10a4;  // fieldinfer: +0x10a4, 1 fn (asm)
    u8 unk_10A8[0x8];
    u8 m_10b0;  // fieldinfer: +0x10b0, 1 fn (asm)
    u8 m_10b1;  // fieldinfer: +0x10b1, 1 fn (asm)
    u8 unk_10B2[0x2];
    s32 m_10b4;  // +0x10b4, landlint_m2c owner fold
    u8 unk_10B8[0x10];
    u32 m_10c8;  // +0x10c8, 2 fn
    void * m_10cc;  // +0x10cc, 6 fn
    u8 *m_10d0;  // +0x10d0, 2 fn: byte table indexed by the caller (0x0046B5F4, 0x004F0EB4)
    u8 unk_10D4[0x8];
    void * m_10dc;  // +0x10dc, 2 fn
    u32 m_10e0;  // +0x10e0, 2 fn
    u32 (Unk_main_vtable_005E0E70::*m_10e4)(int);  // +0x10e4, 4 fn: pointer to member function {ptr, adj} (g6t861: 0x0046B180/0x0046B5BC/0x0046B5F4/0x004F0EB4 call it; 8 bytes here, 16 on a 64-bit host)
    u8 m_10ec;  // +0x10ec, 3 fn
    u8 m_10ed;  // +0x10ed, 1 fn
};

// 32-bit layout: at least 0x10ee bytes (highest member seen); allocation sites disagree or are absent
#endif
