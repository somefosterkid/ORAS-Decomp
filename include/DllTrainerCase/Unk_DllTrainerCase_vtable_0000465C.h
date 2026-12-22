// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTRAINERCASE_VTABLE_0000465C_H
#define INCLUDE_UNK_DLLTRAINERCASE_VTABLE_0000465C_H

#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_000047CC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTrainerCase_vtable_0000465C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);
};

// module DllTrainerCase; vtable of 9 slots
// RTTI: app::trainercase::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base app::util::Heap at +0x20 (Unk_main_vtable_005DD490)
// secondary vptr at +0x20 (vtable DllTrainerCase:00004688, 2 slots)
class Unk_DllTrainerCase_vtable_0000465C : public Unk_DllTrainerCase_vtable_000047CC {
public:
    virtual ~Unk_DllTrainerCase_vtable_0000465C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0xc];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x10];
    Unk_DllTrainerCase_vtable_0000465C_Poly *m_38;  // +0x38, 4 fn, slots called 0x14
    u32 m_3c;  // +0x3c, 1 fn
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
