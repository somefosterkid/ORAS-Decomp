// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A8CC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A8CC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A8CC_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 12 slots
// RTTI: ...::PMN_MapNavi
//   base ...::PMN_Base at +0x0
//   base ...::PMN_UiListener at +0x8
// secondary vptr at +0x8 (vtable DllField:0010A8EC, 1 slots)
class Unk_DllField_vtable_0010A8CC {
public:
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    Unk_DllField_vtable_0010A8CC_Poly *m_4;  // +0x4, 1 fn, slots called 0x0
    u8 unk_8[0x4];
    void * m_c;  // +0xc, 1 fn
    void * m_10;  // +0x10, 6 fn
    void * m_14;  // +0x14, 2 fn
    s8 m_18;  // +0x18, 2 fn
    u8 unk_19[0x1];
    u16 m_1a;  // +0x1a, 1 fn
    u16 m_1c;  // +0x1c, 1 fn
    u8 unk_1E[0x2];
    u32 m_20;  // +0x20, 1 fn
    Unk_DllField_vtable_0010A8CC_Poly *m_24;  // +0x24, 4 fn, slots called 0x4
    Unk_DllField_vtable_0010A8CC_Poly *m_28;  // +0x28, 4 fn, slots called 0x4
    u8 unk_2C[0x2];
    u16 m_2e;  // +0x2e, 1 fn
    u8 unk_30[0x30c];
    u32 m_33c;  // +0x33c, 3 fn
    u32 m_340;  // +0x340, classgrow: game access sites
};

// 32-bit layout: at least 0x340 bytes (highest member seen); allocation sites disagree or are absent
#endif
