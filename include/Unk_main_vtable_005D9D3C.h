// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9D3C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9D3C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9D3C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base nn::nex::QueuingSocket at +0x0 (Unk_main_vtable_005D5DB0)
class Unk_main_vtable_005D9D3C {
public:
    virtual ~Unk_main_vtable_005D9D3C();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    u8 unk_4[0x38];
    void *m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    u8 m_40;  // +0x40, 1 fn
    u8 unk_41[0x3];
    void * m_44;  // +0x44, 2 fn
    void * m_48;  // +0x48, 2 fn
    u8 unk_4C[0x4];
    u8 m_50;  // +0x50, 1 fn
    u8 m_51;  // +0x51, 1 fn
    u8 unk_52[0x6];
    f32 m_58;  // +0x58, 1 fn
    f32 m_5c;  // +0x5c, 1 fn
    f32 m_60;  // +0x60, 1 fn
    f32 m_64;  // +0x64, 1 fn
    f32 m_68;  // +0x68, 1 fn
    f32 m_6c;  // +0x6c, 1 fn
    f32 m_70;  // +0x70, 1 fn
    u8 unk_74[0xd4];
    s8 m_148;  // +0x148, 1 fn
    u8 unk_149[0x43];
    void * m_18c;  // +0x18c, 1 fn
    u8 unk_190[0x44];
    Unk_main_vtable_005D9D3C_Poly *m_1d4;  // +0x1d4, 1 fn, slots called 0x4
    u8 m_1d8;  // +0x1d8, 1 fn
    u8 m_1d9;  // +0x1d9, 1 fn
    u8 unk_1DA[0x6];
    void *m_1e0;  // +0x1e0, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_1E4[0xc];
    u32 m_1f0;  // +0x1f0, 1 fn
    u32 m_1f4;  // +0x1f4, 1 fn
    u32 m_1f8;  // +0x1f8, 1 fn
    u8 unk_1FC[0x20];
    void * m_21c;  // +0x21c, 1 fn
    u8 unk_220[0x4c];
    void * m_26c;  // +0x26c, 1 fn
};

// 32-bit layout: at least 0x270 bytes (highest member seen); allocation sites disagree or are absent
#endif
