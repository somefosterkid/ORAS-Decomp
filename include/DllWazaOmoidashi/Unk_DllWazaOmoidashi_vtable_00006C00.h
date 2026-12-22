// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006C00_H
#define INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006C00_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllWazaOmoidashi_vtable_00006C00_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllWazaOmoidashi; vtable of 12 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
class Unk_DllWazaOmoidashi_vtable_00006C00 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllWazaOmoidashi_vtable_00006C00();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x8];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllWazaOmoidashi_vtable_00006C00_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 3 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 m_2e;  // +0x2e, 1 fn
    u8 m_2f;  // +0x2f, 1 fn
    u8 unk_30[0x10];
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x4];
    void * m_4c;  // +0x4c, 1 fn
    u32 m_50;  // typeinfer: +0x50, 1 fn
    u32 m_54;  // typeinfer: +0x54, 1 fn
    u32 m_58;  // typeinfer: +0x58, 1 fn
    u32 m_5c;  // +0x5c, 2 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x1];
    u8 m_68;  // +0x68, 1 fn
    u8 m_69;  // +0x69, 1 fn
    s8 m_6a;  // +0x6a, 1 fn
    u8 m_6b;  // +0x6b, 1 fn
    u8 unk_6C[0x4];
    f32 m_70;  // +0x70, 1 fn
    u8 unk_74[0x4];
    void *m_78;  // fieldinfer: +0x78, 1 fn (asm)
    void *m_7c;  // fieldinfer: +0x7c, 1 fn (asm)
    void *m_80;  // fieldinfer: +0x80, 1 fn (asm)
    void *m_84;  // fieldinfer: +0x84, 1 fn (asm)
    void *m_88;  // fieldinfer: +0x88, 1 fn (asm)
    void *m_8c;  // fieldinfer: +0x8c, 1 fn (asm)
    u8 unk_90[0x4];
};

// allocated with size 0x94 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllWazaOmoidashi_vtable_00006C00_size_check[(sizeof(Unk_DllWazaOmoidashi_vtable_00006C00) == 0x94) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
