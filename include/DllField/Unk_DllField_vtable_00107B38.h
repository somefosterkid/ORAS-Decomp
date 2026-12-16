// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107B38_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107B38_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00107B38_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 2 slots
// RTTI: field::nuts::FieldNutsModel
class Unk_DllField_vtable_00107B38 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x20];
    Unk_DllField_vtable_00107B38_Poly *m_30;  // +0x30, 1 fn, slots called 0x4
    Unk_DllField_vtable_00107B38_Poly *m_34;  // +0x34, 1 fn, slots called 0x4
    Unk_DllField_vtable_00107B38_Poly *m_38;  // +0x38, 1 fn, slots called 0x4
    Unk_DllField_vtable_00107B38_Poly *m_3c;  // +0x3c, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
