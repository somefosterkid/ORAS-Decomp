// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_00019378_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_00019378_H

#include "types.h"
#include "iface/Unk_iface_actor_ActorModelBase.h"


class Unk_DllSparring_this_0000A460;

// the member at +0xC: its destructor is DllSparring:00000900 (g6t2624; the name is a guess)
class Unk_f_DllSparring_00000900 {
public:
    ~Unk_f_DllSparring_00000900();
    u32 m_0;
};

// module DllSparring; vtable of 18 slots
// RTTI: ...::ActorParticleModel
//   base actor::ActorModelBase at +0x0
class Unk_DllSparring_vtable_00019378 : public Unk_iface_actor_ActorModelBase {
public:
    Unk_DllSparring_vtable_00019378();  // ctor DllSparring:0000DB50
    virtual ~Unk_DllSparring_vtable_00019378();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound of the slot family)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound of the slot family)
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound of the slot family)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    void * m_4;  // +0x4, 2 fn
    void * m_8;  // +0x8, 2 fn
    Unk_f_DllSparring_00000900 m_c;  // +0xc, 1 fn
    void * m_10;  // +0x10, 1 fn
    Unk_DllSparring_this_0000A460 *m_14;  // +0x14, 1 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
