// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107B48_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107B48_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00107B48_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 2 slots
// RTTI: ...::FieldNutsEffectModel
class Unk_DllField_vtable_00107B48 {
public:
    Unk_DllField_vtable_00107B48();  // ctorgen g6t1011: DllField:000356C8 (stores the vptr, in no vtable slot)
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 2 fn
    u8 unk_C[0x4];
    f32 m_10;  // +0x10, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_14;  // +0x14, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_18[0x10];
    u32 m_28;  // +0x28, 2 fn
    u8 unk_2C[0x8];
    Unk_DllField_vtable_00107B48_Poly *m_34;  // +0x34, 2 fn, slots called 0x4
    Unk_DllField_vtable_00107B48_Poly *m_38;  // +0x38, 2 fn, slots called 0x4
    Unk_DllField_vtable_00107B48_Poly *m_3c;  // +0x3c, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
