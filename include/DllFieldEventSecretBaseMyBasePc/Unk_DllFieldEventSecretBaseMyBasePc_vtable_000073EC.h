// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_000073EC_H
#define INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_000073EC_H

#include "types.h"
#include "iface/Unk_iface_field_secretBase_layout_IState.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllFieldEventSecretBaseMyBasePc; vtable of 5 slots
// RTTI: ...::StateEndCheck
//   base ...::IState at +0x0
class Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC : public Unk_iface_field_secretBase_layout_IState {
public:
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *owner) : Unk_iface_field_secretBase_layout_IState(owner) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    // m_4, the owner, is the base class's member
    u32 m_8;  // +0x8, 1 fn
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC_Poly *m_10;  // +0x10, 2 fn, slots called 0x4
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073EC_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
