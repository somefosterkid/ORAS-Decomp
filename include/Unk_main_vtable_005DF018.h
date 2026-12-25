// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF018_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF018_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: field::EventScriptCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF018 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_vtable_005DF018(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_1c = 1; m_20 = 0; m_id = 0; m_28 = 9; m_29 = 0; m_2c = 0; }
    virtual ~Unk_main_vtable_005DF018();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    u8 m_1c;  // +0x1c, 1 fn
    u8 unk_1D[0x3];
    u32 m_20;  // +0x20, 1 fn
    u32 m_id;  // +0x24, the requested id
    s8 m_28;  // +0x28, 1 fn
    u8 m_29;  // +0x29, 1 fn
    u8 unk_2A[0x2];
    u32 m_2c;  // +0x2c, 1 fn
};

// 32-bit layout: at least 0x30 bytes (highest member seen); allocation sites disagree or are absent
#endif
