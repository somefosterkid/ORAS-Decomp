// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107774_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107774_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module DllField; vtable of 6 slots
// RTTI: ...::EventFieldSkillSwimOn
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
struct Unk_DllField_vtable_001077D4_Poly;  // classgrow: pointee of a member
class Unk_DllField_vtable_00107774 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_vtable_00107774(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_20 = 0; }
    virtual ~Unk_DllField_vtable_00107774();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    Unk_DllField_vtable_001077D4_Poly *m_1c;  // classgrow: game access sites: was void *
    void * m_20;  // +0x20, 1 fn
    u8 unk_24[0x1];
    u8 m_25;  // +0x25, 1 fn
    u8 unk_26[0x2];
    u32 m_28;  // +0x28, 1 fn
    f32 m_2c;  // +0x2c, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_30;  // +0x30, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_34;  // +0x34, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_38;  // +0x38, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_3c;  // +0x3c, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_40;  // +0x40, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    void * m_4c;  // +0x4c, 2 fn
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
