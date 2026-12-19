// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEFAC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEFAC_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 9 slots
// RTTI: field::EventFieldClose
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DEFAC : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005DEFAC();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1);  // slot 8 (parameters: lower bound from code)
    u32 m_18;  // +0x18, 1 fn
    u8 m_1c;  // +0x1c, 2 fn
    u8 unk_1D[0x3];
    u32 m_20;  // +0x20, 3 fn
    u32 m_24;  // +0x24, 3 fn
    u32 m_28;  // +0x28, 3 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
