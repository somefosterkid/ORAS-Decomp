// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSTARTMENU_VTABLE_000021F4_H
#define INCLUDE_UNK_DLLSTARTMENU_VTABLE_000021F4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStartMenu_vtable_000021F4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllStartMenu; vtable of 7 slots
// RTTI: ...::MainSystem
//   base ...::TitleMenuUIListener at +0x0
class Unk_DllStartMenu_vtable_000021F4 {
public:
    Unk_DllStartMenu_vtable_000021F4();  // ctor DllStartMenu:00001998
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllStartMenu_vtable_000021F4();  // slots 5,6
    void * m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, 1 fn
    Unk_DllStartMenu_vtable_000021F4_Poly *m_18;  // +0x18, 5 fn, slots called 0x18
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    u8 unk_2C[0x8];
    u8 m_34;  // +0x34, 1 fn
    u8 unk_35[0x3];
    u32 m_38;  // +0x38, 1 fn
    void * m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, classgrow: game access sites
    u8 unk_44[0x8];
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, classgrow: game access sites
    s8 m_54;  // +0x54, classgrow: game access sites
    s8 m_55;  // +0x55, 1 fn
    u8 unk_56[0x2];
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, classgrow: game access sites
    void * m_60;  // +0x60, 1 fn
};

// 32-bit layout: at least 0x64 bytes (highest member seen); allocation sites disagree or are absent
#endif
