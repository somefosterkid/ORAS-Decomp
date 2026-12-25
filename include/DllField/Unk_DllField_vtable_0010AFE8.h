// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AFE8_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AFE8_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AFE8_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2(u32 a1, u32 a2, u32 a3);
};

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

class Unk_DllField_vtable_0010AFE8 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AFE8() {}
    virtual ~Unk_DllField_vtable_0010AFE8();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    f32 m_54;
    u8 unk_58[0x4];
    union {  // +0x5c, a word that is also tested by its low byte (DllField:0x0006F33C)
        u32 m_5c;
        u8 m_5cbyte;
    };
    u16 m_60;  // +0x60, classgrow: game access sites
    u8 unk_62[0x2];
    void * m_64;  // +0x64, 1 fn
    f32 m_68;  // +0x68
    f32 m_6c;  // +0x6c
    void *m_70;  // +0x70, classgrow: game access sites
    u8 unk_74[0x14];
    f32 m_88;  // fieldinfer: +0x88, 2 fn (asm)
    f32 m_8c;  // fieldinfer: +0x8c, 1 fn (asm)
    f32 m_90;  // fieldinfer: +0x90, 1 fn (asm)
    f32 m_94;  // fieldinfer: +0x94, 1 fn (asm)
    f32 m_98;  // fieldinfer: +0x98, 1 fn (asm)
    f32 m_9c;  // fieldinfer: +0x9c, 1 fn (asm)
    f32 m_a0;  // fieldinfer: +0xa0, 1 fn (asm)
    f32 m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    f32 m_a8;  // +0xa8
    f32 m_ac;
    f32 m_b0;
    f32 m_b4;
    u8 unk_B8[0x4];
    u32 m_bc;  // +0xbc, 1 fn
    u8 m_c0;  // +0xc0, 1 fn
    u8 unk_C1[0x7];
    u32 m_c8;  // +0xc8, classgrow: game access sites
    u32 m_cc;  // +0xcc, classgrow: game access sites
    u32 m_d0;  // +0xd0, classgrow: game access sites
    u32 m_d4;  // +0xd4, classgrow: game access sites
    u32 m_d8;  // fieldinfer: +0xd8, 1 fn (asm)
    u32 m_dc;  // +0xdc, classgrow: game access sites
    u32 m_e0;  // +0xe0, classgrow: game access sites
    u32 m_e4;  // +0xe4, classgrow: game access sites
    u32 m_e8;  // +0xe8, classgrow: game access sites
    u32 m_ec;  // +0xec, classgrow: game access sites
    u32 m_f0;  // +0xf0, classgrow: game access sites
    u8 unk_F4[0x1];
    u8 m_f5;  // +0xf5, classgrow: game access sites
    u8 m_f6;  // +0xf6, classgrow: game access sites
    u8 unk_F7[0x1];
    u32 m_f8;  // +0xf8, classgrow: game access sites
    u32 m_fc;  // +0xfc, classgrow: game access sites
};

// 32-bit layout: at least 0xc1 bytes (highest member seen); allocation sites disagree or are absent
#endif
