// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_00004320_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_00004320_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_SitDown.h"


// module DllFieldEventPlayer; vtable of 6 slots
// RTTI: ...::EventPlayerSitDownOn
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventPlayer_vtable_00004320 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllFieldEventPlayer_vtable_00004320(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_DllFieldEventPlayer_vtable_00004320();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    Unk_DllFieldEventPlayer_Chara *m_1c;  // +0x1c
    u8 m_20;  // +0x20, 1 fn
};

// 32-bit layout: at least 0x21 bytes (highest member seen); allocation sites disagree or are absent
#endif
