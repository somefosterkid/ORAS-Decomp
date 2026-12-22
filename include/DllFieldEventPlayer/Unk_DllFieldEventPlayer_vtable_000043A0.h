// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_000043A0_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_000043A0_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllFieldEventPlayer_vtable_000043A0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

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
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x4];
    Unk_DllFieldEventPlayer_vtable_000043A0_Poly *m_24;  // +0x24, 1 fn, slots called 0xc
    void * m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x1];
    u16 m_2e;  // +0x2e, 1 fn
    u8 m_30;  // +0x30, 1 fn
    u8 m_31;  // +0x31, 1 fn
    u8 unk_32[0x4];
    u16 m_36;  // +0x36, 1 fn
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, 1 fn
    u8 unk_3A[0x4];
    u8 m_3e;  // +0x3e, 1 fn
};

// 32-bit layout: at least 0x3f bytes (highest member seen); allocation sites disagree or are absent
#endif
