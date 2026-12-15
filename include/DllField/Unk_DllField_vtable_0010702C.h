// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010702C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010702C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010702C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module DllField; vtable of 6 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllField_vtable_0010702C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual ~Unk_DllField_vtable_0010702C();  // slots 4,5
    Unk_DllField_vtable_0010702C_Poly *m_4;  // +0x4, 6 fn, slots called 0x18
    u8 unk_8[0x18];
    void * m_20;  // +0x20, 4 fn
    u8 unk_24[0x1];
    u8 m_25;  // +0x25, 4 fn
};

// 32-bit layout: at least 0x26 bytes (highest member seen); allocation sites disagree or are absent
#endif
