// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A910_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A910_H

#include "types.h"
class Unk_DllField_vtable_0010A998;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A910_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 12 slots
// RTTI: ...::PMN_PlayNavi
//   base ...::PMN_Base at +0x0
//   base ...::PMN_UiListener at +0x8
// secondary vptr at +0x8 (vtable DllField:0010A930, 1 slots)
class Unk_DllField_vtable_0010A910 {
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
    Unk_DllField_vtable_0010A910_Poly *m_4;  // +0x4, 1 fn, slots called 0x0
    u8 unk_8[0x4];
    Unk_DllField_vtable_0010A998 *m_c;  // +0xc, 4 fn, the owner (FM_Pmn)
    void * m_10;  // +0x10, 2 fn
    s8 m_14;  // +0x14, 2 fn
    u8 m_15;  // +0x15, 1 fn
    u16 m_16;  // +0x16, 1 fn
    u16 m_18;  // +0x18, 1 fn
    u8 unk_1A[0x2];
    u32 m_1c;  // +0x1c, 1 fn
    Unk_DllField_vtable_0010A910_Poly *m_20;  // +0x20, 4 fn, slots called 0x4
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
