// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTFLASH_VTABLE_0000102C_H
#define INCLUDE_UNK_DLLFIELDEVENTFLASH_VTABLE_0000102C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
struct Unk_sub_0048E584_Arg0;


// module DllFieldEventFlash; vtable of 6 slots
// RTTI: field::EventFlash
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventFlash_vtable_0000102C : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllFieldEventFlash_vtable_0000102C(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_1c = 0; }
    virtual ~Unk_DllFieldEventFlash_vtable_0000102C();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    Unk_sub_0048E584_Arg0 *m_20;  // +0x20
    f32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
