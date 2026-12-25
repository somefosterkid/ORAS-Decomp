// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_000043E0_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_000043E0_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllField/Unk_DllField_Obj000350D8.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_SitDown.h"


// module DllFieldEventPlayer; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventPlayer_vtable_000043E0 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllFieldEventPlayer_vtable_000043E0(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_DllFieldEventPlayer_vtable_000043E0();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5(u32 a1);  // slot 5 (overrides the base)
    s32 m_18;  // +0x18: step
    s32 m_1c;  // +0x1c: frames of the slide back from the seat (8)
    u8 unk_20[0x6c];
    Unk_DllField_Desc000350D8 m_8c;  // +0x8c: place record the player is put on
    u8 m_b8;  // +0xb8: direction of the player
    u8 m_b9;  // +0xb9: direction to get off to
    u8 m_ba;  // +0xba: which of the two sides
    Unk_DllFieldEventPlayer_Chara *m_bc;  // +0xbc: the player
    FieldMoveActor *m_c0;  // +0xc0: the ridden character's model
    Unk_DllField_Desc000350D8 m_c4;  // +0xc4: place record of the spot beside the ride
    f32 m_f0;  // +0xf0: height of that spot
    u8 unk_F4[0x34];
    Unk_DllFieldEventPlayer_Req m_128[2];  // +0x128: motions for the player
    Unk_DllFieldEventPlayer_Req m_130[2];  // +0x130: motions for the ridden character
    u8 m_138;  // +0x138: ride kind (5, 6, 7 have their own motions)
};

// 32-bit layout: at least 0x139 bytes (highest member seen); allocation sites disagree or are absent
#endif
