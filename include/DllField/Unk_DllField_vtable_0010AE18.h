// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AE18_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AE18_H

#include "types.h"
#include "Unk_PssTimedAction.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AE18_Poly {
    virtual Unk_PssVec vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual u32 vf4();
};

class Unk_DllField_flow_000BD510_A0;

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
class Unk_DllField_vtable_0010AE18 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    virtual ~Unk_DllField_vtable_0010AE18();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 unk_40[0x8];
    Unk_DllField_vtable_0010AE18_Poly *m_48;  // +0x48, 1 fn, slots called 0x0,0x10
    u8 unk_4C[0x4];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    f32 m_54;  // +0x54, classgrow: game access sites
    u32 m_58;  // +0x58, classgrow: game access sites
    u32 m_5c;  // +0x5c, classgrow: game access sites
    u32 m_60;  // +0x60, 1 fn
    Unk_DllField_flow_000BD510_A0 *m_64;  // +0x64, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    f32 m_68;  // +0x68, classgrow: game access sites
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
