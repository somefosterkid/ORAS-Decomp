// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012334_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012334_H
#include "Vec3.h"

#include "types.h"

// parts owned at +0x30..+0x38: only the virtual destructor is known
struct Unk_DllUSSecretBase_vtable_00012334_Poly {
    virtual ~Unk_DllUSSecretBase_vtable_00012334_Poly();
};

// module DllUSSecretBase; vtable of 2 slots
// RTTI: ...::SecretBasePCModel
class Unk_DllUSSecretBase_vtable_00012334 {
public:
    virtual ~Unk_DllUSSecretBase_vtable_00012334();  // slots 0,1; DllUSSecretBase:00001334
    void Terminate();  // the cleanup, inlined into the destructor
    u32 m_4;  // +0x4, 2 fn
    Vec3 m_8;  // fieldinfer: +0x8, 2 fn (asm, moved as one)
    u8 unk_14[0x18];
    u16 m_2c;  // +0x2c, 2 fn
    u16 m_2e;  // +0x2e, 2 fn
    Unk_DllUSSecretBase_vtable_00012334_Poly *m_30;  // +0x30, 2 fn, slots called 0x4
    Unk_DllUSSecretBase_vtable_00012334_Poly *m_34;  // +0x34, 2 fn, slots called 0x4
    Unk_DllUSSecretBase_vtable_00012334_Poly *m_38;  // +0x38, 2 fn, slots called 0x4
    u32 m_3c;  // +0x3c, 2 fn
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
