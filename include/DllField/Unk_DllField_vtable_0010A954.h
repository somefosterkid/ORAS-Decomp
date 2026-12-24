// PMN_ZukanNavi, the search view of FM_Pmn (typeinfer, then by hand: real bases and the constructor members)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A954_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A954_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A9DC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A954_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 12 slots
// RTTI: ...::PMN_ZukanNavi
//   base ...::PMN_Base at +0x0
//   base ...::PMN_UiListener at +0x8
// secondary vptr at +0x8 (vtable DllField:0010A974, 1 slots)
class Unk_DllField_vtable_0010A998;

class Unk_DllField_PMN_Base {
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
    Unk_DllField_vtable_0010A954_Poly *m_4;  // +0x4, 1 fn, slots called 0x0
};

class Unk_DllField_vtable_0010A954 : public Unk_DllField_PMN_Base, public Unk_DllField_PMN_UiListener {
public:
    f32 m_c;  // +0xc, set by the constructor (DllField:0x000B06B4)
    Unk_DllField_vtable_0010A998 *m_10;  // +0x10, the owner
    Unk_DllField_vtable_0010A9DC *m_14;  // +0x14, the owner's +0x148
    s8 m_18;  // +0x18, 1 fn
    s8 m_19;
    u8 m_1a;
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 m_34;  // +0x34, 1 fn
    u16 m_38;  // +0x38, 1 fn
    u16 m_3a;  // +0x3a, 1 fn
    void *m_3c;  // +0x3c, game manager (constructor)
    void *m_40;  // +0x40, game data (constructor)
    void *m_44;  // +0x44, save data part (constructor)
    void *m_48;  // +0x48, constructor
    Unk_DllField_vtable_0010A954_Poly *m_4c;  // +0x4c, 7 fn, slots called 0x4
    u8 m_50;  // +0x50, 1 = open (constructor), 0 when FM_Pmn closes it
    u32 m_54;  // +0x54, 1 fn
    u8 m_58;  // +0x58, 1 fn
    u16 m_5a;
    u8 m_5c;  // +0x5c, 1 fn
};

// 32-bit layout: at least 0x5d bytes (highest member seen); allocation sites disagree or are absent
#endif
