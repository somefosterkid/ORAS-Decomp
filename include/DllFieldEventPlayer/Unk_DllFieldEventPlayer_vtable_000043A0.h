// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_000043A0_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_000043A0_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_SitDown.h"

// module DllFieldEventPlayer; vtable of 6 slots
// RTTI: ...::EventPlayerPokeRide00On
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventPlayer_vtable_000043A0 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllFieldEventPlayer_vtable_000043A0(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_DllFieldEventPlayer_vtable_000043A0();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    s32 m_18;  // +0x18: step
    s32 m_1c;  // +0x1c: frames in the mounting step (the voice plays at 12)
    s32 m_20;  // +0x20: frames of the slide to the seat (8)
    Unk_DllFieldEventPlayer_Chara *m_24;  // +0x24: the player
    FieldMoveActor *m_28;  // +0x28: the ridden character's model
    u8 m_2c;  // +0x2c: ride kind (5, 6, 7 have their own motions)
    Unk_DllFieldEventPlayer_Req m_2e[2];  // +0x2e: motions for the player
    Unk_DllFieldEventPlayer_Req m_36[2];  // +0x36: motions for the ridden character
    u8 m_3e;  // +0x3e: direction of the player towards the ride
};

// 32-bit layout: at least 0x3f bytes (highest member seen); allocation sites disagree or are absent
#endif
