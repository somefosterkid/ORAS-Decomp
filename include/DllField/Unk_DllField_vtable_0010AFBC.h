// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AFBC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AFBC_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AFBC_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1();
    virtual void vf2(u32 a1);
};

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
class Unk_DllField_vtable_0010AFBC : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    virtual ~Unk_DllField_vtable_0010AFBC();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 unk_3C[0x4];
    Unk_DllField_vtable_0010AFBC_Poly *m_40;  // +0x40, 1 fn, slots called 0x8
    u8 unk_44[0xc];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    f32 m_54;  // fieldinfer: +0x54, 3 fn (asm)
    void * m_58;  // +0x58, 1 fn
    f32 m_5c;  // +0x5c, classgrow: game access sites
    f32 m_60;  // +0x60, 1 fn  // fieldinfer: was u32, 6 fn (asm)
    f32 m_64;  // +0x64, 1 fn  // fieldinfer: was u32, 6 fn (asm)
    f32 m_68;  // +0x68, classgrow: game access sites
    u8 unk_6C[0x14];
    u32 m_80;  // +0x80, classgrow: game access sites
    u8 unk_84[0x4];
    u32 m_88;  // +0x88, classgrow: game access sites
    u8 unk_8C[0x4];
    u32 m_90;  // +0x90, 1 fn
    u8 unk_94[0x4];
    u8 m_98;  // +0x98, 1 fn
};

// 32-bit layout: at least 0x99 bytes (highest member seen); allocation sites disagree or are absent
#endif
