// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010ADEC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010ADEC_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010ADEC_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
};

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
class Unk_DllField_vtable_0010ADEC : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    virtual ~Unk_DllField_vtable_0010ADEC();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 unk_40[0x8];
    void * m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u8 m_50;  // +0x50, 1 fn
    u8 m_51;  // +0x51, 1 fn
    u8 unk_52[0x2];
    u32 m_54;  // +0x54, copied into the request (0x000BC63C)
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    Unk_DllField_vtable_0010ADEC_Poly *m_64;  // +0x64, 1 fn, slots called 0x4,0x8
    u8 unk_68[0x4];
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    u8 unk_74[0x19c];
    void * m_210;  // +0x210, 3 fn
    void * m_214;  // +0x214, 3 fn
    u8 m_218;  // +0x218, 1 fn
    u8 unk_219[0x3];
    f32 m_21c;  // +0x21c, classgrow: game access sites
    u32 m_220;  // +0x220, 1 fn
    Unk_DllField_vtable_0010ADEC_Poly *m_224;  // +0x224, 3 fn, slots called 0x4
    u32 m_228;  // +0x228, 1 fn
    u8 unk_22C[0x4];
    u32 m_230;  // +0x230, 1 fn
    u32 m_234;  // +0x234, 1 fn
    u32 m_238;  // +0x238, 1 fn
    u32 m_23c;  // +0x23c, classgrow: game access sites
    u8 unk_240[0x10];
    u8 m_250;  // +0x250, 1 fn
    u8 m_251;  // +0x251, 1 fn
    u8 m_252;  // +0x252, 1 fn
    u8 m_253;  // +0x253, 1 fn
    u8 m_254;  // +0x254, 1 fn
};

// 32-bit layout: at least 0x255 bytes (highest member seen); allocation sites disagree or are absent
#endif
