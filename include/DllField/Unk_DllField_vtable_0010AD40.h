// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AD40_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AD40_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AD40_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

class Unk_DllField_flow_0006ECF8_A0;

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
class Unk_DllField_vtable_0010AD40 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    virtual ~Unk_DllField_vtable_0010AD40();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 unk_40[0x8];
    Unk_DllField_vtable_0010AD40_Poly *m_48;  // +0x48, 1 fn, slots called 0x0,0x10
    u8 unk_4C[0x4];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0xf];
    u32 m_60;  // +0x60, 1 fn
    Unk_DllField_flow_0006ECF8_A0 *m_64;  // +0x64, 1 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
