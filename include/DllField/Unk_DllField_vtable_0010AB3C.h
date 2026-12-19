// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AB3C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AB3C_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AB3C_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllField; vtable of 5 slots
// RTTI: ...::PssSubProcTradeCatch
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
class Unk_DllField_vtable_0010AB3C : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    virtual ~Unk_DllField_vtable_0010AB3C();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 unk_3C[0x4];
    Unk_DllField_vtable_0010AB3C_Poly *m_40;  // +0x40, 1 fn, slots called 0x0,0x10
    u8 unk_44[0xc];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x7];
    u32 m_58;  // fieldinfer: +0x58, 1 fn (asm)
    u32 m_5c;  // fieldinfer: +0x5c, 1 fn (asm)
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
