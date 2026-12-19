// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCONTESTRESULTVTABLE_0000476C_H
#define INCLUDE_UNK_DLLCONTESTRESULTVTABLE_0000476C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllContestResultVtable_0000476C_Poly {
    virtual void vf0();
    virtual void vf1();
};

struct Unk_DllContestResultVtable_0000476C_Ctx2 {
    u8 unk_0[0x80];
    void * m_80;  // +0x80
};

struct Unk_DllContestResultVtable_0000476C_Ctx {
    u8 unk_0[0x1c];
    Unk_DllContestResultVtable_0000476C_Ctx2 * m_1c;  // +0x1c
};

// owned object: vtable (slot 1 = deleting dtor), a child at +0x8
struct Unk_DllContestResultVtable_0000476C_Holder {
    virtual void vf0();
    virtual void vf1();
    u8 unk_4[0x4];
    Unk_DllContestResultVtable_0000476C_Poly *m_8;  // +0x8, slots called 0x4
};

// module DllContestResult; vtable of 6 slots
class Unk_DllContestResultVtable_0000476C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    void * m_4;  // +0x4, 3 fn
    u8 unk_8[0x4];
    Unk_DllContestResultVtable_0000476C_Ctx * m_c;  // +0xc, 3 fn
    void * m_10[2];  // +0x10, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    Unk_DllContestResultVtable_0000476C_Poly *m_20;  // +0x20, 3 fn, slots called 0x4
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, classgrow: game access sites
    u8 m_2c;  // +0x2c, 3 fn
    u8 m_2d;  // +0x2d, 1 fn
    u8 unk_2E[0x6];
    u32 m_34;  // +0x34, classgrow: game access sites
    void *m_38;  // +0x38, classgrow: game access sites  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_3C[0x90];
    Unk_DllContestResultVtable_0000476C_Holder *m_cc;  // +0xcc, 2 fn, slots called 0x4
    Unk_DllContestResultVtable_0000476C_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    u8 unk_D4[0x10];
    u32 m_e4;  // typeinfer: +0xe4, 1 fn
    u32 m_e8;  // typeinfer: +0xe8, 1 fn
    u32 m_ec;  // +0xec, 2 fn
};

// 32-bit layout: at least 0xf0 bytes (highest member seen); allocation sites disagree or are absent
#endif
