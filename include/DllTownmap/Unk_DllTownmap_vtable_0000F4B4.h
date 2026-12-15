// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F4B4_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F4B4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F4B4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllTownmap; vtable of 14 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
class Unk_DllTownmap_vtable_0000F4B4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllTownmap_vtable_0000F4B4();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllTownmap_vtable_0000F4B4_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x2a];
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 2 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    u8 unk_78[0x4];
    u32 m_7c;  // +0x7c, 1 fn
    u8 unk_80[0x30];
    u32 m_b0;  // +0xb0, 1 fn
    f32 m_b4;  // +0xb4, 2 fn
    f32 m_b8;  // +0xb8, 1 fn
    u8 m_bc;  // +0xbc, 1 fn
    u8 m_bd;  // +0xbd, 2 fn
    u8 m_be;  // +0xbe, 1 fn
    u8 unk_BF[0x1];
    u32 m_c0;  // +0xc0, 1 fn
    u8 unk_C4[0x24];
    Unk_DllTownmap_vtable_0000F4B4_Poly *m_e8;  // +0xe8, 1 fn, slots called 0x4,0x8
    u32 m_ec;  // +0xec, 1 fn
    u8 unk_F0[0x2];
    u8 m_f2;  // +0xf2, 2 fn
    u8 unk_F3[0x9];
    u8 m_fc;  // +0xfc, 3 fn
    u8 unk_FD[0x3];
};

// allocated with size 0x100 at 2 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_DllTownmap_vtable_0000F4B4) == 0x100, "object size from the allocation sites");
#endif
#endif
