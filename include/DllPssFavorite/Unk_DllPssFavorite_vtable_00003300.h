// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_00003300_H
#define INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_00003300_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssFavorite_vtable_00003300_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module DllPssFavorite; vtable of 5 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllPssFavorite_vtable_00003300 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(f32 f0, f32 f1, f32 f2, f32 f3);  // slot 2 (parameters: lower bound from code)
    virtual ~Unk_DllPssFavorite_vtable_00003300();  // slots 3,4
    Unk_DllPssFavorite_vtable_00003300_Poly *m_4;  // +0x4, 5 fn, slots called 0x18
    u8 unk_8[0x18];
    void * m_20;  // +0x20, 3 fn
    u8 unk_24[0x1];
    u8 m_25;  // +0x25, 3 fn
};

// 32-bit layout: at least 0x26 bytes (highest member seen); allocation sites disagree or are absent
#endif
