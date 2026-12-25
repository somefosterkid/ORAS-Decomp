// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_00019138_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_00019138_H

#include "types.h"
#include "DllSparring/sub_DllSparring_000003C8.h"
#include "iface/Unk_iface_actor_ActorModelBase.h"


// module DllSparring; vtable of 18 slots
// RTTI: actor::ActorH3DModel
//   base actor::ActorModelBase at +0x0
class Unk_DllSparring_vtable_00019138 : public Unk_iface_actor_ActorModelBase {
public:
    Unk_DllSparring_vtable_00019138();  // ctor DllSparring:0000DB50
    Unk_DllSparring_vtable_00019138(u32 a1);  // ctor DllSparring:00010E20
    virtual ~Unk_DllSparring_vtable_00019138();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    s8 m_4;  // +0x4, sign-extended by DllSparring:00011088
    u8 unk_5[0x3];
    SparringParticleManager *m_8;  // +0x8, 14 fn
    void * m_c;  // +0xc, 3 fn
    union {
        void *m_10;  // +0x10, 15 fn
        s32 m_10_id;  // the same word as the destructor reads it (-1 = none)
    };
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
