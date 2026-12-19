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
class Unk_DllField_vtable_0010AFE8 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    virtual ~Unk_DllField_vtable_0010AFE8();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    Unk_DllField_vtable_0010AFE8_Poly *m_3c;  // +0x3c, 1 fn, slots called 0x8
    u8 unk_40[0x10];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0xb];
    u8 m_5c;  // +0x5c, 1 fn
    u8 unk_5D[0x3];
    u16 m_60;  // +0x60, classgrow: game access sites
    u8 unk_62[0x2];
    void * m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    void *m_70;  // +0x70, classgrow: game access sites
    u8 unk_74[0x48];
    u32 m_bc;  // +0xbc, 1 fn
    u8 m_c0;  // +0xc0, 1 fn
};

// 32-bit layout: at least 0xc1 bytes (highest member seen); allocation sites disagree or are absent
#endif
