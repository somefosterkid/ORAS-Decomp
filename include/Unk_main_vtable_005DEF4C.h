// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEF4C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEF4C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: field::EventGameStart
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DEF4C : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DEF4C(void *heap) : Unk_main_vtable_005D47C0(heap) {}
    virtual ~Unk_main_vtable_005DEF4C();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u8 m_18;  // +0x18, 1 fn
};

// 32-bit layout: at least 0x19 bytes (highest member seen); allocation sites disagree or are absent
#endif
