// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBAG_VTABLE_00015C9C_H
#define INCLUDE_UNK_DLLBAG_VTABLE_00015C9C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBag_vtable_00015C9C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// module DllBag; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::bag::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllBag_vtable_00015C9C {
public:
    Unk_DllBag_vtable_00015C9C();  // ctor DllBag:000141A0
    virtual ~Unk_DllBag_vtable_00015C9C();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 2 fn
    Unk_DllBag_vtable_00015C9C_Poly *m_24;  // +0x24, 5 fn, slots called 0x14
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
