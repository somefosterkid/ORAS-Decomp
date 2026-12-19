// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_00019498_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_00019498_H

#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

class Unk_main_vtable_005DDC08;

// module DllSparring; vtable of 50 slots
// RTTI: ...::SparringJiraiActor
//   base actor::ActorBase at +0x0 (Unk_DllSparring_vtable_000198A8)
class Unk_DllSparring_vtable_00019498 : public Unk_DllSparring_vtable_000198A8 {
public:
    Unk_DllSparring_vtable_00019498(Unk_main_vtable_005DDC08 *a1);  // ctor DllSparring:00010D08
    virtual ~Unk_DllSparring_vtable_00019498();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    f32 m_10;  // +0x10, classgrow: game access sites
    f32 m_14;  // +0x14, classgrow: game access sites
    f32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x34];
    f32 m_50;  // +0x50, classgrow: game access sites
    u8 unk_54[0x50];
    u32 m_a4;  // +0xa4, classgrow: game access sites
};

// 32-bit layout: at least 0xa8 bytes (highest member seen); allocation sites disagree or are absent
#endif
