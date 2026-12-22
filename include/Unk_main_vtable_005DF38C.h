// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF38C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF38C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 8 slots
// RTTI: ...::EventMapChangeDefault
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF38C : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_vtable_005DF38C(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_1c = 0; m_1d = 0; }
    virtual ~Unk_main_vtable_005DF38C();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6(u32 a1);  // slot 6
    virtual void vf7(u32 a1);  // slot 7
    u32 m_18;  // +0x18, 1 fn
    u8 m_1c;  // +0x1c, 1 fn
    u8 m_1d;  // +0x1d, 1 fn
    u8 unk_1E[0x43];
    u8 m_61;  // +0x61, 1 fn
    u8 unk_62[0x1];
    u8 m_63;  // +0x63, 1 fn
    u8 m_64;  // +0x64, 1 fn
    u8 unk_65[0x14];
    u8 m_79;  // +0x79, 1 fn
    u8 m_7a;  // +0x7a, 1 fn
};

// 32-bit layout: at least 0x7b bytes (highest member seen); allocation sites disagree or are absent
#endif
