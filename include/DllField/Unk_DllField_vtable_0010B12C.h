// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010B12C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010B12C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010B12C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 3 slots
// RTTI: ...::FM_Kawaigari
//   base ...::FM_Base at +0x0 (Unk_DllField_vtable_0010B06C)
class Unk_DllField_vtable_0010B12C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 1 fn
    u8 unk_C[0xb4];
    Unk_DllField_vtable_0010B12C_Poly *m_c0;  // +0xc0, 2 fn, slots called 0x4
    u8 unk_C4[0x5c];
    void * m_120;  // +0x120, 1 fn
    u8 unk_124[0x70];
    void * m_194;  // +0x194, 1 fn
    Unk_DllField_vtable_0010B12C_Poly *m_198;  // +0x198, 1 fn, slots called 0x4
    u8 unk_19C[0x20];
    void * m_1bc;  // +0x1bc, 1 fn
    Unk_DllField_vtable_0010B12C_Poly *m_1c0;  // +0x1c0, 1 fn, slots called 0x4
    void * m_1c4;  // +0x1c4, 1 fn
    u32 m_1c8;  // +0x1c8, 1 fn
};

// 32-bit layout: at least 0x1cc bytes (highest member seen); allocation sites disagree or are absent
#endif
