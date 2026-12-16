// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BDD0_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BDD0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllLiveCup_vtable_0000BDD0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllLiveCup; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: netapp::live_cup::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllLiveCup_vtable_0000BDD0 {
public:
    Unk_DllLiveCup_vtable_0000BDD0();  // ctor DllLiveCup:0000351C
    virtual ~Unk_DllLiveCup_vtable_0000BDD0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 2 fn
    Unk_DllLiveCup_vtable_0000BDD0_Poly *m_24;  // +0x24, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
