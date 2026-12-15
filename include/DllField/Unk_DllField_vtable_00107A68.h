// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107A68_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107A68_H

#include "types.h"


// module DllField; vtable of 6 slots
// base object Unk_main_vtable_005D47C0 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllField_vtable_00107A68 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x14];
    u32 m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 1 fn
    u16 m_20;  // +0x20, 1 fn
    u8 m_22;  // +0x22, 1 fn
    u8 m_23;  // +0x23, 1 fn
    u8 unk_24[0x4];
    f32 m_28;  // +0x28, 1 fn
    f32 m_2c;  // +0x2c, 1 fn
};

// allocated with size 0x30 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_DllField_vtable_00107A68) == 0x30, "object size from the allocation sites");
#endif
#endif
