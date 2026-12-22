// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads) the tool
#ifndef INCLUDE_UNK_DLLPSSMAINMENU_VTABLE_000033D0_H
#define INCLUDE_UNK_DLLPSSMAINMENU_VTABLE_000033D0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssMainMenu_vtable_000033D0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2);
};

// The member at +0x8 of MainSystem; only its destructor and one word are seen.
struct Unk_DllPssMainMenu_Member8 {
    ~Unk_DllPssMainMenu_Member8();
    u8 unk_0[0x4];
    u32 m_4;
    u8 unk_8[0x10];
};

// module DllPssMainMenu; vtable of 15 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::MainSystem
//   base ...::PssMainMenuUIListener at +0x0
class Unk_DllPssMainMenu_vtable_000033D0 {
public:
    Unk_DllPssMainMenu_vtable_000033D0();  // ctor DllPssMainMenu:000020C8
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual ~Unk_DllPssMainMenu_vtable_000033D0();  // slots 13,14
    void *m_4;  // +0x4, 13 fn  // fieldinfer: was u32, 15 fn (asm)
    Unk_DllPssMainMenu_Member8 m_8;  // +0x8..+0x1f; its destructor is imported from code.bin (stub 0x2A0)
    void * m_20;  // +0x20, 13 fn
    u8 m_24;  // +0x24, 9 fn
    u8 m_25;  // +0x25, 12 fn
    u8 m_26;  // +0x26, 12 fn
    u8 m_27;  // +0x27, 6 fn
    void * m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u8 unk_3C[0x9];
    u8 m_45;  // +0x45, 1 fn
    u8 unk_46[0x2];
    void *m_48;  // +0x48, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    Unk_DllPssMainMenu_vtable_000033D0_Poly *m_4c;  // +0x4c, 3 fn, slots called 0x4,0xc,0x14
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    u32 m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, 1 fn
    u32 m_80;  // +0x80, 1 fn
    u32 m_84;  // +0x84, 1 fn
    void * m_88;  // +0x88, 2 fn
    Unk_DllPssMainMenu_vtable_000033D0_Poly *m_8c;  // +0x8c, 3 fn, slots called 0x4,0xc,0x14
    u32 m_90;  // +0x90, 1 fn
    u32 m_94;  // +0x94, 1 fn
    u32 m_98;  // +0x98, 1 fn
    u32 m_9c;  // +0x9c, 1 fn
    u32 m_a0;  // +0xa0, 1 fn
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 1 fn
    u32 m_ac;  // +0xac, 1 fn
    Unk_DllPssMainMenu_vtable_000033D0_Poly *m_b0;  // +0xb0, 4 fn, slots called 0x4
    u32 m_b4;  // +0xb4, 10 fn
    u32 m_b8;  // +0xb8, 1 fn
};

// 32-bit layout: at least 0xbc bytes (highest member seen); allocation sites disagree or are absent
#endif
