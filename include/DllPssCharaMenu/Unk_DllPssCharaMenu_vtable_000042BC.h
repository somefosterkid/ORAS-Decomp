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

// module DllPssCharaMenu; vtable of 12 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::MainSystem
//   base ...::PssCharaMenuUIListener at +0x0
class Unk_DllPssCharaMenu_vtable_000042BC {
public:
    Unk_DllPssCharaMenu_vtable_000042BC();  // ctor DllPssCharaMenu:00003608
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
    u32 m_c;  // +0xc, 7 fn
    Unk_main_vtable_005DD490 m_10;  // +0x10, holds its own heaps; destroyed by the destructor (code.bin:003612E8)
    u8 m_28;  // +0x28, 7 fn
    u8 m_29;  // +0x29, 1 fn
    u8 unk_2A[0x2];
    void * m_2c;  // +0x2c, 5 fn
    void *m_30;  // +0x30, 2 fn  // fieldinfer: was u32, 8 fn (asm)
    u32 m_34;  // fieldinfer: +0x34, 2 fn (asm)
    u32 m_38;  // +0x38, 2 fn
    u32 m_3c;  // +0x3c, 2 fn
    u32 m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, 2 fn
    u32 m_48;  // +0x48, 2 fn
    u32 m_4c;  // +0x4c, 2 fn
    u8 m_50;  // +0x50, 2 fn
    u8 m_51;  // +0x51, 2 fn
    u8 m_52;  // +0x52, 2 fn
    u8 unk_53[0x1];
    void *m_54;  // +0x54, 2 fn  // fieldinfer: was u32, 5 fn (asm)
    Unk_DllPssCharaMenu_vtable_000042BC_Poly *m_58;  // +0x58, 3 fn, slots called 0x4,0x14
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
};

// 32-bit layout: at least 0x99 bytes (highest member seen); allocation sites disagree or are absent
#endif
