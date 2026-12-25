// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF3D4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF3D4_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::EventMapChangeGameOver
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF3D4 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_vtable_005DF3D4(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_1C = 0; }
    virtual ~Unk_main_vtable_005DF3D4();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    s32 m_1C;
    u16 m_20[2];  // +0x20, written by sub_main_003EC1E0
    u8 unk_24[0x34];
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
