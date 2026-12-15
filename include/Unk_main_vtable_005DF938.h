// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF938_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF938_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF938_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
};

// module code.bin; vtable of 11 slots
// base object Unk_main_vtable_005DE3CC at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DF938 {
public:
    virtual ~Unk_main_vtable_005DF938();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    void * m_4;  // +0x4, 2 fn
    void * m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x4];
    void * m_14;  // +0x14, 1 fn
    u8 unk_18[0x6];
    u8 m_1e;  // +0x1e, 1 fn
    u8 unk_1F[0x1];
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x6f];
    s8 m_90;  // +0x90, 1 fn
    u8 m_91;  // +0x91, 1 fn
    u8 unk_92[0x6];
    u32 m_98;  // +0x98, 3 fn
    u32 m_9c;  // +0x9c, 2 fn
    u8 unk_A0[0x8];
    u32 m_a8;  // +0xa8, 1 fn
    u32 m_ac;  // +0xac, 1 fn
    u8 unk_B0[0x8];
    u8 m_b8;  // +0xb8, 4 fn
    u8 unk_B9[0x7];
    u32 m_c0;  // +0xc0, 2 fn
    u8 m_c4;  // +0xc4, 1 fn
    u8 unk_C5[0x3];
    Unk_main_vtable_005DF938_Poly *m_c8;  // +0xc8, 1 fn, slots called 0x8,0x38
    f32 m_cc;  // +0xcc, 1 fn
    f32 m_d0;  // +0xd0, 1 fn
    u32 m_d4;  // +0xd4, 2 fn
    u8 m_d8;  // +0xd8, 2 fn
    u8 m_d9;  // +0xd9, 3 fn
    u8 m_da;  // +0xda, 2 fn
    u8 m_db;  // +0xdb, 3 fn
    u8 m_dc;  // +0xdc, 2 fn
    u8 m_dd;  // +0xdd, 1 fn
    u8 unk_DE[0x2];
    u32 m_e0;  // +0xe0, 2 fn
    Unk_main_vtable_005DF938_Poly *m_e4;  // +0xe4, 2 fn, slots called 0x0
    u8 m_e8;  // +0xe8, 2 fn
    u8 unk_E9[0x1];
    u16 m_ea;  // +0xea, 2 fn
    u16 m_ec;  // +0xec, 1 fn
    u8 unk_EE[0x2];
};

// allocated with size 0xf0 at 13 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DF938) == 0xf0, "object size from the allocation sites");
#endif
#endif
