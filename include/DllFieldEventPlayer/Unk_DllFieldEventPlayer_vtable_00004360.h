// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_00004360_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_00004360_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_SitDown.h"

// module DllFieldEventPlayer; vtable of 6 slots
// RTTI: ...::EventPlayerSitDownOff
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventPlayer_vtable_00004360 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllFieldEventPlayer_vtable_00004360(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_DllFieldEventPlayer_vtable_00004360();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5(u32 a1);  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    u8 m_1c;  // +0x1c, 1 fn
    u8 unk_1D[0x3];
    Unk_DllFieldEventPlayer_Chara *m_20;  // +0x20
    Unk_DllFieldEventPlayer_Req m_24;  // +0x24
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
