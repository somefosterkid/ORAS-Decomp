// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107898_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107898_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00107898_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module DllField; vtable of 6 slots
// base object Unk_main_vtable_005D47C0 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllField_vtable_00107898 {
public:
    virtual ~Unk_DllField_vtable_00107898();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    u8 unk_4[0x14];
    u32 m_18;  // +0x18, 2 fn
    u8 unk_1C[0xc];
    u32 m_28;  // +0x28, 1 fn
    u8 unk_2C[0x4];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    Unk_DllField_vtable_00107898_Poly *m_38;  // +0x38, 2 fn, slots called 0x4
    Unk_DllField_vtable_00107898_Poly *m_3c;  // +0x3c, 2 fn, slots called 0x4
    Unk_DllField_vtable_00107898_Poly *m_40;  // +0x40, 2 fn, slots called 0x4,0x1c
    u8 unk_44[0x70];
};

// allocated with size 0xb4 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_DllField_vtable_00107898) == 0xb4, "object size from the allocation sites");
#endif
#endif
