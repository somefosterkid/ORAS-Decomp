// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTRADELISTVTABLE_0000DC88_H
#define INCLUDE_UNK_DLLTRADELISTVTABLE_0000DC88_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTradelistVtable_0000DC88_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1);
};

// module DllTradelist; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: netapp::tradelist::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllTradelistVtable_0000DC88 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllTradelistVtable_0000DC88();  // ctor DllTradelist:0000B7CC
    virtual ~Unk_DllTradelistVtable_0000DC88();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    u32 m_20;  // +0x20, 3 fn
    Unk_DllTradelistVtable_0000DC88_Poly *m_24;  // +0x24, 3 fn, slots called 0x1c
    f32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
