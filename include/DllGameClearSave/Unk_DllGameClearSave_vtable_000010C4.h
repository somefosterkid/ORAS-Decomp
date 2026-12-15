// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLGAMECLEARSAVE_VTABLE_000010C4_H
#define INCLUDE_UNK_DLLGAMECLEARSAVE_VTABLE_000010C4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGameClearSave_vtable_000010C4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

// module DllGameClearSave; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllGameClearSave_vtable_000010C4 {
public:
    virtual ~Unk_DllGameClearSave_vtable_000010C4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u32 m_4;  // +0x4, 3 fn
    u8 unk_8[0x1c];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x10];
    Unk_DllGameClearSave_vtable_000010C4_Poly *m_38;  // +0x38, 4 fn, slots called 0x18,0x20
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
