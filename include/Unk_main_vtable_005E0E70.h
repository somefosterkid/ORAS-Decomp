// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0E70_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0E70_H

#include "types.h"

class Unk_main_vtable_005D66D0;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0E70_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// module code.bin; vtable of 18 slots
// base object Unk_main_vtable_005E0E28 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: poke_tool::PersonalSort
//   base poke_tool::PokemonSort at +0x0 (Unk_main_vtable_005E0E38)
//   base ...::IOriginalData at +0x10c8
// secondary vptr at +0x10c8 (vtable code.bin:005E0CD0, 6 slots)
class Unk_main_vtable_005E0E70 {
public:
    Unk_main_vtable_005E0E70(u32 a1, Unk_main_vtable_005D66D0 *a2);  // ctor code.bin:0046B44C
    virtual ~Unk_main_vtable_005E0E70();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1, u32 a2);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2, u32 a3);  // slot 16 (parameters: lower bound from code)
    virtual void vf17();  // slot 17
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 2 fn
    void * m_c;  // +0xc, 2 fn
    u8 unk_10[0x4];
    Unk_main_vtable_005E0E70_Poly *m_14;  // +0x14, 3 fn, slots called 0x0,0xc,0x14
    u8 unk_18[0x1000];
    u32 m_1018;  // +0x1018, 3 fn
    u8 unk_101C[0xac];
    u32 m_10c8;  // +0x10c8, 2 fn
    u8 unk_10CC[0x4];
    u32 m_10d0;  // +0x10d0, 1 fn
    u8 unk_10D4[0x8];
    void * m_10dc;  // +0x10dc, 2 fn
    u32 m_10e0;  // +0x10e0, 2 fn
    void * m_10e4;  // +0x10e4, 4 fn
    u32 m_10e8;  // +0x10e8, 4 fn
    u8 unk_10EC[0x1];
    u8 m_10ed;  // +0x10ed, 1 fn
};

// 32-bit layout: at least 0x10ee bytes (highest member seen); allocation sites disagree or are absent
#endif
