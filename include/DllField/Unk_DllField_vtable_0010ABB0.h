// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010ABB0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010ABB0_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010ABB0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1);
};

// module DllField; vtable of 5 slots
// RTTI: ...::PssSubProcConnectWifi
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
class Unk_DllField_vtable_0010ABB0 : public Unk_DllField_vtable_0010AA50 {
public:
    virtual ~Unk_DllField_vtable_0010ABB0();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, 1 fn
    u8 unk_3A[0x2];
    f32 m_3c;  // fieldinfer: +0x3c, 4 fn (asm)
    Unk_DllField_vtable_0010ABB0_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
    void * m_44;  // +0x44, 2 fn
    Unk_DllField_vtable_0010ABB0_Poly *m_48;  // +0x48, 3 fn, slots called 0x8
    u8 unk_4C[0x8];
    u8 m_54;  // +0x54, 1 fn
    u8 m_55;  // +0x55, 1 fn
    u8 m_56;  // +0x56, 1 fn
    u8 unk_57[0x9];
    u8 m_60;  // +0x60, 1 fn
};

// 32-bit layout: at least 0x61 bytes (highest member seen); allocation sites disagree or are absent
#endif
