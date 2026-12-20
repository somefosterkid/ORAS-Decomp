// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F284_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F284_H

#include "types.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F284_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllTownmap; vtable of 12 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::MessageView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
// secondary vptr at +0x74 (vtable DllTownmap:0000F2BC, 7 slots)
class Unk_DllTownmap_vtable_0000F284 {
public:
    Unk_DllTownmap_vtable_0000F284(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllTownmap:00003510
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllTownmap_vtable_0000F284();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllTownmap_vtable_0000F284_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    void * m_5c;  // +0x5c, 2 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    void *m_78;  // +0x78, classgrow: game access sites
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x3];
    void *m_80;  // +0x80, classgrow: game access sites
    u32 m_84;  // +0x84, classgrow: game access sites
    void * m_88;  // +0x88, 1 fn
    u16 m_8c;  // +0x8c, 1 fn
    u16 m_8e;  // +0x8e, classgrow: game access sites
    u32 m_90;  // +0x90, classgrow: game access sites
    void *m_94;  // +0x94, classgrow: game access sites  // fieldinfer: was u32, 4 fn (asm)
    void *m_98;  // fieldinfer: +0x98, 4 fn (asm)
    u32 m_9c;  // fieldinfer: +0x9c, 3 fn (asm)
    void *m_a0;  // fieldinfer: +0xa0, 1 fn (asm)
    void *m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    u8 unk_A8[0x8];
    void *m_b0;  // fieldinfer: +0xb0, 1 fn (asm)
    u8 unk_B4[0x1];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x2];
    void *m_b8;  // fieldinfer: +0xb8, 1 fn (asm)
    void *m_bc;  // fieldinfer: +0xbc, 1 fn (asm)
    void *m_c0;  // fieldinfer: +0xc0, 1 fn (asm)
    void *m_c4;  // fieldinfer: +0xc4, 1 fn (asm)
    void *m_c8;  // fieldinfer: +0xc8, 1 fn (asm)
    u8 unk_CC[0x20];
};

// allocated with size 0xec at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllTownmap_vtable_0000F284_size_check[(sizeof(Unk_DllTownmap_vtable_0000F284) == 0xec) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
