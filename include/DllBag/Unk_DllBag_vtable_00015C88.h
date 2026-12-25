// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBAG_VTABLE_00015C88_H
#define INCLUDE_UNK_DLLBAG_VTABLE_00015C88_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBag_vtable_00015C88_Poly {
    virtual void vf0();
    virtual ~Unk_DllBag_vtable_00015C88_Poly();
};

// module DllBag; vtable of 3 slots
// RTTI: app::bag::GraphicWork
//   base print::MsgCallback at +0x0
class Unk_DllBag_vtable_00015C88 {
public:
    Unk_DllBag_vtable_00015C88();  // ctor DllBag:0000BCB0
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual ~Unk_DllBag_vtable_00015C88();  // slots 1,2
    u32 m_4;  // +0x4, 2 fn
    void *m_8;  // fieldinfer: +0x8, 3 fn (asm)
    Unk_DllBag_vtable_00015C88_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    u8 unk_10[0x4];
    u8 m_14;  // +0x14, DllBag:00003E50
    u8 unk_15[0x9];
    u8 m_1e;  // +0x1e, DllBag:0000A04C
    u8 unk_1F[0xd];
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x8];
    u32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    u8 unk_40[0x4];
    u32 m_44;  // fieldinfer: +0x44, 1 fn (asm)
    u8 unk_48[0x8];
    void *m_50;  // fieldinfer: +0x50, 2 fn (asm)
    u8 unk_54[0x4];
    void * m_58;  // +0x58, 1 fn
    u8 unk_5C[0x4];
    Unk_DllBag_vtable_00015C88_Poly *m_60;  // +0x60, 3 fn, slots called 0x4
    u32 m_64;  // +0x64, read by DllBag:0000ED78
    u32 m_68;  // +0x68, 1 fn
    void *m_6c;  // +0x6c, 1 fn
};

// 32-bit layout: at least 0x70 bytes (highest member seen); allocation sites disagree or are absent
#endif
