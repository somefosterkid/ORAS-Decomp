// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_000042A0_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_000042A0_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllFieldEventPlayer_vtable_000042A0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    u8 pad_4[0x20];
    s8 m_24;  // +0x24, landlint_m2c owner fold
    u8 pad_25[0x3];
};

// module DllFieldEventPlayer; vtable of 6 slots
// RTTI: ...::EventPlayerCycleOn
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventPlayer_vtable_000042A0 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllFieldEventPlayer_vtable_000042A0(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_DllFieldEventPlayer_vtable_000042A0();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 2 fn
    Unk_DllFieldEventPlayer_vtable_000042A0_Poly *m_1c;  // +0x1c, 2 fn, slots called 0xc
    u8 m_20;  // +0x20, 1 fn
    u8 m_21;  // +0x21, 1 fn
    u8 unk_22[0x2];
    u32 m_24;  // +0x24, 2 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
