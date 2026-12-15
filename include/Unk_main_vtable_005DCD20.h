// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCD20_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCD20_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DCD20_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module code.bin; vtable of 4 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DCD20 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual ~Unk_main_vtable_005DCD20();  // slots 2,3
    Unk_main_vtable_005DCD20_Poly *m_4;  // +0x4, 3 fn, slots called 0x18
    Unk_main_vtable_005DCD20_Poly *m_8;  // +0x8, 2 fn, slots called 0x4
    u8 unk_C[0x18];
    void * m_24;  // +0x24, 1 fn
    u8 unk_28[0x1];
    u8 m_29;  // +0x29, 1 fn
};

// 32-bit layout: at least 0x2a bytes (highest member seen); allocation sites disagree or are absent
#endif
