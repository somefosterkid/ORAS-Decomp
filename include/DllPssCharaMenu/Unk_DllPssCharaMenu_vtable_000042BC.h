// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPSSCHARAMENU_VTABLE_000042BC_H
#define INCLUDE_UNK_DLLPSSCHARAMENU_VTABLE_000042BC_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
struct Unk_DllPssCharaMenu_vtable_000042BC_4;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssCharaMenu_vtable_000042BC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2);
};

struct PssCharaMenuSub {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(u32 arg);
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();   // +0x24
};

struct PssCharaMenuHandler {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 arg); // +0x10
};

// the scroll state both menus hold: four words, two words and three flags, all zero at first
struct Unk_DllPssCharaMenu_Scroll {
    Unk_DllPssCharaMenu_Scroll()
    {
        m_0[0] = 0;
        m_0[1] = 0;
        m_0[2] = 0;
        m_0[3] = 0;
        m_18 = 0;
        m_10 = 0;
        m_14 = 0;
        m_19 = 0;
        m_1a = 0;
    }
    u32 m_0[4];
    u32 m_10;
    u32 m_14;
    u8 m_18;
    u8 m_19;
    u8 m_1a;
};

// module DllPssCharaMenu; vtable of 12 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::MainSystem
//   base ...::PssCharaMenuUIListener at +0x0
class Unk_DllPssCharaMenu_vtable_000042BC {
public:
    Unk_DllPssCharaMenu_vtable_000042BC(Unk_DllPssCharaMenu_vtable_000042BC_4 *arg);  // ctor DllPssCharaMenu:00003608
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual ~Unk_DllPssCharaMenu_vtable_000042BC();  // slots 10,11
    Unk_DllPssCharaMenu_vtable_000042BC_4 *m_4;  // +0x4, 9 fn
    u8 m_8;  // +0x8, 7 fn
    u8 unk_9[0x3];
    PssCharaMenuSub *m_c;  // +0xc
    Unk_main_vtable_005DD490 m_10;  // +0x10, holds its own heaps; destroyed by the destructor (code.bin:003612E8)
    u8 m_28;  // +0x28, 7 fn
    u8 m_29;  // +0x29, 1 fn
    u8 unk_2A[0x2];
    void * m_2c;  // +0x2c, 5 fn
    u32 m_30;  // +0x30, what vf2 was run with
    u32 m_34;  // fieldinfer: +0x34, 2 fn (asm)
    Unk_DllPssCharaMenu_Scroll m_38;  // +0x38..+0x53
    PssCharaMenuHandler *m_54;  // +0x54
    PssCharaMenuHandler *m_58;  // +0x58
    u8 unk_5C[0x4];
    u32 m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 2 fn
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 2 fn
    u8 m_70;  // +0x70, 2 fn
    u8 unk_71[0x17];
    u32 m_88;  // +0x88, 2 fn
    u8 m_8c;  // +0x8c, 2 fn
    u8 m_8d;  // +0x8d, 2 fn
    u8 m_8e;  // +0x8e, 2 fn
    u8 unk_8F[0x9];
    u8 m_98;  // +0x98, 1 fn
    u32 m_9c;  // +0x9c, not set by the constructor (the object is 0xa0 bytes)
};

// 32-bit layout: at least 0x99 bytes (highest member seen); allocation sites disagree or are absent
#endif
