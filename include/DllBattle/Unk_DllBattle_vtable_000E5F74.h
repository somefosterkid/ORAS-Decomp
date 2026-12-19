// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F74_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F74_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5F74_Poly {
    virtual void vf0();
    virtual ~Unk_DllBattle_vtable_000E5F74_Poly();  // slots 1,2
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::WazaList
//   base btl::app::IWazaList at +0x0
// out-of-line destructor only (DllBattle:000013C0); layout unknown
struct Unk_DllBattle_WazaBuf {
    ~Unk_DllBattle_WazaBuf();
};

// base object of the class below: its destructor is DllBattle:00057B54
class Unk_DllBattle_WazaListBase {
public:
    virtual ~Unk_DllBattle_WazaListBase();
};

class Unk_DllBattle_vtable_000E5F74 : public Unk_DllBattle_WazaListBase {
public:
    virtual ~Unk_DllBattle_vtable_000E5F74();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3, s32 a4, s32 a5, s32 a6);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 unk_10[0xc];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5F74_Poly *m_20;  // +0x20, 1 fn, slots called 0x34
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 2 fn
    u8 unk_34[0x4];
    void *m_38;  // fieldinfer: +0x38, 1 fn (asm)
    u8 unk_3C[0x94];
    Unk_DllBattle_vtable_000E5F74_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    void * m_d4;  // +0xd4, 1 fn
    u32 m_d8;  // +0xd8, 1 fn
    u8 m_dc;  // +0xdc, 2 fn
    u8 m_dd;  // +0xdd, 1 fn
    u8 unk_DE[0x2];
    s32 m_e0;  // +0xe0, 6 fn
    u32 m_e4;  // +0xe4, 2 fn
    Unk_DllBattle_vtable_000E5F74_Poly *m_e8;  // +0xe8, 5 fn, slots called 0x4
    Unk_DllBattle_WazaBuf *m_ec;  // +0xec, 4 fn
    u8 m_f0;  // +0xf0, 2 fn
    u8 m_f1;  // +0xf1, 2 fn
    u8 m_f2;  // +0xf2, 2 fn
};

// 32-bit layout: at least 0xf3 bytes (highest member seen); allocation sites disagree or are absent
#endif
